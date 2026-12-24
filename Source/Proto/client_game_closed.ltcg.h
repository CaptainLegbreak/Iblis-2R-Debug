#pragma once
namespace google {
namespace protobuf {
namespace internal {

template <>
bool WireFormatLite::ReadMessageNoVirtual< ::Blizzard::Telemetry::Fenway::Client::CpuDetails>(io::CodedInputStream* input_arg, ::Blizzard::Telemetry::Fenway::Client::CpuDetails* value);   // 0x0000000143BCBD00
template <>
bool WireFormatLite::ReadMessageNoVirtual< ::Blizzard::Telemetry::Fenway::Client::GpuDetails>(io::CodedInputStream* input_arg, ::Blizzard::Telemetry::Fenway::Client::GpuDetails* value);   // 0x0000000143BCC040
template <>
bool WireFormatLite::ReadMessageNoVirtual< ::Blizzard::Telemetry::Fenway::Client::MemoryDetails>(io::CodedInputStream* input_arg, ::Blizzard::Telemetry::Fenway::Client::MemoryDetails* value);   // 0x0000000143BCC1E0
template <>
bool WireFormatLite::ReadMessageNoVirtual< ::Blizzard::Telemetry::Fenway::Client::UserData>(io::CodedInputStream* input_arg, ::Blizzard::Telemetry::Fenway::Client::UserData* value);   // 0x0000000143BCC450
template <>
uint8* WireFormatLite::WriteMessageNoVirtualToArray< ::Blizzard::Telemetry::Fenway::Client::AccessibilitySettings>(int field_number_arg, const ::Blizzard::Telemetry::Fenway::Client::AccessibilitySettings& value, uint8* target);   // 0x0000000143BCC550
template <>
uint8* WireFormatLite::WriteMessageNoVirtualToArray< ::Blizzard::Telemetry::Fenway::Client::AudioSettings>(int field_number_arg, const ::Blizzard::Telemetry::Fenway::Client::AudioSettings& value, uint8* target);   // 0x0000000143BCC5C0
template <>
uint8* WireFormatLite::WriteMessageNoVirtualToArray< ::Blizzard::Telemetry::Fenway::Client::AutoMapSettings>(int field_number_arg, const ::Blizzard::Telemetry::Fenway::Client::AutoMapSettings& value, uint8* target);   // 0x0000000143BCC630
template <>
uint8* WireFormatLite::WriteMessageNoVirtualToArray< ::Blizzard::Telemetry::Fenway::Client::CpuDetails>(int field_number_arg, const ::Blizzard::Telemetry::Fenway::Client::CpuDetails& value, uint8* target);   // 0x0000000143BCC6A0
template <>
uint8* WireFormatLite::WriteMessageNoVirtualToArray< ::Blizzard::Telemetry::Fenway::Client::GameplaySettings>(int field_number_arg, const ::Blizzard::Telemetry::Fenway::Client::GameplaySettings& value, uint8* target);   // 0x0000000143BCC780
template <>
uint8* WireFormatLite::WriteMessageNoVirtualToArray< ::Blizzard::Telemetry::Fenway::Client::GpuDetails>(int field_number_arg, const ::Blizzard::Telemetry::Fenway::Client::GpuDetails& value, uint8* target);   // 0x0000000143BCC860
template <>
uint8* WireFormatLite::WriteMessageNoVirtualToArray< ::Blizzard::Telemetry::Fenway::Client::GraphicsSettings>(int field_number_arg, const ::Blizzard::Telemetry::Fenway::Client::GraphicsSettings& value, uint8* target);   // 0x0000000143BCC8D0
template <>
uint8* WireFormatLite::WriteMessageNoVirtualToArray< ::Blizzard::Telemetry::Fenway::Client::MemoryDetails>(int field_number_arg, const ::Blizzard::Telemetry::Fenway::Client::MemoryDetails& value, uint8* target);   // 0x0000000143BCC940
template <>
uint8* WireFormatLite::WriteMessageNoVirtualToArray< ::Blizzard::Telemetry::Fenway::Client::UISettings>(int field_number_arg, const ::Blizzard::Telemetry::Fenway::Client::UISettings& value, uint8* target);   // 0x0000000143BCCA20
template <>
uint8* WireFormatLite::WriteMessageNoVirtualToArray< ::Blizzard::Telemetry::Fenway::Client::UserData>(int field_number_arg, const ::Blizzard::Telemetry::Fenway::Client::UserData& value, uint8* target);   // 0x0000000143BCCA90

}  // namespace internal
}  // namespace protobuf
}  // namespace google
