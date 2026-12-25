// bgs::protocol::account::v1::GetAccountStateRequest::mutable_tags, as protoc wrote it in account_service.pb.h
#define IBLIS_KEPT_GetAccountStateRequest_tags
#include "bgs/low/pb/client/account_service.pb.h"
#include "bgs/low/pb/client/account_types.pb.h"
#include "google/protobuf/generated_ltcg.h"

#if 0
bgs::protocol::account::v1::AccountFieldTags::AccountFieldTags();   // 0x0000000144B50780
#endif

// 0x144D1B910
::bgs::protocol::account::v1::AccountFieldTags* bgs::protocol::account::v1::GetAccountStateRequest::mutable_tags() {
  set_has_tags();
  if (tags_ == NULL) tags_ = new ::bgs::protocol::account::v1::AccountFieldTags;
  return tags_;
}
