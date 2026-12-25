// iblis: std:c++17
// classic::protocol::v1::d2r_connection::SessionInfo::SharedCtor, as protoc writes it in d2r_connection.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/d2r_connection.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x00000001453E4BA0
void classic::protocol::v1::d2r_connection::SessionInfo::SharedCtor() {
  ::google::protobuf::internal::GetEmptyString();
  _cached_size_ = 0;
  field1_ = const_cast< ::google::protobuf::string*>(&::google::protobuf::internal::GetEmptyStringAlreadyInited());
  field2_ = 0u;
  field3_ = 0u;
  field4_ = 0u;
  field5_ = const_cast< ::google::protobuf::string*>(&::google::protobuf::internal::GetEmptyStringAlreadyInited());
  field6_ = NULL;
  field7_ = 0;
  field8_ = 0;
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
}
