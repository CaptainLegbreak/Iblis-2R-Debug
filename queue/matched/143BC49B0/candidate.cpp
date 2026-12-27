// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern void* g_000000014B12A3F0;   // 0x000000014B12A3F0
void* InlineString16(void*);   // 0x0000000140339830
void* operator new(unsigned long long);   // 0x00000001437D54F0
namespace google { namespace protobuf { namespace internal {
void DeleteEmptyString();   // 0x0000000143BC4A10
} } }
void sub_0000000143BC5D80(void(*)());   // 0x0000000143BC5D80

// 0x0000000143BC49B0
void sub_0000000143BC49B0()
{
    void* pLocal1 = operator new(40);
    g_000000014B12A3F0 = pLocal1 ? InlineString16(pLocal1) : nullptr;
    sub_0000000143BC5D80(google::protobuf::internal::DeleteEmptyString);
}
