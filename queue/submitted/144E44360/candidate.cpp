// iblis: std:c++17
// bgs::protocol::connection::v1::BindRequest::IsInitialized, as protoc wrote it in connection_service.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/connection_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144E44360
bool bgs::protocol::connection::v1::BindRequest::IsInitialized() const {

  if (!::google::protobuf::internal::AllAreInitialized(this->deprecated_exported_service())) return false;
  if (!::google::protobuf::internal::AllAreInitialized(this->exported_service())) return false;
  if (!::google::protobuf::internal::AllAreInitialized(this->imported_service())) return false;
  return true;
}
