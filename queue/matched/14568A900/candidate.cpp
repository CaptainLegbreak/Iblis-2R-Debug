// iblis: std:c++17
// classic::protocol::external::v1::charlist::BatchUpdateCharactersRequest::BatchUpdateCharactersRequest, as protoc writes it in charlist.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/charlist.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x000000014568A900
classic::protocol::external::v1::charlist::BatchUpdateCharactersRequest::BatchUpdateCharactersRequest(const BatchUpdateCharactersRequest& from)
  : ::google::protobuf::MessageLite() {
  SharedCtor();
  MergeFrom(from);
  // @@protoc_insertion_point(copy_constructor:classic.protocol.external.v1.charlist.BatchUpdateCharactersRequest)
}
