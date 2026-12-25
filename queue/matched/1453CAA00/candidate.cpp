// iblis: std:c++17
// classic::protocol::external::v1::generic_resource::GenericResourceRequest::~GenericResourceRequest, as protoc writes it in generic_resource.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/generic_resource.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// StringTypeHandlerBase::Delete by its address: marked in its header, the name would stand for every handler's Delete.
struct StringHandlerMarks
{
    friend void google::protobuf::internal::StringTypeHandlerBase::Delete(google::protobuf::string* value);   // 0x0000000143BC4CC0
};

// 0x00000001453CAA00
classic::protocol::external::v1::generic_resource::GenericResourceRequest::~GenericResourceRequest() {
  // @@protoc_insertion_point(destructor:classic.protocol.external.v1.generic_resource.GenericResourceRequest)
  SharedDtor();
}
