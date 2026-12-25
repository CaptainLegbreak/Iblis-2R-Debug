// iblis: std:c++17
// protobuf_ShutdownFile_client_5fgame_5fclosed_2eproto, as protoc writes it in client_game_closed.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "client_game_closed.pb.h"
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
#include "client_game_closed.ltcg.h"

namespace Blizzard {
namespace Telemetry {
namespace Fenway {
namespace Client {

namespace {

const ::google::protobuf::Descriptor* GameClientClosed_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GameClientClosed_reflection_ = NULL;
const ::google::protobuf::Descriptor* GameClientClosed_ClosingContext_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GameClientClosed_ClosingContext_reflection_ = NULL;

}  // namespace


// 0x0000000143BC7910
void protobuf_ShutdownFile_client_5fgame_5fclosed_2eproto() {
  delete GameClientClosed::default_instance_;
  delete GameClientClosed_reflection_;
  delete GameClientClosed_ClosingContext::default_instance_;
  delete GameClientClosed_ClosingContext_reflection_;
}

}
}
}
}
