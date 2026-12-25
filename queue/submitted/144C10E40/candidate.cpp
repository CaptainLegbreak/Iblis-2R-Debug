// iblis: std:c++17
// bgs::protocol::channel::v2::GetPublicChannelTypesResponse::MergeFrom, as protoc wrote it in channel_service.pb.cc
// (Source/Proto/README.md).
#include "bgs/low/pb/client/api/client/v2/channel_service.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000144C3CAB0 instance:GenericTypeHandler<bgs::protocol::channel::v2::PublicChannelType>::New

// 0x0000000144C39770 instance:RepeatedPtrFieldBase::MergeFrom<google::protobuf::RepeatedPtrField<bgs::protocol::channel::v2::PublicChannelType>::TypeHandler>

// 0x0000000144C10E40
void bgs::protocol::channel::v2::GetPublicChannelTypesResponse::MergeFrom(const GetPublicChannelTypesResponse& from) {
#line 3170 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\channel_service.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  channel_.MergeFrom(from.channel_);
  if (from._has_bits_[1 / 32] & (0xffu << (1 % 32))) {
    if (from.has_continuation()) {
      set_continuation(from.continuation());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
