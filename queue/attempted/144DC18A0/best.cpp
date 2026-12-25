// bgs.protocol.whisper.v1.Whisper::recipient_id, as protoc wrote it
#define IBLIS_KEPT_Whisper_recipient_id
#include "bgs/low/pb/client/whisper_types.pb.h"
#include "bgs/low/pb/client/account_types.pb.h"
#include "google/protobuf/generated_ltcg.h"

#if 0
bgs::protocol::account::v1::AccountId::AccountId();   // 0x0000000144B4B120
#endif

// 0x0000000144DC18A0
::bgs::protocol::account::v1::AccountId* bgs::protocol::whisper::v1::Whisper::mutable_recipient_id() {
  set_has_recipient_id();
  if (recipient_id_ == NULL) recipient_id_ = new ::bgs::protocol::account::v1::AccountId;
  return recipient_id_;
}
