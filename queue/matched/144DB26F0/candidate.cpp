// iblis: std:c++17
// bgs::protocol::GetEventOptions::MergeFrom, as protoc wrote it in event_view_types.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/event_view_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/event_view_types.ltcg.h"

extern "C" void __cdecl _wassert(const wchar_t* szMessage, const wchar_t* szFile, unsigned int nLine);   // 0x0000000143A72220

// 0x0000000144DB26F0
void bgs::protocol::GetEventOptions::MergeFrom(const GetEventOptions& from) {
#line 459 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\event_view_types.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_fetch_from()) {
      set_fetch_from(from.fetch_from());
    }
    if (from.has_fetch_until()) {
      set_fetch_until(from.fetch_until());
    }
    if (from.has_max_events()) {
      set_max_events(from.max_events());
    }
    if (from.has_order()) {
      set_order(from.order());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
