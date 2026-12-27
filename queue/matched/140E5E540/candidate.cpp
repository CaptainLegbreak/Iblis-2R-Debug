// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2GameStrc;
struct D2SkillsTxt;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x68];
    short an68[1];                          // 0x68
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;                 // 0x106
};

int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140ADB7C0(void*, int);   // 0x0000000140ADB7C0
// iblis: differs the types here are placeholders, and the code is the same
UNIT* sub_0000000140BF0E50(D2GameStrc*, int, UNIT*, int, int, int, int, int, int, int, int);   // 0x0000000140BF0E50
void Drain(D2GameStrc*, UNIT*, UNIT*, int, bool);   // 0x0000000140C1E780
// iblis: differs the types here are placeholders, and the code is the same
void FreeCombat(D2GameStrc*, UNIT*, UNIT*);   // 0x0000000140C22DB0
// iblis: differs the types here are placeholders, and the code is the same
UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E5E540
int sub_0000000140E5E540(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    UNIT* pLocal2 = SUNIT_GetTargetUnit(pArg1, pArg2);
    if (!pLocal2)
        return 0;
    Drain(pArg1, pArg2, pLocal2, 0, true);
    FreeCombat(pArg1, pArg2, pLocal2);
    int nLocal3 = pLocal1->an68[0];
    if (nLocal3 < 0 && UnitGetType(pArg2) == 1)
        nLocal3 = sub_0000000140ADB7C0(pArg2, 1);
    if (nLocal3 < 0 || nLocal3 >= DataTablesGetNumMissileStats(pArg1->gameVersion))
        return 0;
    sub_0000000140BF0E50(pArg1, nLocal3, pArg2, nArg3, nArg4, GetUnitCastId(pArg2), 0, 0, 0, 0, 1);
    return 1;
}
