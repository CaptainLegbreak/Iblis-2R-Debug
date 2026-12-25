// iblis: std:c++17
// classic::protocol::v1::lobby::NewInviteRequest::Clear, as protoc writes it in lobby.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/lobby.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x000000014559E760
void classic::protocol::v1::lobby::NewInviteRequest::Clear() {
  if (_has_bits_[0 / 32] & 7) {
    field1_ = GOOGLE_ULONGLONG(0);
    if (has_field2()) {
      if (field2_ != NULL) field2_->::classic::protocol::v1::lobby::LobbyInfo::Clear();
    }
    field3_ = 0u;
  }
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
  mutable_unknown_fields()->clear();
}
