// iblis: std:c++17
// protobuf_AssignDesc_item_5ftrade_5fcompleted_2eproto, as protoc writes it in item_trade_completed.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "item_trade_completed.pb.h"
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
#include "item_trade_completed.ltcg.h"

namespace Blizzard {
namespace Telemetry {
namespace Fenway {
namespace Client {

namespace {

const ::google::protobuf::Descriptor* TradeTransactionCompleted_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  TradeTransactionCompleted_reflection_ = NULL;

}  // namespace


// 0x0000000145825EE0
void protobuf_AssignDesc_item_5ftrade_5fcompleted_2eproto() {
  protobuf_AddDesc_item_5ftrade_5fcompleted_2eproto();
  const ::google::protobuf::FileDescriptor* file =
    ::google::protobuf::DescriptorPool::generated_pool()->FindFileByName(
      "item_trade_completed.proto");
#line 43 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\item_trade_completed.pb.cc"
  GOOGLE_CHECK(file != NULL);
  TradeTransactionCompleted_descriptor_ = file->message_type(0);
  static const int TradeTransactionCompleted_offsets_[6] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(TradeTransactionCompleted, user_data_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(TradeTransactionCompleted, current_player_item_offer_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(TradeTransactionCompleted, other_player_offer_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(TradeTransactionCompleted, current_player_gold_offer_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(TradeTransactionCompleted, other_player_gold_offer_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(TradeTransactionCompleted, game_context_),
  };
  TradeTransactionCompleted_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      TradeTransactionCompleted_descriptor_,
      TradeTransactionCompleted::default_instance_,
      TradeTransactionCompleted_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(TradeTransactionCompleted, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(TradeTransactionCompleted, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(TradeTransactionCompleted));
}

}
}
}
}
