// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A0C5E0;
struct Object_142A0C5E0
{
    char _unk0x00[0x8];
    bool* p08;                              // 0x08
};

void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x0000000142A0C5E0
bool sub_0000000142A0C5E0(Object_142A0C5E0* pArg1, int nArg2)
{
    (void)(pArg1->p08 || (_wassert((const wchar_t*)L"Buf.Data != 0", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.h", 0x6DC), 0));
    return pArg1->p08[nArg2];
}
