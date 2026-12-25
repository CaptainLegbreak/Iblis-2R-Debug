// iblis: std:c++17
// protobuf_AssignDesc_item_5ftransmogrified_2eproto, as protoc writes it in item_transmogrified.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "item_transmogrified.pb.h"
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
#include "item_transmogrified.ltcg.h"

namespace Blizzard {
namespace Telemetry {
namespace Fenway {
namespace Client {

namespace {

const ::google::protobuf::Descriptor* ItemTransmogrified_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  ItemTransmogrified_reflection_ = NULL;

}  // namespace


// 0x0000000143C00430
void protobuf_AssignDesc_item_5ftransmogrified_2eproto() {
  protobuf_AddDesc_item_5ftransmogrified_2eproto();
  const ::google::protobuf::FileDescriptor* file =
    ::google::protobuf::DescriptorPool::generated_pool()->FindFileByName(
      "item_transmogrified.proto");
#line 43 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\item_transmogrified.pb.cc"
  GOOGLE_CHECK(file != NULL);
  ItemTransmogrified_descriptor_ = file->message_type(0);
  static const int ItemTransmogrified_offsets_[4] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(ItemTransmogrified, user_data_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(ItemTransmogrified, game_context_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(ItemTransmogrified, input_items_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(ItemTransmogrified, output_item_),
  };
  ItemTransmogrified_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      ItemTransmogrified_descriptor_,
      ItemTransmogrified::default_instance_,
      ItemTransmogrified_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(ItemTransmogrified, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(ItemTransmogrified, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(ItemTransmogrified));
}

}
}
}
}
