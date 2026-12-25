// iblis: std:c++17
// bgs::protocol::BGSMethodOptions::MergeFrom, as protoc wrote it in method_options.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/global_extensions/method_options.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/global_extensions/method_options.ltcg.h"

extern "C" void __cdecl _wassert(const wchar_t* szMessage, const wchar_t* szFile, unsigned int nLine);   // 0x0000000143A72220

// 0x0000000144EEFC90
void bgs::protocol::BGSMethodOptions::MergeFrom(const BGSMethodOptions& from) {
#line 816 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\global_extensions\\method_options.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_id()) {
      set_id(from.id());
    }
    if (from.has_client_identity_routing()) {
      set_client_identity_routing(from.client_identity_routing());
    }
    if (from.has_enable_fanout()) {
      set_enable_fanout(from.enable_fanout());
    }
    if (from.has_legacy_fanout_replacement()) {
      set_legacy_fanout_replacement(from.legacy_fanout_replacement());
    }
    if (from.has_forward_key()) {
      set_forward_key(from.forward_key());
    }
    if (from.has_idempotent()) {
      set_idempotent(from.idempotent());
    }
    if (from.has_handle_destination_unreachable()) {
      set_handle_destination_unreachable(from.handle_destination_unreachable());
    }
    if (from.has_custom_region_resolver()) {
      set_custom_region_resolver(from.custom_region_resolver());
    }
  }
  if (from._has_bits_[8 / 32] & (0xffu << (8 % 32))) {
    if (from.has_explicit_region_routing()) {
      set_explicit_region_routing(from.explicit_region_routing());
    }
    if (from.has_obsolete()) {
      set_obsolete(from.obsolete());
    }
    if (from.has_client_register_type()) {
      set_client_register_type(from.client_register_type());
    }
    if (from.has_forward_key_proto_file()) {
      set_forward_key_proto_file(from.forward_key_proto_file());
    }
    if (from.has_forward_shard_name()) {
      set_forward_shard_name(from.forward_shard_name());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
