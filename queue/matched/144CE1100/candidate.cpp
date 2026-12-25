// iblis: std:c++17
// WireFormatLite::ReadRepeatedFixedSizePrimitive<uint32, TYPE_FIXED32>, from google/protobuf/wire_format_lite_inl.h.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/repeated_field.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000144CE1100
template bool google::protobuf::internal::WireFormatLite::ReadRepeatedFixedSizePrimitive<unsigned int, google::protobuf::internal::WireFormatLite::TYPE_FIXED32>(int tag_size, unsigned int tag, google::protobuf::io::CodedInputStream* input, google::protobuf::RepeatedField<unsigned int>* values);
