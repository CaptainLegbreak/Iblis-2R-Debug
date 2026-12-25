// iblis: std:c++17
// classic::protocol::external::v1::generic_resource::GenericResourceRequest::GenericResourceRequest, as protoc writes it in generic_resource.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/generic_resource.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x00000001453CAA70
classic::protocol::external::v1::generic_resource::GenericResourceRequest::GenericResourceRequest(const GenericResourceRequest& from)
  : ::google::protobuf::MessageLite() {
  SharedCtor();
  MergeFrom(from);
  // @@protoc_insertion_point(copy_constructor:classic.protocol.external.v1.generic_resource.GenericResourceRequest)
}
