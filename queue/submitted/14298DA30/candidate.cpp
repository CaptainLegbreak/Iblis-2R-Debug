// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14298DA30;
struct Object_14298DA30_1;
struct Object_14298DA30_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_14298DA30* p08;                  // 0x08
};
struct Object_14298DA30
{
    char _unk0x00[0x20];
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014298DA30
void* sub_000000014298DA30(Object_14298DA30_1* pArg1, Object_14298DA30* pArg2)
{
    (void)(pArg2 >= pArg1->p08 && pArg2 < &pArg1->p08[pArg1->n00] || (_wassert((wchar_t const*)L"it >= Data && it < Data+Size", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.h", 0x56C), 0));
    long long nLocal1 = pArg2 - pArg1->p08;
    memcpy(&pArg1->p08[nLocal1], (const void*)(&pArg1->p08[nLocal1] + 1), ((long long)pArg1->n00 - nLocal1 - 1) * 32);
    --pArg1->n00;
    return &pArg1->p08[nLocal1];
}
