// iblis: std:c++17
// classic::protocol::external::v1::game_management::GameSiteLatency::Clear, as protoc writes it in game_management.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/game_management.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x00000001453FE990
void classic::protocol::external::v1::game_management::GameSiteLatency::Clear() {
  if (_has_bits_[0 / 32] & 3) {
    if (has_field1()) {
      if (field1_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
        field1_->clear();
      }
    }
    field2_ = 0u;
  }
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
  mutable_unknown_fields()->clear();
}
