// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140E760B0;
struct Object_140E760B0_1;
struct Object_140E760B0_2;
struct Object_140E760B0_2
{
    char _unk0x00[0x30];
    Object_140E760B0_1* p30;                // 0x30
};
struct Object_140E760B0_1
{
    char _unk0x00[0x2];
    unsigned short n02;                     // 0x02
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x1C];
    Object_140E760B0_2* p28;                // 0x28
    Object_140E760B0_1* p30;                // 0x30
};
struct Object_140E760B0
{
    char _unk0x00[0xE0];
    Object_140E760B0_1* pE0;                // 0xE0
};

void sub_0000000140E767C0(void*, void*);   // 0x0000000140E767C0
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140E760B0
void sub_0000000140E760B0(void* pArg1, Object_140E760B0* hUnit, int nArg3, int nArg4)
{
#line 128 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitEvent.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return;
    Object_140E760B0* pLocal1 = hUnit;
    Object_140E760B0_1* pLocal2 = pLocal1->pE0;
    while (pLocal2)
    {
        Object_140E760B0_1* pLocal3 = pLocal2->p30;
        if (pLocal2->n04 == nArg3 && pLocal2->n08 == nArg4)
        {
            if (pLocal2->n02 & 1)
                pLocal2->n02 |= 2;
            else
            {
                if (pLocal2->p28)
                    pLocal2->p28->p30 = pLocal2->p30;
                else
                    pLocal1->pE0 = pLocal2->p30;
                if (pLocal2->p30)
                    pLocal2->p30->p28 = pLocal2->p28;
                void* pLocal4 = sub_0000000141A00380();
                sub_0000000140E767C0(pLocal4, pLocal2);
            }
        }
        pLocal2 = pLocal3;
    }
}
