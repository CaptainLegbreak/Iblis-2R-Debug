// iblis: std:c++17
// bgs::protocol::authentication::v2::client::LogonRequest::MergeFrom, as protoc wrote it in authentication_service.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v2/authentication_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/api/client/v2/authentication_service.ltcg.h"

// 0x0000000144E71060
void bgs::protocol::authentication::v2::client::LogonRequest::MergeFrom(const LogonRequest& from) {
#line 572 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\authentication_service.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_title_id()) {
      set_title_id(from.title_id());
    }
    if (from.has_platform()) {
      set_platform(from.platform());
    }
    if (from.has_locale()) {
      set_locale(from.locale());
    }
    if (from.has_application_version()) {
      set_application_version(from.application_version());
    }
    if (from.has_logon_options()) {
      mutable_logon_options()->::bgs::protocol::authentication::v2::client::LogonOptions::MergeFrom(from.logon_options());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
