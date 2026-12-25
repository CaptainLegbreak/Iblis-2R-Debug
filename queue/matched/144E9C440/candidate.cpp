// iblis: std:c++17
// bgs::protocol::channel::v1::ListChannelsOptions::MergeFrom, as protoc wrote it in channel_types.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/channel_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/channel_types.ltcg.h"

// 0x0000000144E9C440
void bgs::protocol::channel::v1::ListChannelsOptions::MergeFrom(const ListChannelsOptions& from) {
#line 1084 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\channel_types.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_start_index()) {
      set_start_index(from.start_index());
    }
    if (from.has_max_results()) {
      set_max_results(from.max_results());
    }
    if (from.has_name()) {
      set_name(from.name());
    }
    if (from.has_program()) {
      set_program(from.program());
    }
    if (from.has_locale()) {
      set_locale(from.locale());
    }
    if (from.has_capacity_full()) {
      set_capacity_full(from.capacity_full());
    }
    if (from.has_attribute_filter()) {
      mutable_attribute_filter()->::bgs::protocol::AttributeFilter::MergeFrom(from.attribute_filter());
    }
    if (from.has_channel_type()) {
      set_channel_type(from.channel_type());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
