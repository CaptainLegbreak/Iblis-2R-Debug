// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1429D17A0;
struct Object_1429D17A0_1;
struct Object_1429D17A0_2;
struct Object_1429D17A0_2
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};
struct Object_1429D17A0_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_1429D17A0* p08;                  // 0x08
    char _unk0x10[0x80];
    unsigned char n90;                      // 0x90
    char _unk0x91[0xF];
    void* pA0;                              // 0xA0
};
struct Object_1429D17A0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    void* p28;                              // 0x28
    char _unk0x30[0x8];
};

void sub_00000001429D0830(void*);   // 0x00000001429D0830
void sub_00000001429F1BD0(void*);   // 0x00000001429F1BD0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429D17A0
void sub_00000001429D17A0(Object_1429D17A0_1* pArg1)
{
    Object_1429D17A0* pLocal1 = &pArg1->p08[pArg1->n00 - 1];
    if (pLocal1->n20 != 0 && pLocal1->p10 != pArg1->pA0)
    {
        sub_00000001429D0830(pArg1);
        return;
    }
    (void)(!pLocal1->p28 || (_wassert((wchar_t const*)L"curr_cmd->UserCallback == 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_draw.cpp", 501), 0));
    Object_1429D17A0_2* pLocal2 = (Object_1429D17A0_2*)((char*)pLocal1 - 56);
    if (pLocal1->n20 == 0 && pArg1->n00 > 1 && !memcmp((const void*)(&pArg1->n90), (const void*)pLocal2, 28) && !pLocal2->p28)
    {
        sub_00000001429F1BD0(&pArg1->n00);
        return;
    }
    pLocal1->p10 = pArg1->pA0;
}
