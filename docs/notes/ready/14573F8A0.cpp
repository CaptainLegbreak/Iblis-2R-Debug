// google::protobuf::UninterpretedOption_NamePart::Clear, as protoc wrote it in descriptor.pb.cc
#include "google/protobuf/descriptor.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x000000014573F8A0
void google::protobuf::UninterpretedOption_NamePart::Clear() {
  if (_has_bits_[0 / 32] & 3) {
    if (has_name_part()) {
      if (name_part_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
        name_part_->clear();
      }
    }
    is_extension_ = false;
  }
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
  mutable_unknown_fields()->Clear();
}
