// iblis: std:c++17
// Blizzard::Telemetry::Standard::Alert::SharedDtor, as protoc writes it in alert.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "standard/alert.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000145A1DEA0
void Blizzard::Telemetry::Standard::Alert::SharedDtor() {
  if (field1_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete field1_;
  }
  if (field2_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete field2_;
  }
  if (field3_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete field3_;
  }
  if (field4_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete field4_;
  }
  if (field7_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete field7_;
  }
  if (field10_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete field10_;
  }
  if (field14_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete field14_;
  }
  if (field16_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete field16_;
  }
  if (this != default_instance_) {
  }
}
