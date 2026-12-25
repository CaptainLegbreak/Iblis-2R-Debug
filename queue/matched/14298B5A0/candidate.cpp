// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14298B5A0;
struct Object_14298B5A0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int* p08;                               // 0x08
};

void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x000000014298B5A0
void* sub_000000014298B5A0(Object_14298B5A0* pArg1, int nArg2)
{
    (void)(nArg2 < pArg1->n00 || (_wassert((const wchar_t*)L"i < Size", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.h", 0x555), 0));
    return &pArg1->p08[nArg2];
}
