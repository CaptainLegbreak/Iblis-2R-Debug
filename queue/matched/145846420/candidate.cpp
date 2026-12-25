// iblis: std:c++17
// protobuf_ShutdownFile_rpc_5flocal_2fv1_2fplayer_2eproto, as protoc writes it in player.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "rpc_local/v1/player.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

namespace classic { namespace protocol { namespace local { namespace v1 { namespace player {

// 0x0000000145846420
void protobuf_ShutdownFile_rpc_5flocal_2fv1_2fplayer_2eproto() {
  delete Attribute::default_instance_;
  delete Attributes::default_instance_;
  delete PlayerInfo::default_instance_;
  delete LobbyInfo::default_instance_;
  delete GameInfo::default_instance_;
}

}}}}}
