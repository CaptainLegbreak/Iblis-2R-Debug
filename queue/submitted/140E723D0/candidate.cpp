// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2GameStrc;
struct D2SkillsTxt;
struct ROOM;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0xA0];
    short nA0;                              // 0xA0
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;                 // 0x106
};

int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int D2GAME_GetXAndYFromTargetUnit(D2GameStrc*, UNIT*, int*, int*);   // 0x0000000140BF4070
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
// iblis: differs the types here are placeholders, and the code is the same
UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
// iblis: differs the types here are placeholders, and the code is the same
int PlayerTrackMovement_ValidateMove(void*, void*, void*, int, int, int, int);   // 0x0000000140C9DF60
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140E5FC60(void*, UNIT*, int, int);   // 0x0000000140E5FC60
void sub_0000000140E74210(void*, void*, void*, int, int, int);   // 0x0000000140E74210
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E743D0(void*, void*, void*, int, int);   // 0x0000000140E743D0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E723D0
int sub_0000000140E723D0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    if (pLocal1->nA0 < 0 || pLocal1->nA0 >= DataTablesGetNumStates(pArg1->gameVersion))
        return 0;
    UNIT* pLocal2 = SUNIT_GetOwner(pArg1, pArg2);
    UNIT* pLocal3 = SUNIT_GetTargetUnit(pArg1, pArg2);
    if (pLocal2)
    {
        int nLocal4;
        int nLocal5;
        D2GAME_GetXAndYFromTargetUnit(pArg1, pArg2, &nLocal4, &nLocal5);
        PlayerTrackMovement_ValidateMove(pArg1, pArg2, nullptr, nLocal4, nLocal5, 0, 0);
        sub_0000000140E743D0(pArg1, pArg2, pLocal2, nArg3, nArg4);
    }
    else if (!pLocal3)
        return sub_0000000140E5FC60(pArg1, pArg2, nArg3, nArg4);
    else if (SUNIT_GetOwner(pArg1, pLocal3) || UnitIsDead(pLocal3))
        return 0;
    else
    {
        int nLocal6 = UnitGetGameY(pLocal3);
        int nLocal7 = UnitGetGameX(pLocal3);
        ROOM* pLocal8 = UnitGetRoom(pLocal3);
        int nLocal9 = PlayerTrackMovement_ValidateMove(pArg1, pArg2, pLocal8, nLocal7, nLocal6, 1, 0);
        if (nLocal9 == 0)
            return 0;
        sub_0000000140E74210(pArg1, pArg2, pLocal3, nArg3, nArg4, GetUnitCastId(pArg2));
    }
    return 1;
}
