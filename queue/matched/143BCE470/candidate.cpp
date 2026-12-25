// iblis: std:c++17
// UnknownFieldSet::empty, from google/protobuf/unknown_field_set.h.
#define IBLIS_KEPT_UnknownFieldSet_empty
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/repeated_field.h"
#include "google/protobuf/unknown_field_set.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/generated_ltcg.h"

template <> bool BlzVector<google::protobuf::UnknownField>::empty() const;   // 0x0000000143BCE430

// 0x0000000143BCE470
bool google::protobuf::UnknownFieldSet::empty() const {
  return fields_ == NULL || fields_->empty();
}
