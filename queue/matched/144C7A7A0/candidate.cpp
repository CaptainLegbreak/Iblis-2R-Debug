// bgs::protocol::authentication::v1::LogonQueueUpdateRequest::IsInitialized, as protoc wrote it in authentication_service.pb.cc
// (Source/Proto/README.md; drafted by tools/protogen.py).
#include "bgs/low/pb/client/authentication_service.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000144C7A7A0
bool bgs::protocol::authentication::v1::LogonQueueUpdateRequest::IsInitialized() const {
  if ((_has_bits_[0] & 0x00000007) != 0x00000007) return false;

  return true;
}
