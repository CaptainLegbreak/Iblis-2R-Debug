// iblis: std:c++17
// protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv1_2fblock_5flist_5ftypes_2eproto, as protoc writes it in block_list_types.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/api/client/v1/block_list_types.pb.h"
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
#include "bgs/low/pb/client/api/client/v1/block_list_types.ltcg.h"

namespace bgs {
namespace protocol {
namespace block_list {
namespace v1 {
namespace client {

namespace {

const ::google::protobuf::Descriptor* BlockedPlayer_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  BlockedPlayer_reflection_ = NULL;
const ::google::protobuf::Descriptor* BlockPlayerOptions_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  BlockPlayerOptions_reflection_ = NULL;
const ::google::protobuf::Descriptor* UnblockPlayerOptions_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  UnblockPlayerOptions_reflection_ = NULL;
const ::google::protobuf::Descriptor* UnblockPlayerAssignment_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  UnblockPlayerAssignment_reflection_ = NULL;
const ::google::protobuf::Descriptor* BlockListState_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  BlockListState_reflection_ = NULL;

}  // namespace


// 0x0000000144CBD200
void protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv1_2fblock_5flist_5ftypes_2eproto() {
  delete BlockedPlayer::default_instance_;
  delete BlockedPlayer_reflection_;
  delete BlockPlayerOptions::default_instance_;
  delete BlockPlayerOptions_reflection_;
  delete UnblockPlayerOptions::default_instance_;
  delete UnblockPlayerOptions_reflection_;
  delete UnblockPlayerAssignment::default_instance_;
  delete UnblockPlayerAssignment_reflection_;
  delete BlockListState::default_instance_;
  delete BlockListState_reflection_;
}

}
}
}
}
}
