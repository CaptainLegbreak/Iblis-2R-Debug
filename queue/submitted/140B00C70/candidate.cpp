// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

struct Object_140B00C70;
struct Object_140B00C70_1;
struct Object_140B00C70_2;
struct Object_140B00C70_3;
struct Object_140B00C70_3
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1];
    short n02;                              // 0x02
};
struct Object_140B00C70_2
{
    short n00;                              // 0x00
    char _unk0x02[0x2];
    unsigned char n04;                      // 0x04
    char _unk0x05[0x3];
    Object_140B00C70_2* p08;                // 0x08
};
#pragma pack(push, 1)
struct Object_140B00C70_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1];
    Object_140B00C70_3 at02[1];             // 0x02
};
#pragma pack(pop)
struct Object_140B00C70
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    Object_140B00C70_2* p08;                // 0x08
};

// 0x0000000140B00C70
void sub_0000000140B00C70(Object_140B00C70* pArg1, Object_140B00C70_1* pMsgList)
{
    Object_140B00C70* pTextHead = pArg1;
#line 228 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Text\\Text.cpp"
    D2_ASSERT(pTextHead != nullptr);
#line 229 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Text\\Text.cpp"
    D2_ASSERT(pMsgList != nullptr);
    memset(pMsgList, 0, 34);
    Object_140B00C70_2* pLocal1 = pTextHead->p08;
    pMsgList->n00 = pTextHead->n00;
    int Offset = 0;
    while (pLocal1)
    {
#line 238 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Text\\Text.cpp"
        D2_ASSERT(Offset < 8);
        if (Offset >= 8)
            break;
        pMsgList->at02[Offset].n00 = pLocal1->n04;
        pMsgList->at02[Offset].n02 = pLocal1->n00;
        ++Offset;
        pLocal1 = pLocal1->p08;
    }
}
