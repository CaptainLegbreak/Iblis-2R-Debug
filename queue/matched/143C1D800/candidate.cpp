// iblis: std:c++17
// protobuf_AssignDesc_client_5fmouse_5fclick_2eproto, as protoc writes it in client_mouse_click.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "client_mouse_click.pb.h"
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
#include "client_mouse_click.ltcg.h"

namespace Blizzard {
namespace Telemetry {
namespace Fenway {
namespace Client {

namespace {

const ::google::protobuf::Descriptor* MouseClick_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  MouseClick_reflection_ = NULL;
const ::google::protobuf::EnumDescriptor* MouseClick_MouseButton_descriptor_ = NULL;

}  // namespace


// 0x0000000143C1D800
void protobuf_AssignDesc_client_5fmouse_5fclick_2eproto() {
  protobuf_AddDesc_client_5fmouse_5fclick_2eproto();
  const ::google::protobuf::FileDescriptor* file =
    ::google::protobuf::DescriptorPool::generated_pool()->FindFileByName(
      "client_mouse_click.proto");
#line 44 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\client_mouse_click.pb.cc"
  GOOGLE_CHECK(file != NULL);
  MouseClick_descriptor_ = file->message_type(0);
  static const int MouseClick_offsets_[6] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(MouseClick, user_data_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(MouseClick, mouse_x_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(MouseClick, mouse_y_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(MouseClick, mouse_button_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(MouseClick, screen_width_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(MouseClick, screen_height_),
  };
  MouseClick_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      MouseClick_descriptor_,
      MouseClick::default_instance_,
      MouseClick_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(MouseClick, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(MouseClick, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(MouseClick));
  MouseClick_MouseButton_descriptor_ = MouseClick_descriptor_->enum_type(0);
}

}
}
}
}
