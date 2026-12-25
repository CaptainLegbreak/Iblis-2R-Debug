// Blizzard::Telemetry::Fenway::Client::UserReportV4::mutable_gpu_details, as protoc wrote it in user_report_V4.pb.h
#define IBLIS_KEPT_UserReportV4_gpu_details
#include "user_report_V4.pb.h"
#include "settings_system_gpu.pb.h"
#include "google/protobuf/generated_ltcg.h"

#if 0
Blizzard::Telemetry::Fenway::Client::GpuDetails::GpuDetails();   // 0x0000000143C3F7E0
#endif

// 0x143E7F890
::Blizzard::Telemetry::Fenway::Client::GpuDetails* Blizzard::Telemetry::Fenway::Client::UserReportV4::mutable_gpu_details() {
  set_has_gpu_details();
  if (gpu_details_ == NULL) gpu_details_ = new ::Blizzard::Telemetry::Fenway::Client::GpuDetails;
  return gpu_details_;
}
