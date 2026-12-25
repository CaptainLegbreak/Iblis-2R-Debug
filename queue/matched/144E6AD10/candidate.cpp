// iblis: std:c++17
// bgs::protocol::authentication::v2::client::LogonRecord::MergeFrom, as protoc wrote it in authentication_types.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/repeated_field.h"
namespace bgs { namespace protocol { namespace account { namespace v2 { class GameAccountHandle; }}}}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::bgs::protocol::account::v2::GameAccountHandle>::MergeFrom(const RepeatedPtrField< ::bgs::protocol::account::v2::GameAccountHandle>& other);   // 0x0000000144E6DEF0
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v2/authentication_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/api/client/v2/authentication_types.ltcg.h"

// 0x0000000144E6AD10
void bgs::protocol::authentication::v2::client::LogonRecord::MergeFrom(const LogonRecord& from) {
#line 1080 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\authentication_types.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  game_account_.MergeFrom(from.game_account_);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_account_id()) {
      set_account_id(from.account_id());
    }
    if (from.has_battle_tag()) {
      set_battle_tag(from.battle_tag());
    }
    if (from.has_geoip_country()) {
      set_geoip_country(from.geoip_country());
    }
    if (from.has_session_key()) {
      set_session_key(from.session_key());
    }
    if (from.has_employee_only_mode()) {
      set_employee_only_mode(from.employee_only_mode());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
