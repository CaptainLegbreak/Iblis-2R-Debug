// iblis: std:c++17
// Blizzard::Telemetry::Standard::Attribution::Install::SharedDtor, as protoc writes it in install.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "standard/attribution/install.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000145A215A0
void Blizzard::Telemetry::Standard::Attribution::Install::SharedDtor() {
  if (field10_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete field10_;
  }
  if (field20_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete field20_;
  }
  if (field50_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete field50_;
  }
  if (field60_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete field60_;
  }
  if (field70_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete field70_;
  }
  if (field200_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete field200_;
  }
  if (this != default_instance_) {
  }
}
