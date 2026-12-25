// iblis: std:c++17
// classic::protocol::external::v1::cs_report::ReportPlayerRequest::SharedDtor, as protoc writes it in cs_report.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/cs_report.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x00000001454BA500
void classic::protocol::external::v1::cs_report::ReportPlayerRequest::SharedDtor() {
  if (field5_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete field5_;
  }
  if (field6_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete field6_;
  }
  #ifdef GOOGLE_PROTOBUF_NO_STATIC_INITIALIZER
  if (this != &default_instance()) {
  #else
  if (this != default_instance_) {
  #endif
  }
}
