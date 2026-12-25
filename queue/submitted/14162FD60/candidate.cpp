// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::ChangedInputMethod::mutable_input_method_usage, as protoc wrote it in client_changed_input_method.pb.cc.
#define IBLIS_KEPT_ChangedInputMethod_input_method_usage
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "client_changed_input_method.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "client_changed_input_method.ltcg.h"

// 0x000000014162FD60
::Blizzard::Telemetry::Fenway::Client::ChangedInputMethod_InputMethodUsage* Blizzard::Telemetry::Fenway::Client::ChangedInputMethod::mutable_input_method_usage() {
  set_has_input_method_usage();
  if (input_method_usage_ == NULL) input_method_usage_ = new ::Blizzard::Telemetry::Fenway::Client::ChangedInputMethod_InputMethodUsage;
  // @@protoc_insertion_point(field_mutable:Blizzard.Telemetry.Fenway.Client.ChangedInputMethod.input_method_usage)
  return input_method_usage_;
}
