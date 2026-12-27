// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2AiControlStrc;
struct UNIT;
struct D2AiControlStrc
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    int n48;                                // 0x48
    int n4C;                                // 0x4C
};


// 0x0000000140CC43A0
void sub_0000000140CC43A0(UNIT* pArg1, int nArg2, int nArg3)
{
    D2AiControlStrc* pLocal1 = CMNACCESS_GetMonsterUnk30(pArg1);
    if (pLocal1)
    {
        switch (nArg2)
        {
        case 1:
            pLocal1->n44 = nArg3;
            break;
        case 2:
            pLocal1->n48 = nArg3;
            break;
        case 3:
            pLocal1->n4C = nArg3;
        }
    }
}
