// bgs::protocol::whisper::v1::GetWhisperMessagesRequest::mutable_options, as protoc wrote it in whisper_service.pb.h
#define IBLIS_KEPT_GetWhisperMessagesRequest_options
#include "bgs/low/pb/client/whisper_service.pb.h"
#include "bgs/low/pb/client/event_view_types.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000144989A60
::bgs::protocol::GetEventOptions* bgs::protocol::whisper::v1::GetWhisperMessagesRequest::mutable_options() {
  set_has_options();
  if (options_ == NULL) options_ = new ::bgs::protocol::GetEventOptions;
  // @@protoc_insertion_point(field_mutable:bgs.protocol.whisper.v1.GetWhisperMessagesRequest.options)
  return options_;
}
