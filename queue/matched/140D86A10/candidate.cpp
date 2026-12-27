// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140D86A10;
struct D2GameStrc;
struct Object_140D86A10_2;
struct Object_140D86A10_2
{
    unsigned short n00;                     // 0x00
    char _unk0x02[0xE];
    Object_140D86A10_2* p10;                // 0x10
};
struct D2GameStrc
{
    char _unk0x00[0x5670];
    Object_140D86A10* hParty;           // 0x5670
};
struct Object_140D86A10
{
    char _unk0x00[0x8];
    Object_140D86A10_2* p08;                // 0x08
};

void sub_0000000140D87870(void*, void*);   // 0x0000000140D87870
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140D86A10
void sub_0000000140D86A10(D2GameStrc* pArg1, unsigned short nArg2)
{
    Object_140D86A10* ptSystem = pArg1->hParty;
    Object_140D86A10_2* pLocal1 = nullptr;
    Object_140D86A10_2* pLocal2 = nullptr;
#line 177 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\Party.cpp"
    D2_ASSERT(ptSystem);
    pLocal1 = ptSystem->p08;
    while (pLocal1)
    {
        if (pLocal1->n00 == nArg2)
        {
            if (pLocal2)
                pLocal2->p10 = pLocal1->p10;
            else
                ptSystem->p08 = pLocal1->p10;
            sub_0000000140D87870(pArg1, pLocal1);
            break;
        }
        pLocal2 = pLocal1;
        pLocal1 = pLocal1->p10;
    }
}
