// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2R/Drlg.h"

struct Object_1410AC670;
struct Object_1410AC670
{
    char _unk0x00[0x1E30];
    bool b1E30;                             // 0x1E30
};

int sub_0000000140A2A5E0(void*);   // 0x0000000140A2A5E0
// iblis: differs the types here are placeholders, and the code is the same
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void sub_0000000142B85310(void*, unsigned char);   // 0x0000000142B85310
// iblis: differs the function keeps parameters of other sizes

// 0x00000001410AC670
void sub_00000001410AC670(Object_1410AC670* pArg1, DRLG_ROOM* pArg2)
{
    pArg1->b1E30 = !sub_0000000140A2A5E0(pArg2);
    switch (pArg2->ptDrlgLevel->eLevelId)
    {
    case 74:
    case 120:
    case 121:
    case 137:
        pArg1->b1E30 = false;
        break;
    case 124:
        pArg1->b1E30 = true;
    }
    unsigned char* pLocal1 = sub_0000000142B78350();
    bool bLocal2 = pArg1->b1E30;
    sub_0000000142B85310(pLocal1, bLocal2);
}
