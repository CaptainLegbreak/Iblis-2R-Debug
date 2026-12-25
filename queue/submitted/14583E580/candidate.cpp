// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::UserReportV4::ui_settings, as protoc writes it in user_report_V4.pb.cc.
#define IBLIS_KEPT_UserReportV4_ui_settings
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "user_report_V4.pb.h"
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
#include "user_report_V4.ltcg.h"

// 0x000000014583E580
const ::Blizzard::Telemetry::Fenway::Client::UISettings& Blizzard::Telemetry::Fenway::Client::UserReportV4::ui_settings() const {
  // @@protoc_insertion_point(field_get:Blizzard.Telemetry.Fenway.Client.UserReportV4.ui_settings)
  return ui_settings_ != NULL ? *ui_settings_ : *default_instance_->ui_settings_;
}
