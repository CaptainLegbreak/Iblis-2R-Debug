// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2AiControlStrc;
struct D2GameStrc;
struct D2StatListStrc;
struct UNIT;

void SKILLS_RemoveStateAndRefreshPassives(unsigned char, UNIT*, int, D2StatListStrc*);   // 0x0000000140BF1460
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50
void sub_0000000140CC00A0(void*, void*, void*, int);   // 0x0000000140CC00A0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E760B0(void*, void*, int, int);   // 0x0000000140E760B0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E30BC0
void sub_0000000140E30BC0(unsigned char nArg1, UNIT* pArg2, int nArg3, D2StatListStrc* pArg4)
{
    if (!pArg2)
        return;
    sub_0000000140E760B0(SUNIT_GetGameFromUnit(pArg2), pArg2, 1, nArg3);
    if (UnitGetType(pArg2) == 1)
    {
        D2AiControlStrc* pLocal1 = CMNACCESS_GetMonsterUnk30(pArg2);
        D2GameStrc* pLocal2 = SUNIT_GetGameFromUnit(pArg2);
        sub_0000000140CC00A0(pLocal2, pArg2, pLocal1, 0);
    }
    SKILLS_RemoveStateAndRefreshPassives(nArg1, pArg2, nArg3, pArg4);
}
