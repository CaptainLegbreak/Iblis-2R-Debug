// iblis: std:c++17
// bgs::protocol::v2::Variant::MergeFrom, as protoc wrote it in attribute_types.pb.cc
// (Source/Proto/README.md).
#include "bgs/low/pb/client/api/client/v2/attribute_types.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000144BFEBD0
void bgs::protocol::v2::Variant::MergeFrom(const Variant& from) {
#line 585 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\attribute_types.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  switch (from.type_case()) {
    case kBoolValue: {
      set_bool_value(from.bool_value());
      break;
    }
    case kIntValue: {
      set_int_value(from.int_value());
      break;
    }
    case kFloatValue: {
      set_float_value(from.float_value());
      break;
    }
    case kStringValue: {
      set_string_value(from.string_value());
      break;
    }
    case kBlobValue: {
      set_blob_value(from.blob_value());
      break;
    }
    case kUintValue: {
      set_uint_value(from.uint_value());
      break;
    }
    case TYPE_NOT_SET: {
      break;
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
