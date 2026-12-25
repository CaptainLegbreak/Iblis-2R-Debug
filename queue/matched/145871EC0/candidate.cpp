// iblis: std:c++17
// Blizzard::Telemetry::Fenway::D2RServices::NetworkTurnRate::SharedCtor, as protoc writes it in network_turnrate.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "telemetry/network_turnrate.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000145871EC0
void Blizzard::Telemetry::Fenway::D2RServices::NetworkTurnRate::SharedCtor() {
  ::google::protobuf::internal::GetEmptyString();
  _cached_size_ = 0;
  field1_ = 0u;
  field2_ = 0u;
  field3_ = false;
  field4_ = 0u;
  field5_ = 0u;
  field6_ = 0u;
  field7_ = const_cast< ::google::protobuf::string*>(&::google::protobuf::internal::GetEmptyStringAlreadyInited());
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
}
