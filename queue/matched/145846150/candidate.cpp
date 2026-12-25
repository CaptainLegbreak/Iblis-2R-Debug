// iblis: std:c++17
// protobuf_AddDesc_rpc_5flocal_2fv1_2fplayer_2eproto, as protoc writes it in player.pb.cc.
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

// 0x0000000145846150
void protobuf_AddDesc_rpc_5flocal_2fv1_2fplayer_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 40 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\pb_rpc_local\\rpc_local\\v1\\player.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 41 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\pb_rpc_local\\rpc_local\\v1\\player.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  Attribute::default_instance_ = new Attribute();
  Attributes::default_instance_ = new Attributes();
  PlayerInfo::default_instance_ = new PlayerInfo();
  LobbyInfo::default_instance_ = new LobbyInfo();
  GameInfo::default_instance_ = new GameInfo();
  Attribute::default_instance_->InitAsDefaultInstance();
  Attributes::default_instance_->InitAsDefaultInstance();
  PlayerInfo::default_instance_->InitAsDefaultInstance();
  LobbyInfo::default_instance_->InitAsDefaultInstance();
  GameInfo::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_rpc_5flocal_2fv1_2fplayer_2eproto);
}

}}}}}
