// iblis: std:c++17
// bgs::protocol::authentication::v1::LogonResult::MergeFrom, as protoc wrote it in authentication_service.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/repeated_field.h"
namespace bgs { namespace protocol { class EntityId; }}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::bgs::protocol::EntityId>::MergeFrom(const RepeatedPtrField< ::bgs::protocol::EntityId>& other);   // 0x0000000144C82690
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/authentication_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/authentication_service.ltcg.h"

// 0x0000000144C77FA0
void bgs::protocol::authentication::v1::LogonResult::MergeFrom(const LogonResult& from) {
#line 1833 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\authentication_service.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  game_account_id_.MergeFrom(from.game_account_id_);
  available_region_.MergeFrom(from.available_region_);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_error_code()) {
      set_error_code(from.error_code());
    }
    if (from.has_account_id()) {
      mutable_account_id()->::bgs::protocol::EntityId::MergeFrom(from.account_id());
    }
    if (from.has_email()) {
      set_email(from.email());
    }
    if (from.has_connected_region()) {
      set_connected_region(from.connected_region());
    }
    if (from.has_battle_tag()) {
      set_battle_tag(from.battle_tag());
    }
    if (from.has_geoip_country()) {
      set_geoip_country(from.geoip_country());
    }
  }
  if (from._has_bits_[8 / 32] & (0xffu << (8 % 32))) {
    if (from.has_session_key()) {
      set_session_key(from.session_key());
    }
    if (from.has_restricted_mode()) {
      set_restricted_mode(from.restricted_mode());
    }
    if (from.has_client_id()) {
      set_client_id(from.client_id());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
