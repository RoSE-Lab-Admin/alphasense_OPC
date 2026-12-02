#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};


#[link(name = "alphasense_opc_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__alphasense_opc_msgs__msg__OPCHistogram() -> *const std::ffi::c_void;
}

#[link(name = "alphasense_opc_msgs__rosidl_generator_c")]
extern "C" {
    fn alphasense_opc_msgs__msg__OPCHistogram__init(msg: *mut OPCHistogram) -> bool;
    fn alphasense_opc_msgs__msg__OPCHistogram__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<OPCHistogram>, size: usize) -> bool;
    fn alphasense_opc_msgs__msg__OPCHistogram__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<OPCHistogram>);
    fn alphasense_opc_msgs__msg__OPCHistogram__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<OPCHistogram>, out_seq: *mut rosidl_runtime_rs::Sequence<OPCHistogram>) -> bool;
}

// Corresponds to alphasense_opc_msgs__msg__OPCHistogram
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]

/// msg/OPCHistogram.msg

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct OPCHistogram {
    /// stamp = time of the read, frame_id = sensor mount
    pub header: std_msgs::msg::rmw::Header,

    /// particle counts per size bin over sampling_period
    pub bin_counts: [f32; 24],

    /// bin 1/3/5/7 mean time-of-flight (us)
    pub mtof: [f32; 4],

    /// ml/s
    pub sample_flow_rate: f32,

    /// seconds of data this message covers
    pub sampling_period: f32,

    /// ug/m^3
    pub pm1: f32,

    /// ug/m^3
    pub pm2_5: f32,

    /// ug/m^3
    pub pm10: f32,

    /// degC
    pub temperature: f32,

    /// percent 0–100
    pub relative_humidity: f32,

}



impl Default for OPCHistogram {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !alphasense_opc_msgs__msg__OPCHistogram__init(&mut msg as *mut _) {
        panic!("Call to alphasense_opc_msgs__msg__OPCHistogram__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for OPCHistogram {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { alphasense_opc_msgs__msg__OPCHistogram__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { alphasense_opc_msgs__msg__OPCHistogram__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { alphasense_opc_msgs__msg__OPCHistogram__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for OPCHistogram {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for OPCHistogram where Self: Sized {
  const TYPE_NAME: &'static str = "alphasense_opc_msgs/msg/OPCHistogram";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__alphasense_opc_msgs__msg__OPCHistogram() }
  }
}


