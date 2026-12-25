// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140D867D0;
struct Object_140D867D0_1;
struct Object_140D867D0_2;
struct Object_140D867D0_3;
struct Object_140D867D0_3
{
    char _unk0x00[0x5670];
    Object_140D867D0* p5670;                // 0x5670
};
struct Object_140D867D0_2
{
    char _unk0x00[0x8];
    Object_140D867D0_2* p08;                // 0x08
};
struct Object_140D867D0_1
{
    char _unk0x00[0x8];
    Object_140D867D0_2* p08;                // 0x08
    Object_140D867D0_1* p10;                // 0x10
};
struct Object_140D867D0
{
    char _unk0x00[0x8];
    Object_140D867D0_1* p08;                // 0x08
};

void sub_0000000140D881B0(void*, void*);   // 0x0000000140D881B0
void sub_0000000140D88240(void*, void*);   // 0x0000000140D88240
void sub_0000000140D882D0(void*, void*);   // 0x0000000140D882D0
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140D867D0
void sub_0000000140D867D0(Object_140D867D0_3* ptGame)
{
    Object_140D867D0* pLocal1 = nullptr;
    Object_140D867D0_1* pLocal2 = nullptr;
    Object_140D867D0_1* pLocal3 = nullptr;
    Object_140D867D0_2* pLocal4 = nullptr;
    Object_140D867D0_2* pLocal5 = nullptr;
#line 46 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\Party.cpp"
    D2_ASSERT(ptGame);
    if (!ptGame->p5670)
        return;
    pLocal1 = ptGame->p5670;
    pLocal2 = pLocal1->p08;
    while (pLocal2)
    {
        pLocal3 = pLocal2->p10;
        pLocal4 = pLocal2->p08;
        while (pLocal4)
        {
            pLocal5 = pLocal4->p08;
            void* pLocal6 = sub_0000000141A00380();
            sub_0000000140D88240(pLocal6, pLocal4);
            pLocal4 = pLocal5;
        }
        void* pLocal7 = sub_0000000141A00380();
        sub_0000000140D881B0(pLocal7, pLocal2);
        pLocal2 = pLocal3;
    }
    void* pLocal8 = sub_0000000141A00380();
    sub_0000000140D882D0(pLocal8, pLocal1);
    ptGame->p5670 = nullptr;
}
