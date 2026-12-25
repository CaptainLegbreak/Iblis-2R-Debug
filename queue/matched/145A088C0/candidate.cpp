// iblis: std:c++17
// Blizzard::Telemetry::IdentityContextExtensions_IdentityInfo::SharedDtor, as protoc writes it in telemetry_context.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "telemetry_context.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000145A088C0
void Blizzard::Telemetry::IdentityContextExtensions_IdentityInfo::SharedDtor() {
  if (field1_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete field1_;
  }
  if (field2_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete field2_;
  }
  if (field3_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete field3_;
  }
  if (field100_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete field100_;
  }
  if (field101_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete field101_;
  }
  if (field102_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete field102_;
  }
  if (field103_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete field103_;
  }
  if (this != default_instance_) {
  }
}
