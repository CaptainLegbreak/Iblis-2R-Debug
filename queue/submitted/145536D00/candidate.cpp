// iblis: std:c++17
// classic::protocol::v1::webapi::WebApiRequest::IsInitialized, as protoc writes it in web_api.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/web_api.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000145536D00
bool classic::protocol::v1::webapi::WebApiRequest::IsInitialized() const {
  if ((_has_bits_[0] & 0x00000001) != 0x00000001) return false;

  if (!::google::protobuf::internal::AllAreInitialized(this->field2())) return false;
  if (!::google::protobuf::internal::AllAreInitialized(this->field3())) return false;
  return true;
}
