// iblis: std:c++17
// classic::protocol::common_client::v1::limited_time_event::LimitedTimeEventModifier::MergeFrom, as protoc wrote it in limited_time_event_common.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/limited_time_event_common.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "rpc_external/v1/limited_time_event_common.ltcg.h"

extern "C" void __cdecl _wassert(const wchar_t* szMessage, const wchar_t* szFile, unsigned int nLine);   // 0x0000000143A72220

// 0x0000000145685E60
void classic::protocol::common_client::v1::limited_time_event::LimitedTimeEventModifier::MergeFrom(const LimitedTimeEventModifier& from) {
#line 1392 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\pb_rpc_external\\rpc_external\\v1\\limited_time_event_common.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  switch (from.value_case()) {
    case kValueInteger: {
      set_value_integer(from.value_integer());
      break;
    }
    case kValueIntegerParam: {
      mutable_value_integer_param()->::classic::protocol::common_client::v1::limited_time_event::LimitedTimeEventIntegerParam::MergeFrom(from.value_integer_param());
      break;
    }
    case VALUE_NOT_SET: {
      break;
    }
  }
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_modifier()) {
      set_modifier(from.modifier());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
