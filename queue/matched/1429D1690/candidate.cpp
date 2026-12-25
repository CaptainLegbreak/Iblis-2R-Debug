// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1429D1690;
struct Object_1429D1690_1;
struct Object_1429D1690_2;
struct Object_1429D1690_3;
struct Object_1429D1690_3
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};
struct Object_1429D1690_2
{
    char _unk0x00[0x10];
};
struct Object_1429D1690_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_1429D1690* p08;                  // 0x08
    char _unk0x10[0x80];
    Object_1429D1690_2 t90;                 // 0x90
};
struct Object_1429D1690
{
    Object_1429D1690_2 t00;                 // 0x00
    char _unk0x10[0x10];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    void* p28;                              // 0x28
    char _unk0x30[0x8];
};

void sub_00000001429D0830(void*);   // 0x00000001429D0830
void sub_00000001429F1BD0(void*);   // 0x00000001429F1BD0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429D1690
void sub_00000001429D1690(Object_1429D1690_1* pArg1)
{
    Object_1429D1690* pLocal1 = &pArg1->p08[pArg1->n00 - 1];
    if (pLocal1->n20 != 0 && memcmp((const void*)(&pLocal1->t00), (const void*)(&pArg1->t90), 16))
    {
        sub_00000001429D0830(pArg1);
        return;
    }
    (void)(!pLocal1->p28 || (_wassert((wchar_t const*)L"curr_cmd->UserCallback == 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_draw.cpp", 479), 0));
    Object_1429D1690_3* pLocal2 = (Object_1429D1690_3*)((char*)pLocal1 - 56);
    if (pLocal1->n20 == 0 && pArg1->n00 > 1 && !memcmp((const void*)(&pArg1->t90), (const void*)pLocal2, 28) && !pLocal2->p28)
    {
        sub_00000001429F1BD0(&pArg1->n00);
        return;
    }
    pLocal1->t00 = pArg1->t90;
}
