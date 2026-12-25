// iblis: std:c++17
// bgs::protocol::Invitation::has_inviter_name, as protoc writes it in invitation_types.pb.cc.
#define IBLIS_KEPT_Invitation_has_inviter_name
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/invitation_types.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/common.h"
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/descriptor.h"
#include "google/protobuf/generated_message_reflection.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/wire_format.h"
#define IBLIS_PLAIN
#include "google/protobuf/generated_ltcg.h"
#include "bgs/low/pb/client/invitation_types.ltcg.h"

// 0x0000000144EBC350
bool bgs::protocol::Invitation::has_inviter_name() const {
  return (_has_bits_[0] & 0x00000008u) != 0;
}
