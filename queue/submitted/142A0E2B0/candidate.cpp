// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_142A0E2B0;
struct Object_142A0E2B0
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};

void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220
void* sub_0000000143AE6080(unsigned long long);   // 0x0000000143AE6080

// 0x0000000142A0E2B0
void* sub_0000000142A0E2B0(void* pArg1)
{
    void* pLocal1 = &((Object_142A0E2B0*)strlen((const char*)pArg1))->n01;
    void* pLocal2 = sub_0000000143AE6080((unsigned long long)pLocal1);
    (void)(pLocal2 || (_wassert((const wchar_t*)L"buf", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_demo.cpp", 0xFA4), 0));
    return memcpy(pLocal2, pArg1, (unsigned long long)pLocal1);
}
