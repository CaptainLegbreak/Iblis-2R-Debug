// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140B00AA0;
struct Object_140B00DC0;
struct Object_140B00DC0_1;
struct Object_140B00DC0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1];
    short n02;                              // 0x02
};
#pragma pack(push, 1)
struct Object_140B00DC0
{
    unsigned char bCount;                   // 0x00
    char _unk0x01[0x1];
    Object_140B00DC0_1 at02[1];             // 0x02
};
#pragma pack(pop)

void sub_0000000140B00AA0(Object_140B00AA0*, unsigned short, int);   // 0x0000000140B00AA0
void sub_0000000140B01260(void*);   // 0x0000000140B01260

// 0x0000000140B00DC0
void sub_0000000140B00DC0(Object_140B00AA0* pArg1, Object_140B00DC0* pMsgList)
{
    Object_140B00AA0* pTextHead = pArg1;
#line 256 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Text\\Text.cpp"
    D2_ASSERT(pTextHead != nullptr);
#line 257 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Text\\Text.cpp"
    D2_ASSERT(pMsgList != nullptr);
    sub_0000000140B01260(pTextHead);
#line 262 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Text\\Text.cpp"
    D2_ASSERT(pMsgList->bCount < 8);
    for (int nLocal1 = 0; nLocal1 < pMsgList->bCount; ++nLocal1)
    {
        sub_0000000140B00AA0(pArg1, pMsgList->at02[nLocal1].n02, pMsgList->at02[nLocal1].n00);
    }
}
