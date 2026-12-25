// iblis: std:c++17
// bgs::protocol::TitleIconContentHandle::MergeFrom, as protoc wrote it in content_handle_types.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/content_handle_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/content_handle_types.ltcg.h"

// 0x0000000144CB66C0
void bgs::protocol::TitleIconContentHandle::MergeFrom(const TitleIconContentHandle& from) {
#line 732 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\content_handle_types.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_title_id()) {
      set_title_id(from.title_id());
    }
    if (from.has_content_handle()) {
      mutable_content_handle()->::bgs::protocol::ContentHandle::MergeFrom(from.content_handle());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
