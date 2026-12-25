// iblis: std:c++17
// protobuf_AddDesc_performance_5fdecrease_5fupdate_2eproto, as protoc writes it in performance_decrease_update.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "performance_decrease_update.pb.h"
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
#include "performance_decrease_update.ltcg.h"

namespace Blizzard {
namespace Telemetry {
namespace Fenway {
namespace Client {

namespace {

const ::google::protobuf::Descriptor* PerformanceDecreaseUpdate_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  PerformanceDecreaseUpdate_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_performance_5fdecrease_5fupdate_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    PerformanceDecreaseUpdate_descriptor_, &PerformanceDecreaseUpdate::default_instance());
}

}  // namespace

// 0x000000014583E670
void protobuf_AddDesc_performance_5fdecrease_5fupdate_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 112 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\performance_decrease_update.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 113 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\performance_decrease_update.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::Blizzard::Telemetry::protobuf_AddDesc_telemetry_5fextensions_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_common_5fgame_5fcontext_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_settings_5fgame_5fgraphics_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_settings_5fsystem_5fcpu_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_settings_5fsystem_5fgpu_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_settings_5fsystem_5fmemory_2eproto();
  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n!performance_decrease_update.proto\022 Bli"
    "zzard.Telemetry.Fenway.Client\032\032telemetry"
    "_extensions.proto\032\031common_game_context.p"
    "roto\032\034settings_game_graphics.proto\032\031sett"
    "ings_system_cpu.proto\032\031settings_system_g"
    "pu.proto\032\034settings_system_memory.proto\"\373"
    "\006\n\031PerformanceDecreaseUpdate\022C\n\014game_con"
    "text\030\001 \001(\0132-.Blizzard.Telemetry.Fenway.C"
    "lient.GameContext\022A\n\013cpu_details\030\002 \001(\0132,"
    ".Blizzard.Telemetry.Fenway.Client.CpuDet"
    "ails\022A\n\013gpu_details\030\003 \001(\0132,.Blizzard.Tel"
    "emetry.Fenway.Client.GpuDetails\022G\n\016memor"
    "y_details\030\004 \001(\0132/.Blizzard.Telemetry.Fen"
    "way.Client.MemoryDetails\022M\n\021graphics_set"
    "tings\030\005 \001(\01322.Blizzard.Telemetry.Fenway."
    "Client.GraphicsSettings\022\021\n\trecovered\030\006 \001"
    "(\010\022\030\n\020window_minimized\030\007 \001(\010\022\034\n\024window_f"
    "ocus_dropped\030\010 \001(\010\022\031\n\021hitch_duration_ms\030"
    "\t \001(\004\022\026\n\016frame_rate_min\030\n \001(\002\022\026\n\016frame_r"
    "ate_max\030\013 \001(\002\022\026\n\016frame_rate_avg\030\014 \001(\002\022\024\n"
    "\014cpu_time_min\030\r \001(\002\022\024\n\014cpu_time_max\030\016 \001("
    "\002\022\024\n\014cpu_time_avg\030\017 \001(\002\022\024\n\014gpu_time_min\030"
    "\020 \001(\002\022\024\n\014gpu_time_max\030\021 \001(\002\022\024\n\014gpu_time_"
    "avg\030\022 \001(\002\022\025\n\rvram_avg_used\030\023 \001(\004\022\025\n\rvram"
    "_min_used\030\024 \001(\004\022\025\n\rvram_max_used\030\025 \001(\004\022\023"
    "\n\013vram_budget\030\026 \001(\004\022\022\n\nvram_total\030\027 \001(\004\022"
    "\032\n\022monsters_min_count\030\030 \001(\r\022\032\n\022monsters_"
    "max_count\030\031 \001(\r\022\032\n\022monsters_avg_count\030\032 "
    "\001(\002:\007\302\314%\003\240\006\000B\037\302\314%\033\n\031PerformanceDecreaseU"
    "pdate", 1165);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "performance_decrease_update.proto", &protobuf_RegisterTypes);
  PerformanceDecreaseUpdate::default_instance_ = new PerformanceDecreaseUpdate();
  PerformanceDecreaseUpdate::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_performance_5fdecrease_5fupdate_2eproto);
}

}
}
}
}
