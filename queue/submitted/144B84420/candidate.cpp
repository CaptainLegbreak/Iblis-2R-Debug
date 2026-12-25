// iblis: std:c++17
// RepeatedField<bool>::Get, from google/protobuf/repeated_field.h.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/repeated_field.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000144B84420
template const bool& google::protobuf::RepeatedField<bool>::Get(int index) const;
