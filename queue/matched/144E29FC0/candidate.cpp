// iblis: std:c++17
// bgs::protocol::config::RPCMeterConfig::MergeFrom, as protoc wrote it in rpc_config.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/repeated_field.h"
namespace bgs { namespace protocol { namespace config { class RPCMethodConfig; }}}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::bgs::protocol::config::RPCMethodConfig>::MergeFrom(const RepeatedPtrField< ::bgs::protocol::config::RPCMethodConfig>& other);   // 0x0000000144E2BFA0
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/rpc_config.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/rpc_config.ltcg.h"

// 0x0000000144E29FC0
void bgs::protocol::config::RPCMeterConfig::MergeFrom(const RPCMeterConfig& from) {
#line 1294 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\rpc_config.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  method_.MergeFrom(from.method_);
  if (from._has_bits_[1 / 32] & (0xffu << (1 % 32))) {
    if (from.has_income_per_second()) {
      set_income_per_second(from.income_per_second());
    }
    if (from.has_initial_balance()) {
      set_initial_balance(from.initial_balance());
    }
    if (from.has_cap_balance()) {
      set_cap_balance(from.cap_balance());
    }
    if (from.has_startup_period()) {
      set_startup_period(from.startup_period());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
