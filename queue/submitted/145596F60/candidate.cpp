// iblis: std:c++17
// classic::protocol::v1::lobby::LobbyMember::LobbyMember, as protoc writes it in lobby.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/lobby.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000145596F60
classic::protocol::v1::lobby::LobbyMember::LobbyMember()
  : ::google::protobuf::MessageLite() {
  SharedCtor();
  // @@protoc_insertion_point(constructor:classic.protocol.v1.lobby.LobbyMember)
}
