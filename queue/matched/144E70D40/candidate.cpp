// iblis: std:c++17
// bgs::protocol::authentication::v2::client::LogonRequest::Swap, as protoc wrote it in authentication_service.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v2/authentication_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144E70D40
void bgs::protocol::authentication::v2::client::LogonRequest::Swap(LogonRequest* other) {
  if (other != this) {
    std::swap(title_id_, other->title_id_);
    std::swap(platform_, other->platform_);
    std::swap(locale_, other->locale_);
    std::swap(application_version_, other->application_version_);
    std::swap(logon_options_, other->logon_options_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
