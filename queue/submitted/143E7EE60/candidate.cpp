// Blizzard::Telemetry::Fenway::Client::UserReportV4::mutable_cpu_details, as protoc wrote it in user_report_V4.pb.h
#define IBLIS_KEPT_UserReportV4_cpu_details
#include "user_report_V4.pb.h"
#include "settings_system_cpu.pb.h"
#include "google/protobuf/generated_ltcg.h"

#if 0
Blizzard::Telemetry::Fenway::Client::CpuDetails::CpuDetails();   // 0x0000000143C3D5A0
#endif

// 0x143E7EE60
::Blizzard::Telemetry::Fenway::Client::CpuDetails* Blizzard::Telemetry::Fenway::Client::UserReportV4::mutable_cpu_details() {
  set_has_cpu_details();
  if (cpu_details_ == NULL) cpu_details_ = new ::Blizzard::Telemetry::Fenway::Client::CpuDetails;
  return cpu_details_;
}
