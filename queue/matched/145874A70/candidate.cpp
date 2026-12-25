// iblis: std:c++17
// Blizzard::Telemetry::Fenway::D2RServices::GameSitePing::SharedCtor, as protoc writes it in game_site_ping.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "telemetry/game_site_ping.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000145874A70
void Blizzard::Telemetry::Fenway::D2RServices::GameSitePing::SharedCtor() {
  ::google::protobuf::internal::GetEmptyString();
  _cached_size_ = 0;
  field1_ = const_cast< ::google::protobuf::string*>(&::google::protobuf::internal::GetEmptyStringAlreadyInited());
  field2_ = const_cast< ::google::protobuf::string*>(&::google::protobuf::internal::GetEmptyStringAlreadyInited());
  field3_ = 0u;
  field4_ = false;
  field5_ = 0u;
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
}
