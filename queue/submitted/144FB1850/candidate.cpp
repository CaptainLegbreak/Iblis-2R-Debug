// iblis: std:c++17
// Blizzard::Telemetry::FieldOptions::SharedCtor, as protoc wrote it in telemetry_extensions.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "telemetry_extensions.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "telemetry_extensions.ltcg.h"

// 0x0000000144FB1850
void Blizzard::Telemetry::FieldOptions::SharedCtor() {
  ::google::protobuf::internal::GetEmptyString();
  _cached_size_ = 0;
  mapped_type_ = const_cast< ::google::protobuf::string*>(&::google::protobuf::internal::GetEmptyStringAlreadyInited());
  elastic_analyzer_ = const_cast< ::google::protobuf::string*>(&::google::protobuf::internal::GetEmptyStringAlreadyInited());
  realtime_ = false;
  elastic_path_move_ = const_cast< ::google::protobuf::string*>(&::google::protobuf::internal::GetEmptyStringAlreadyInited());
  crm_field_name_ = const_cast< ::google::protobuf::string*>(&::google::protobuf::internal::GetEmptyStringAlreadyInited());
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
}
