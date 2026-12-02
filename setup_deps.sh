#!/usr/bin/env bash
# Installs the system/pip dependencies for the alphasense_OPC workspace.
# Run from a normal terminal (it may ask for your sudo password):
#   ./setup_deps.sh
set -euo pipefail

WS_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
ROS_DISTRO_NAME="${ROS_DISTRO:-jazzy}"
ROSDEP_LIST="/etc/ros/rosdep/sources.list.d/50-alphasense-opc.list"
ROSDEP_LINE="yaml file://${WS_DIR}/rosdep.yaml"

# rosdep and colcon need the ROS environment (setup.bash isn't nounset-safe)
set +u
# shellcheck disable=SC1090
source "/opt/ros/${ROS_DISTRO_NAME}/setup.bash"
set -u

echo "==> [1/4] Registering custom rosdep rules (${ROSDEP_LIST})"
if [[ -f "${ROSDEP_LIST}" ]] && grep -qxF "${ROSDEP_LINE}" "${ROSDEP_LIST}"; then
    echo "    already registered"
else
    echo "${ROSDEP_LINE}" | sudo tee "${ROSDEP_LIST}" > /dev/null
    echo "    added"
fi

echo "==> [2/4] Updating rosdep"
rosdep update

echo "==> [3/4] Installing workspace dependencies"
# Ubuntu 24.04 blocks system-wide pip by default (PEP 668); this allows
# rosdep to install the pip-only packages (py-opc-ng, pyusbiss).
cd "${WS_DIR}"
PIP_BREAK_SYSTEM_PACKAGES=1 rosdep install --from-paths src --ignore-src -y

echo "==> [4/4] Checking serial port permissions"
if id -nG "${USER}" | grep -qw dialout; then
    echo "    ${USER} is already in the dialout group"
else
    sudo usermod -aG dialout "${USER}"
    echo "    added ${USER} to dialout -- log out and back in for it to take effect"
fi

echo
rosdep check --from-paths src --ignore-src
echo "Done. Next: cd ${WS_DIR} && colcon build"
