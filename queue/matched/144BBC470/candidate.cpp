// iblis: std:c++17
// bgs::protocol::Variant::SharedCtor, as protoc wrote it in attribute_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/attribute_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144BBC470
void bgs::protocol::Variant::SharedCtor() {
  ::google::protobuf::internal::GetEmptyString();
  _cached_size_ = 0;
  bool_value_ = false;
  int_value_ = GOOGLE_LONGLONG(0);
  float_value_ = 0;
  string_value_ = const_cast< ::google::protobuf::string*>(&::google::protobuf::internal::GetEmptyStringAlreadyInited());
  blob_value_ = const_cast< ::google::protobuf::string*>(&::google::protobuf::internal::GetEmptyStringAlreadyInited());
  message_value_ = const_cast< ::google::protobuf::string*>(&::google::protobuf::internal::GetEmptyStringAlreadyInited());
  fourcc_value_ = const_cast< ::google::protobuf::string*>(&::google::protobuf::internal::GetEmptyStringAlreadyInited());
  uint_value_ = GOOGLE_ULONGLONG(0);
  entity_id_value_ = NULL;
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
}
