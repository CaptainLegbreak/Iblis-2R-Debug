// iblis: std:c++17
// bgs::protocol::BGSServiceOptions::set_type, as protoc writes it in service_options.pb.cc.
#define IBLIS_KEPT_BGSServiceOptions_set_type
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/global_extensions/service_options.pb.h"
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
#include "bgs/low/pb/client/global_extensions/service_options.ltcg.h"

// 0x0000000144EF7380
void bgs::protocol::BGSServiceOptions::set_type(::bgs::protocol::BGSServiceOptions_ServiceType value) {
#line 581 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\include\\bgs\\low\\pb\\client\\global_extensions\\service_options.pb.h"
  assert(::bgs::protocol::BGSServiceOptions_ServiceType_IsValid(value));
  set_has_type();
  type_ = value;
  // @@protoc_insertion_point(field_set:bgs.protocol.BGSServiceOptions.type)
}
