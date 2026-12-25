// iblis: std:c++17
// bgs::protocol::BGSServiceOptions::MergeFrom, as protoc wrote it in service_options.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/global_extensions/service_options.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/global_extensions/service_options.ltcg.h"

extern "C" void __cdecl _wassert(const wchar_t* szMessage, const wchar_t* szFile, unsigned int nLine);   // 0x0000000143A72220

// 0x0000000144EF3F80
void bgs::protocol::BGSServiceOptions::MergeFrom(const BGSServiceOptions& from) {
#line 633 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\global_extensions\\service_options.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_descriptor_name()) {
      set_descriptor_name(from.descriptor_name());
    }
    if (from.has_version()) {
      set_version(from.version());
    }
    if (from.has_shard_name()) {
      set_shard_name(from.shard_name());
    }
    if (from.has_resolve_client_instance()) {
      set_resolve_client_instance(from.resolve_client_instance());
    }
    if (from.has_type()) {
      set_type(from.type());
    }
    if (from.has_api_type()) {
      set_api_type(from.api_type());
    }
    if (from.has_is_global()) {
      set_is_global(from.is_global());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
