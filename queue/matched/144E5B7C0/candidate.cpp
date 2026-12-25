// iblis: std:c++17
// bgs::protocol::session::v2::client::BenefactorId::MergeFrom, as protoc wrote it in session_types.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v2/session_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/api/client/v2/session_types.ltcg.h"

// 0x0000000144E5B7C0
void bgs::protocol::session::v2::client::BenefactorId::MergeFrom(const BenefactorId& from) {
#line 3199 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\session_types.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  switch (from.type_case()) {
    case kUuid: {
      set_uuid(from.uuid());
      break;
    }
    case kExternalId: {
      set_external_id(from.external_id());
      break;
    }
    case TYPE_NOT_SET: {
      break;
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
