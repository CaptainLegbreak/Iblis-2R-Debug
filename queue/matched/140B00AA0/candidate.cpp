// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140B00AA0;
struct Object_140B00AA0_1;
struct Object_140B00AA0_1
{
    unsigned short n00;                     // 0x00
    char _unk0x02[0x2];
    int n04;                                // 0x04
    Object_140B00AA0_1* p08;                // 0x08
};
struct Object_140B00AA0
{
    short n00;                              // 0x00
    char _unk0x02[0x6];
    Object_140B00AA0_1* p08;                // 0x08
};

void* sub_0000000140B01A40(void*);   // 0x0000000140B01A40
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140B00AA0
void sub_0000000140B00AA0(Object_140B00AA0* pArg1, unsigned short nArg2, int nArg3)
{
    Object_140B00AA0* pTextHead = pArg1;
#line 87 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Text\\Text.cpp"
    D2_ASSERT(pTextHead);
    Object_140B00AA0_1* pLocal1 = pTextHead->p08;
    Object_140B00AA0_1* pLocal2 = (Object_140B00AA0_1*)sub_0000000140B01A40(sub_0000000141A00380());
    pLocal2->p08 = pLocal1;
    pLocal2->n00 = nArg2;
    pLocal2->n04 = nArg3;
    pTextHead->p08 = pLocal2;
    ++pTextHead->n00;
}
