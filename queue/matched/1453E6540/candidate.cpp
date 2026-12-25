// iblis: std:c++17
// classic::protocol::v1::d2r_connection::AuthSessionRequest::SharedDtor, as protoc writes it in d2r_connection.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/d2r_connection.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x00000001453E6540
void classic::protocol::v1::d2r_connection::AuthSessionRequest::SharedDtor() {
  if (field1_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete field1_;
  }
  if (field4_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete field4_;
  }
  if (field5_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete field5_;
  }
  if (field10_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete field10_;
  }
  if (field11_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete field11_;
  }
  if (field12_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete field12_;
  }
  if (field13_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete field13_;
  }
  #ifdef GOOGLE_PROTOBUF_NO_STATIC_INITIALIZER
  if (this != &default_instance()) {
  #else
  if (this != default_instance_) {
  #endif
    delete field2_;
  }
}
