// iblis: std:c++17
// protobuf_AddDesc_telemetry_2fgame_5fsite_5fping_2eproto, as protoc writes it in game_site_ping.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "telemetry/game_site_ping.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

namespace Blizzard { namespace Telemetry { namespace Fenway { namespace D2RServices {

// 0x0000000145873AB0
void protobuf_AddDesc_telemetry_2fgame_5fsite_5fping_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 35 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\pb_telemetry\\telemetry\\game_site_ping.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 36 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\pb_telemetry\\telemetry\\game_site_ping.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  GameSitePing::default_instance_ = new GameSitePing();
  GameSitePing::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_telemetry_2fgame_5fsite_5fping_2eproto);
}

}}}}
