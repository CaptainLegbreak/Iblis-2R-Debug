// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1429C7280;
struct Object_1429C7280_1;
struct Object_1429C7280_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    Object_1429C7280* p08;                  // 0x08
};
struct Object_1429C7280
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
};

int sub_00000001429C5F70(void*, int);   // 0x00000001429C5F70
void sub_00000001429C8930(void*, int);   // 0x00000001429C8930
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429C7280
void* sub_00000001429C7280(Object_1429C7280_1* pArg1, Object_1429C7280* pArg2, void* pArg3)
{
    (void)(pArg2 >= pArg1->p08 && pArg2 <= &pArg1->p08[pArg1->n00] || (_wassert((wchar_t const*)L"it >= Data && it <= Data+Size", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.h", 0x56F), 0));
    long long nLocal1 = pArg2 - pArg1->p08;
    if (pArg1->n00 == pArg1->n04)
        sub_00000001429C8930(pArg1, sub_00000001429C5F70(pArg1, pArg1->n00 + 1));
    if (nLocal1 < (long long)pArg1->n00)
        memcpy(&(&pArg1->p08[nLocal1] + 1)->n00, (const void*)(&pArg1->p08[nLocal1]), ((long long)pArg1->n00 - nLocal1) * 16);
    memcpy(&pArg1->p08[nLocal1], pArg3, 16);
    ++pArg1->n00;
    return &pArg1->p08[nLocal1];
}
