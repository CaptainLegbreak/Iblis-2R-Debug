// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140D7A5A0;
struct Object_140D7A5A0_1;
struct Object_140D7A5A0_2;
struct Object_140D7A5A0_2
{
    char _unk0x00[0x8];
    int current;                            // 0x08
};
struct Object_140D7A5A0_1
{
    Object_140D7A5A0* p00;                  // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    Object_140D7A5A0_2* ptPool;             // 0x10
};
struct Object_140D7A5A0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x10];
    Object_140D7A5A0* p18;                  // 0x18
};

void sub_0000000140D78B10(void*, int);   // 0x0000000140D78B10
void sub_0000000140D7C2D0(void*, void*);   // 0x0000000140D7C2D0
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140D7A5A0
void sub_0000000140D7A5A0(void* pArg1, Object_140D7A5A0_1* ptSet)
{
    Object_140D7A5A0* pLocal1 = ptSet->p00;
    while (pLocal1)
    {
        Object_140D7A5A0* pLocal2 = pLocal1->p18;
        sub_0000000140D78B10(pArg1, pLocal1->n04);
        void* pLocal3 = sub_0000000141A00380();
        sub_0000000140D7C2D0(pLocal3, pLocal1);
        pLocal1 = pLocal2;
    }
    if (ptSet->ptPool)
    {
        ptSet->ptPool->current -= ptSet->n08;
#line 1268 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp"
        D2_ASSERT(ptSet->ptPool->current >= 0);
    }
    ptSet->p00 = nullptr;
    ptSet->n08 = 0;
}
