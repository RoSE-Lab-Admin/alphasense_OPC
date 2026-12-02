# generated from rosidl_cmake/cmake/rosidl_cmake_aggregate_target-extras.cmake.in

# Create a convenience aggregate target alphasense_opc_msgs::alphasense_opc_msgs
# that links all generated interface targets, so downstream packages can use
# a single modern CMake target name instead of ${alphasense_opc_msgs_TARGETS}.
if(alphasense_opc_msgs_TARGETS AND NOT TARGET alphasense_opc_msgs::alphasense_opc_msgs)
  add_library(alphasense_opc_msgs::alphasense_opc_msgs INTERFACE IMPORTED)
  set_target_properties(alphasense_opc_msgs::alphasense_opc_msgs PROPERTIES
    INTERFACE_LINK_LIBRARIES "${alphasense_opc_msgs_TARGETS}")
endif()
