// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140D86930;
struct Object_140D86930_1;
struct D2GameStrc;
struct Object_140D86930_1
{
    unsigned short n00;                     // 0x00
    char _unk0x02[0xE];
    Object_140D86930_1* p10;                // 0x10
};
struct Object_140D86930
{
    char _unk0x00[0x8];
    Object_140D86930_1* p08;                // 0x08
};
struct D2GameStrc
{
    char _unk0x00[0x5670];
    Object_140D86930* hParty;           // 0x5670
};

int sub_0000000140D877A0(D2GameStrc*);   // 0x0000000140D877A0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140D88320(void*);   // 0x0000000140D88320
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140D86930
unsigned short sub_0000000140D86930(D2GameStrc* pArg1)
{
    Object_140D86930* ptSystem = pArg1->hParty;
    Object_140D86930_1* ptParty = nullptr;
#line 125 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\Party.cpp"
    D2_ASSERT(ptSystem);
    ptParty = (Object_140D86930_1*)sub_0000000140D88320(sub_0000000141A00380());
#line 127 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\Party.cpp"
    D2_ASSERT(ptParty);
    ptParty->n00 = sub_0000000140D877A0(pArg1);
    ptParty->p10 = ptSystem->p08;
    ptSystem->p08 = ptParty;
    return ptParty->n00;
}
