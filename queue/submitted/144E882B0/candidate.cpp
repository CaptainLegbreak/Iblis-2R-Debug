// iblis: std:c++17
// bgs::protocol::BGSFieldOptions::MergeFrom, as protoc wrote it in field_options.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/global_extensions/field_options.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/global_extensions/field_options.ltcg.h"

extern "C" void __cdecl _wassert(const wchar_t* szMessage, const wchar_t* szFile, unsigned int nLine);   // 0x0000000143A72220

// 0x0000000144E882B0
void bgs::protocol::BGSFieldOptions::MergeFrom(const BGSFieldOptions& from) {
#line 777 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\global_extensions\\field_options.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_log()) {
      set_log(from.log());
    }
    if (from.has_shard_key()) {
      set_shard_key(from.shard_key());
    }
    if (from.has_fanout_key()) {
      set_fanout_key(from.fanout_key());
    }
    if (from.has_client_instance_key()) {
      set_client_instance_key(from.client_instance_key());
    }
    if (from.has_realized_enum()) {
      set_realized_enum(from.realized_enum());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
