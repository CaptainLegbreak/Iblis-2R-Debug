// iblis: std:c++17
// Blizzard::Telemetry::FieldOptions::SharedDtor, as protoc wrote it in telemetry_extensions.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "telemetry_extensions.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "telemetry_extensions.ltcg.h"

// 0x0000000144FB18D0
void Blizzard::Telemetry::FieldOptions::SharedDtor() {
  if (mapped_type_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete mapped_type_;
  }
  if (elastic_analyzer_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete elastic_analyzer_;
  }
  if (elastic_path_move_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete elastic_path_move_;
  }
  if (crm_field_name_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete crm_field_name_;
  }
  if (this != default_instance_) {
  }
}
