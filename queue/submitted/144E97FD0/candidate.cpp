// iblis: std:c++17
// bgs::protocol::BGSFieldOptions::set_log, as protoc writes it in field_options.pb.cc.
#define IBLIS_KEPT_BGSFieldOptions_set_log
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/global_extensions/field_options.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/common.h"
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/descriptor.h"
#include "google/protobuf/generated_message_reflection.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/wire_format.h"
#define IBLIS_PLAIN
#include "google/protobuf/generated_ltcg.h"
#include "bgs/low/pb/client/global_extensions/field_options.ltcg.h"

// 0x0000000144E97FD0
void bgs::protocol::BGSFieldOptions::set_log(::bgs::protocol::LogOption value) {
#line 1185 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\include\\bgs\\low\\pb\\client\\global_extensions\\field_options.pb.h"
  assert(::bgs::protocol::LogOption_IsValid(value));
  set_has_log();
  log_ = value;
  // @@protoc_insertion_point(field_set:bgs.protocol.BGSFieldOptions.log)
}
