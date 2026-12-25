// iblis: std:c++17
// bgs::protocol::authentication::v1::LogonResult::LogonResult, as protoc wrote it in authentication_service.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/authentication_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144C77AF0
bgs::protocol::authentication::v1::LogonResult::LogonResult(const LogonResult& from)
  : ::google::protobuf::Message() {
  SharedCtor();
  MergeFrom(from);
  // @@protoc_insertion_point(copy_constructor:bgs.protocol.authentication.v1.LogonResult)
}
