#define IBLIS_KEPT_Field_key
#include "bgs/low/pb/client/presence_types.pb.h"
#include "google/protobuf/generated_ltcg.h"

#if 0
::bgs::protocol::presence::v1::FieldKey::FieldKey();   // 0x0000000144BC18E0
#endif

// 0x0000000143CA0C30
::bgs::protocol::presence::v1::FieldKey* bgs::protocol::presence::v1::Field::mutable_key() {
  set_has_key();
  if (key_ == NULL) key_ = new ::bgs::protocol::presence::v1::FieldKey;
  return key_;
}
