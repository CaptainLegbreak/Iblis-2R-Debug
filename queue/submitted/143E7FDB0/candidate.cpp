// Blizzard::Telemetry::Fenway::Client::UserReportV4::memory_details, as protoc wrote it
#define IBLIS_KEPT_UserReportV4_memory_details
#include "user_report_V4.pb.h"
#include "settings_system_memory.pb.h"
#include "google/protobuf/generated_ltcg.h"

#if 0
Blizzard::Telemetry::Fenway::Client::MemoryDetails::MemoryDetails();   // 0x0000000143C41A40
#endif

// 0x0000000143E7FDB0
::Blizzard::Telemetry::Fenway::Client::MemoryDetails* Blizzard::Telemetry::Fenway::Client::UserReportV4::mutable_memory_details() {
  set_has_memory_details();
  if (memory_details_ == NULL) memory_details_ = new ::Blizzard::Telemetry::Fenway::Client::MemoryDetails;
  return memory_details_;
}
