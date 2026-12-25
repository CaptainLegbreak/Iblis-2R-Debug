// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::ChangedInputMethod_InputMethodUsage::MergeFrom, as protoc wrote it in client_changed_input_method.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "client_changed_input_method.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C20070
void Blizzard::Telemetry::Fenway::Client::ChangedInputMethod_InputMethodUsage::MergeFrom(const ::google::protobuf::Message& from) {
#line 453 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\client_changed_input_method.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  const ChangedInputMethod_InputMethodUsage* source =
    ::google::protobuf::internal::dynamic_cast_if_available<const ChangedInputMethod_InputMethodUsage*>(
      &from);
  if (source == NULL) {
    ::google::protobuf::internal::ReflectionOps::Merge(from, this);
  } else {
    MergeFrom(*source);
  }
}
