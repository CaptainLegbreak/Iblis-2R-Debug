// iblis: std:c++17
// classic::protocol::external::v1::character::CharacterSummary::SharedDtor, as protoc writes it in character.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/character.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x000000014545DE20
void classic::protocol::external::v1::character::CharacterSummary::SharedDtor() {
  if (field2_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete field2_;
  }
  if (field3_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete field3_;
  }
  #ifdef GOOGLE_PROTOBUF_NO_STATIC_INITIALIZER
  if (this != &default_instance()) {
  #else
  if (this != default_instance_) {
  #endif
  }
}
