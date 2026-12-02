#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};



// Corresponds to alphasense_opc_msgs__msg__OPCHistogram
/// msg/OPCHistogram.msg

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct OPCHistogram {
    /// stamp = time of the read, frame_id = sensor mount
    pub header: std_msgs::msg::Header,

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
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::OPCHistogram::default())
  }
}

impl rosidl_runtime_rs::Message for OPCHistogram {
  type RmwMsg = super::msg::rmw::OPCHistogram;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Owned(msg.header)).into_owned(),
        bin_counts: msg.bin_counts,
        mtof: msg.mtof,
        sample_flow_rate: msg.sample_flow_rate,
        sampling_period: msg.sampling_period,
        pm1: msg.pm1,
        pm2_5: msg.pm2_5,
        pm10: msg.pm10,
        temperature: msg.temperature,
        relative_humidity: msg.relative_humidity,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Borrowed(&msg.header)).into_owned(),
        bin_counts: msg.bin_counts,
        mtof: msg.mtof,
      sample_flow_rate: msg.sample_flow_rate,
      sampling_period: msg.sampling_period,
      pm1: msg.pm1,
      pm2_5: msg.pm2_5,
      pm10: msg.pm10,
      temperature: msg.temperature,
      relative_humidity: msg.relative_humidity,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      header: std_msgs::msg::Header::from_rmw_message(msg.header),
      bin_counts: msg.bin_counts,
      mtof: msg.mtof,
      sample_flow_rate: msg.sample_flow_rate,
      sampling_period: msg.sampling_period,
      pm1: msg.pm1,
      pm2_5: msg.pm2_5,
      pm10: msg.pm10,
      temperature: msg.temperature,
      relative_humidity: msg.relative_humidity,
    }
  }
}


