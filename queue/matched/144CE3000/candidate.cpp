// bgs::protocol::presence::v1::QueryRequest::mutable_agent_id, as protoc wrote it in presence_service.pb.h
#define IBLIS_KEPT_QueryRequest_agent_id
#include "bgs/low/pb/client/presence_service.pb.h"
#include "bgs/low/pb/client/entity_types.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000144CE3000
::bgs::protocol::EntityId* bgs::protocol::presence::v1::QueryRequest::mutable_agent_id() {
  set_has_agent_id();
  if (agent_id_ == NULL) agent_id_ = new ::bgs::protocol::EntityId;
  // @@protoc_insertion_point(field_mutable:bgs.protocol.presence.v1.QueryRequest.agent_id)
  return agent_id_;
}
