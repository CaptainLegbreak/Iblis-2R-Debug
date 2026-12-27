// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2AiControlStrc;
struct D2GameStrc;
struct UNIT;
struct D2AiControlStrc
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
};

int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
// iblis: differs the types here are placeholders, and the code is the same
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50
int sub_0000000140CC37F0(void*, void*);   // 0x0000000140CC37F0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140EDF7C0
void sub_0000000140EDF7C0(UNIT* pArg1, UNIT* pArg2)
{
    D2AiControlStrc* pLocal1 = CMNACCESS_GetMonsterUnk30(pArg1);
    if (pArg2)
    {
        int nLocal2 = pLocal1->n44;
        D2GameStrc* pLocal3 = SUNIT_GetGameFromUnit(pArg1);
        UNIT* pLocal4 = SUNIT_GetServerUnit(pLocal3, 1, nLocal2);
        if (pLocal4 && sub_0000000140CC37F0(pArg1, pArg2) > sub_0000000140CC37F0(pArg1, pLocal4))
            return;
        pLocal1->n44 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink3.cpp", 885);
        return;
    }
    pLocal1->n44 = -1;
}
