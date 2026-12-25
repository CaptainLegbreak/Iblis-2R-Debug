// iblis: std:c++17
// bgs::protocol::EmbedInfo::MergeFrom, as protoc wrote it in embed_types.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/embed_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/embed_types.ltcg.h"

// 0x0000000144EC2980
void bgs::protocol::EmbedInfo::MergeFrom(const EmbedInfo& from) {
#line 1531 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\embed_types.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_title()) {
      set_title(from.title());
    }
    if (from.has_type()) {
      set_type(from.type());
    }
    if (from.has_original_url()) {
      set_original_url(from.original_url());
    }
    if (from.has_thumbnail()) {
      mutable_thumbnail()->::bgs::protocol::EmbedImage::MergeFrom(from.thumbnail());
    }
    if (from.has_provider()) {
      mutable_provider()->::bgs::protocol::Provider::MergeFrom(from.provider());
    }
    if (from.has_description()) {
      set_description(from.description());
    }
    if (from.has_html()) {
      mutable_html()->::bgs::protocol::EmbedHTML::MergeFrom(from.html());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
