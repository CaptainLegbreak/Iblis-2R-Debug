#pragma once
namespace google {
namespace protobuf {
namespace internal {

template <>
int WireFormatLite::MessageSizeNoVirtual< ::Blizzard::Telemetry::Fenway::Client::Skill>(const ::Blizzard::Telemetry::Fenway::Client::Skill& value);   // 0x0000000143C45710
template <>
bool WireFormatLite::ReadMessageNoVirtual< ::Blizzard::Telemetry::Fenway::Client::Skill>(io::CodedInputStream* input_arg, ::Blizzard::Telemetry::Fenway::Client::Skill* value);   // 0x0000000143C45740
template <>
uint8* WireFormatLite::WriteMessageNoVirtualToArray< ::Blizzard::Telemetry::Fenway::Client::Skill>(int field_number_arg, const ::Blizzard::Telemetry::Fenway::Client::Skill& value, uint8* target);   // 0x0000000143C45810

}  // namespace internal
}  // namespace protobuf
}  // namespace google
