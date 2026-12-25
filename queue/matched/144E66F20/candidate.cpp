// iblis: std:c++17
// bgs::protocol::profanity::v1::WordFilters::MergeFrom, as protoc wrote it in profanity_filter_config.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/repeated_field.h"
namespace bgs { namespace protocol { namespace profanity { namespace v1 { class WordFilter; }}}}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::bgs::protocol::profanity::v1::WordFilter>::MergeFrom(const RepeatedPtrField< ::bgs::protocol::profanity::v1::WordFilter>& other);   // 0x0000000144E68480
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/profanity_filter_config.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/profanity_filter_config.ltcg.h"

// 0x0000000144E66F20
void bgs::protocol::profanity::v1::WordFilters::MergeFrom(const WordFilters& from) {
#line 603 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\profanity_filter_config.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  filters_.MergeFrom(from.filters_);
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
