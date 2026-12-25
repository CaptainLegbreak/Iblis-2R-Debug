// Blizzard::Telemetry::Fenway::Client::BGSLoginAttempt::mutable_user_data, as protoc wrote it in network_bgs_login_attempt.pb.h
#define IBLIS_KEPT_EMPTY_STRING
#define IBLIS_LOCAL
#define IBLIS_KEPT_BGSLoginAttempt_user_data
#include "network_bgs_login_attempt.pb.h"
#include "common_user_data.pb.h"
#include "google/protobuf/generated_ltcg.h"

#if 0
Blizzard::Telemetry::Fenway::Client::UserData::UserData();   // 0x1400b58b1
#endif

// 0x0000000143BDC380
::Blizzard::Telemetry::Fenway::Client::UserData* Blizzard::Telemetry::Fenway::Client::BGSLoginAttempt::mutable_user_data() {
  set_has_user_data();
  if (user_data_ == NULL) user_data_ = new Blizzard::Telemetry::Fenway::Client::UserData;
  return user_data_;
}
