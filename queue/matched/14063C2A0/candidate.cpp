// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_14063C2A0;
struct Object_14063C2A0_1;
struct Object_14063C2A0_2;
struct Object_14063C2A0_2
{
    char _unk0x00[0x28];
    Object_14063C2A0_1* p28;                // 0x28
};
struct Object_14063C2A0_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x14];
    Object_14063C2A0_2* p20;                // 0x20
    Object_14063C2A0_1* p28;                // 0x28
};
struct Object_14063C2A0
{
    char _unk0x00[0xE0];
    Object_14063C2A0_1* pE0;                // 0xE0
};

void sub_000000014063CD60(void*, void*);   // 0x000000014063CD60
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x000000014063C2A0
void sub_000000014063C2A0(Object_14063C2A0* hUnit, int nArg2, int nArg3)
{
#line 105 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnitEvent.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return;
    Object_14063C2A0* pLocal1 = hUnit;
    Object_14063C2A0_1* pLocal2 = pLocal1->pE0;
    while (pLocal2)
    {
        Object_14063C2A0_1* pLocal3 = pLocal2->p28;
        if (pLocal2->n04 == nArg2 && pLocal2->n08 == nArg3)
        {
            if (pLocal2->p20)
                pLocal2->p20->p28 = pLocal2->p28;
            else
                pLocal1->pE0 = pLocal2->p28;
            if (pLocal2->p28)
                pLocal2->p28->p20 = pLocal2->p20;
            void* pLocal4 = sub_0000000141A00380();
            sub_000000014063CD60(pLocal4, pLocal2);
        }
        pLocal2 = pLocal3;
    }
}
