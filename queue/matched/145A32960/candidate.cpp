// iblis: std:c++17
// Blizzard::Telemetry::Standard::Network::UdpQualitySample::SharedDtor, as protoc writes it in udp_quality_sample.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "standard/network/udp_quality_sample.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000145A32960
void Blizzard::Telemetry::Standard::Network::UdpQualitySample::SharedDtor() {
  if (field1_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete field1_;
  }
  if (field2_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete field2_;
  }
  if (field5_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete field5_;
  }
  if (this != default_instance_) {
    delete field111_;
    delete field114_;
    delete field115_;
    delete field200_;
  }
}
