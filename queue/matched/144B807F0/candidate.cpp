// iblis: std:c++17
// WireFormatLite::ReadPackedPrimitive<bool, TYPE_BOOL>, from google/protobuf/wire_format_lite_inl.h.
// The headers of the original file set where kMinRepeatedFieldAllocationSize lies in the constants, and with it the padding compared after it.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/repeated_field.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/api/client/v2/channel_types.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000144B807F0
template bool google::protobuf::internal::WireFormatLite::ReadPackedPrimitive<bool, google::protobuf::internal::WireFormatLite::TYPE_BOOL>(google::protobuf::io::CodedInputStream* input, google::protobuf::RepeatedField<bool>* values);
