// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_14063C170;
struct Object_14063C170_1;
struct Object_14063C170_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    void* p18;                              // 0x18
    Object_14063C170_1* p20;                // 0x20
    Object_14063C170_1* p28;                // 0x28
};
struct Object_14063C170
{
    char _unk0x00[0xE0];
    Object_14063C170_1* pE0;                // 0xE0
};

void* sub_000000014063CDB0(void*);   // 0x000000014063CDB0
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x000000014063C170
void* sub_000000014063C170(Object_14063C170* hUnit, int nArg2, int nArg3, int nArg4, int nArg5, void* pArg6, int nArg7, int nArg8)
{
#line 67 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnitEvent.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return nullptr;
    Object_14063C170* pLocal1 = hUnit;
    Object_14063C170_1* pLocal2 = (Object_14063C170_1*)sub_000000014063CDB0(sub_0000000141A00380());
    pLocal2->n00 = nArg2;
    pLocal2->n0C = nArg3;
    pLocal2->n10 = nArg4;
    pLocal2->n14 = nArg5;
    pLocal2->p18 = pArg6;
    pLocal2->p28 = pLocal1->pE0;
    pLocal2->n04 = nArg7;
    pLocal2->n08 = nArg8;
    if (pLocal1->pE0)
    {
        Object_14063C170_1* pLocal3 = pLocal1->pE0;
        pLocal3->p20 = pLocal2;
    }
    pLocal1->pE0 = pLocal2;
    return pLocal2;
}
