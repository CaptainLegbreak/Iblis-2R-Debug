// iblis: std:c++17
// classic::protocol::external::v1::charlist::UpdateCharacterRequest::SharedCtor, as protoc writes it in charlist.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/charlist.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x000000014568A5D0
void classic::protocol::external::v1::charlist::UpdateCharacterRequest::SharedCtor() {
  ::google::protobuf::internal::GetEmptyString();
  _cached_size_ = 0;
  field1_ = GOOGLE_ULONGLONG(0);
  field2_ = GOOGLE_ULONGLONG(0);
  field3_ = GOOGLE_ULONGLONG(0);
  field4_ = GOOGLE_ULONGLONG(0);
  field5_ = const_cast< ::google::protobuf::string*>(&::google::protobuf::internal::GetEmptyStringAlreadyInited());
  field6_ = const_cast< ::google::protobuf::string*>(&::google::protobuf::internal::GetEmptyStringAlreadyInited());
  field7_ = const_cast< ::google::protobuf::string*>(&::google::protobuf::internal::GetEmptyStringAlreadyInited());
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
}
