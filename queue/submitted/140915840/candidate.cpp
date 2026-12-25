// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140915840;
struct Object_140915840_1;
struct Object_140915840_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140915840
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};

void StatListAddStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140915220
// iblis: differs its verified types are not declared in this unit
void* sub_00000001409226C0(void*);   // 0x00000001409226C0
void* sub_0000000140922970(void*);   // 0x0000000140922970

// 0x0000000140915840
void sub_0000000140915840(unsigned char nArg1, void* hSumList, Object_140915840* hAddList)
{
#line 3308 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(hSumList && hAddList);
    if (!hSumList || !hAddList)
        return;
    Object_140915840* pLocal1 = hAddList;
    void* pLocal2 = &pLocal1->n30;
    Object_140915840_1* pLocal3 = (Object_140915840_1*)sub_00000001409226C0(pLocal2);
    for (Object_140915840_1* pLocal4 = (Object_140915840_1*)sub_0000000140922970(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_140915840_1* pLocal5 = pLocal3;
        StatListAddStat(nArg1, hSumList, pLocal5->n00 >> 16 & 0xFFFF, pLocal5->n04, (unsigned short)(pLocal5->n00 & 0xFFFF));
    }
}
