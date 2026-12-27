// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"

struct Object_140B64340;
struct Object_140B64340_2;
struct Object_140B64340_2
{
    int n00;                                // 0x00
    char _unk0x04[0x38];
    int n3C;                                // 0x3C
};
struct Object_140B64340
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    Object_140B64340* p10;                  // 0x10
};

int sub_0000000140491100(void*, int);   // 0x0000000140491100
void* sub_00000001409AF930(unsigned char, int);   // 0x00000001409AF930
void* sub_0000000140B60B70(void*);   // 0x0000000140B60B70
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140B64340
int sub_0000000140B64340(unsigned char nArg1, DRLG_LEVEL* pArg2, int nArg3)
{
    Object_140B64340* pLocal1 = (*(Object_140B64340 **)&pArg2->p1F0);
    Object_140B64340_2* pLocal2 = nullptr;
    while (pLocal1)
    {
        if (pLocal1->n00 == nArg3)
            break;
        pLocal1 = pLocal1->p10;
    }
    if (!pLocal1)
    {
        pLocal2 = (Object_140B64340_2*)sub_00000001409AF930(nArg1, nArg3);
        pLocal1 = (Object_140B64340*)sub_0000000140B60B70(sub_0000000141A00380());
#line 291 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Outdoors.cpp"
        D2_HALT_ASSERT_TEXT(pLocal2->n3C, "ptPresetDef->nFiles");
        pLocal1->n00 = pLocal2->n00;
        pLocal1->n04 = pLocal2->n3C;
        pLocal1->n08 = sub_0000000140491100((unsigned char*)&pArg2->tSeed, pLocal2->n3C);
        pLocal1->p10 = (*(Object_140B64340 **)&pArg2->p1F0);
        (*(Object_140B64340 **)&pArg2->p1F0) = pLocal1;
    }
    ++pLocal1->n08;
    pLocal1->n08 %= pLocal1->n04;
    return pLocal1->n08;
}
