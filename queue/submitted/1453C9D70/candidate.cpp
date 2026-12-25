// iblis: std:c++17
// protobuf_ShutdownFile_rpc_5fexternal_2fv1_2fgeneric_5fresource_2eproto, as protoc writes it in generic_resource.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/generic_resource.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

namespace classic { namespace protocol { namespace external { namespace v1 { namespace generic_resource {

// 0x00000001453C9D70
void protobuf_ShutdownFile_rpc_5fexternal_2fv1_2fgeneric_5fresource_2eproto() {
  delete SourceData::default_instance_;
  delete GenericResourceRequest::default_instance_;
  delete LocaleData::default_instance_;
  delete ResourceData::default_instance_;
  delete GenericResourceResponse::default_instance_;
  delete SetAvailableResourcesRequest::default_instance_;
  delete SetAvailableResourcesResponse::default_instance_;
}

}}}}}
