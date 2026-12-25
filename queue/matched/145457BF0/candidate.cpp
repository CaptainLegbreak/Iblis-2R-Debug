// iblis: std:c++17
// protobuf_AddDesc_rpc_5fexternal_2fv1_2fcharacter_2eproto, as protoc writes it in character.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/character.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

namespace classic { namespace protocol { namespace external { namespace v1 { namespace character {

// 0x0000000145457BF0
void protobuf_AddDesc_rpc_5fexternal_2fv1_2fcharacter_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 54 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\pb_rpc_external\\rpc_external\\v1\\character.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 55 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\pb_rpc_external\\rpc_external\\v1\\character.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::classic::protocol::protobuf_AddDesc_rpc_5fexternal_2fheader_2eproto();
  CreateCharacterRequest::default_instance_ = new CreateCharacterRequest();
  CreateCharacterResponse::default_instance_ = new CreateCharacterResponse();
  DeleteCharacterRequest::default_instance_ = new DeleteCharacterRequest();
  DeleteCharacterResponse::default_instance_ = new DeleteCharacterResponse();
  ConvertCharacterRequest::default_instance_ = new ConvertCharacterRequest();
  ConvertCharacterResponse::default_instance_ = new ConvertCharacterResponse();
  SetCharacterNameRequest::default_instance_ = new SetCharacterNameRequest();
  SetCharacterNameResponse::default_instance_ = new SetCharacterNameResponse();
  ReadCharacterListRequest::default_instance_ = new ReadCharacterListRequest();
  CharacterSummary::default_instance_ = new CharacterSummary();
  ReadCharacterListResponse::default_instance_ = new ReadCharacterListResponse();
  UseCharacterRequest::default_instance_ = new UseCharacterRequest();
  UseCharacterResponse::default_instance_ = new UseCharacterResponse();
  ListCharacterTemplatesRequest::default_instance_ = new ListCharacterTemplatesRequest();
  CharacterTemplateSpec::default_instance_ = new CharacterTemplateSpec();
  ListCharacterTemplatesResponse::default_instance_ = new ListCharacterTemplatesResponse();
  CharacterTemplateRequest::default_instance_ = new CharacterTemplateRequest();
  CreateCharactersFromTemplatesRequest::default_instance_ = new CreateCharactersFromTemplatesRequest();
  CreateCharactersFromTemplatesResponse::default_instance_ = new CreateCharactersFromTemplatesResponse();
  CreateCharacterRequest::default_instance_->InitAsDefaultInstance();
  CreateCharacterResponse::default_instance_->InitAsDefaultInstance();
  DeleteCharacterRequest::default_instance_->InitAsDefaultInstance();
  DeleteCharacterResponse::default_instance_->InitAsDefaultInstance();
  ConvertCharacterRequest::default_instance_->InitAsDefaultInstance();
  ConvertCharacterResponse::default_instance_->InitAsDefaultInstance();
  SetCharacterNameRequest::default_instance_->InitAsDefaultInstance();
  SetCharacterNameResponse::default_instance_->InitAsDefaultInstance();
  ReadCharacterListRequest::default_instance_->InitAsDefaultInstance();
  CharacterSummary::default_instance_->InitAsDefaultInstance();
  ReadCharacterListResponse::default_instance_->InitAsDefaultInstance();
  UseCharacterRequest::default_instance_->InitAsDefaultInstance();
  UseCharacterResponse::default_instance_->InitAsDefaultInstance();
  ListCharacterTemplatesRequest::default_instance_->InitAsDefaultInstance();
  CharacterTemplateSpec::default_instance_->InitAsDefaultInstance();
  ListCharacterTemplatesResponse::default_instance_->InitAsDefaultInstance();
  CharacterTemplateRequest::default_instance_->InitAsDefaultInstance();
  CreateCharactersFromTemplatesRequest::default_instance_->InitAsDefaultInstance();
  CreateCharactersFromTemplatesResponse::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_rpc_5fexternal_2fv1_2fcharacter_2eproto);
}

}}}}}
