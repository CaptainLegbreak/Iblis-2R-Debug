// iblis: std:c++17
// bgs::protocol::account::v1::GetLicensesRequest::Swap, as protoc wrote it in account_service.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/account_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144D01EC0
void bgs::protocol::account::v1::GetLicensesRequest::Swap(GetLicensesRequest* other) {
  if (other != this) {
    std::swap(target_id_, other->target_id_);
    std::swap(fetch_account_licenses_, other->fetch_account_licenses_);
    std::swap(fetch_game_account_licenses_, other->fetch_game_account_licenses_);
    std::swap(fetch_dynamic_account_licenses_, other->fetch_dynamic_account_licenses_);
    std::swap(program_, other->program_);
    std::swap(exclude_unknown_program_, other->exclude_unknown_program_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
