// iblis: std:c++17
// bgs::protocol::RepeatedFieldRestriction::clear_type, as protoc wrote it in field_options.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/global_extensions/field_options.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/global_extensions/field_options.ltcg.h"

// 0x0000000144E8B7B0
void bgs::protocol::RepeatedFieldRestriction::clear_type() {
  switch(type_case()) {
    case kSigned: {
      delete type_.signed__;
      break;
    }
    case kUnsigned: {
      delete type_.unsigned__;
      break;
    }
    case kFloat: {
      delete type_.float__;
      break;
    }
    case kString: {
      delete type_.string_;
      break;
    }
    case kEntityId: {
      delete type_.entity_id_;
      break;
    }
    case kBytes: {
      delete type_.bytes_;
      break;
    }
    case TYPE_NOT_SET: {
      break;
    }
  }
  _oneof_case_[0] = TYPE_NOT_SET;
}
