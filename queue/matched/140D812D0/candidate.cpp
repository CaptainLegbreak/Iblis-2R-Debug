// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_MONSTER = 1,
};
struct Object_140D812D0;
struct Object_140D812D0_1;
struct D2InactiveMonsterStrc;
struct D2InactiveMonsterStrc
{
    char _unk0x00[0xC];
    int nUnitGUID;                      // 0x0C
    char _unk0x10[0x10];
    void* pMinionList;                  // 0x20
    char _unk0x28[0xA8];
    D2InactiveMonsterStrc* pNext;       // 0xD0
};
struct Object_140D812D0_1
{
    char _unk0x00[0x10];
    D2InactiveMonsterStrc* p10;         // 0x10
    char _unk0x18[0x8];
    Object_140D812D0_1* p20;                // 0x20
};
struct Object_140D812D0
{
    char _unk0x00[0x1B8];
    unsigned char n1B8;                     // 0x1B8
};

void sub_0000000140CC4A10(void*, void*);   // 0x0000000140CC4A10
void sub_0000000140D83140(void*, void*);   // 0x0000000140D83140
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140D86240(void*, void*);   // 0x0000000140D86240

// 0x0000000140D812D0
void sub_0000000140D812D0(Object_140D812D0* pArg1, unsigned short wType, int nArg3, unsigned char nArg4)
{
#line 838 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitInactive.cpp"
    D2_ASSERT(wType == UNIT_MONSTER);
    void* pLocal1 = &pArg1->n1B8;
    Object_140D812D0_1* pLocal2 = *(Object_140D812D0_1**)sub_0000000140D86240(pLocal1, (void*)(unsigned long long)(unsigned int)nArg4);
    while (pLocal2)
    {
        D2InactiveMonsterStrc* pLocal3 = pLocal2->p10;
        D2InactiveMonsterStrc* pLocal4 = nullptr;
        while (pLocal3)
        {
            if (pLocal3->nUnitGUID == nArg3)
            {
                if (pLocal3 == pLocal2->p10)
                    pLocal2->p10 = pLocal3->pNext;
                else
                    pLocal4->pNext = pLocal3->pNext;
                sub_0000000140CC4A10(pArg1, pLocal3->pMinionList);
                sub_0000000140D83140(pArg1, pLocal3);
                return;
            }
            pLocal4 = pLocal3;
            pLocal3 = pLocal3->pNext;
        }
        pLocal2 = pLocal2->p20;
    }
}
