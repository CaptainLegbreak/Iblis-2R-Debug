// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"

struct D2GameStrc;
struct D2SkillsTxt;
struct Object_1409F65C0;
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
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void UNITS_SetFlag(UNIT*, int, int);   // 0x00000001409F3AA0
void sub_00000001409F65C0(Object_1409F65C0*, int);   // 0x00000001409F65C0
// iblis: differs the types here are placeholders, and the code is the same
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
int sub_0000000140BF59E0(void*, void*, int, int, int, int, int);   // 0x0000000140BF59E0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140BFBD50(void*, void*, int, int, int, int);   // 0x0000000140BFBD50
// iblis: differs the types here are placeholders, and the code is the same
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50

// 0x0000000140BF1C20
void sub_0000000140BF1C20(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5)
{
    int nLocal1 = nArg3;
    int nLocal2 = nArg4;
    int nSkillCastId = nArg5;
    D2SkillsTxt* pLocal3 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nLocal2);
    if (!pLocal3 || pLocal3->nA0 < 0 || pLocal3->nA0 >= DataTablesGetNumStates(pArg1->gameVersion))
    {
        EVENT_DeleteEvent(pArg1, pArg2, 9, nLocal1);
        return;
    }
    if (UnitIsDead(pArg2))
    {
        EVENT_DeleteEvent(pArg1, pArg2, 9, nLocal1);
        return;
    }
    int nLocal4 = StatsGetCurrentStat(pArg2, 151, (unsigned short)nLocal2);
    if (nLocal4 <= 0)
    {
        EVENT_DeleteEvent(pArg1, pArg2, 9, nLocal1);
        return;
    }
#line 3734 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    D2_ASSERT(nSkillCastId && nSkillCastId != 0xFFFFFFFFU);
    int nLocal5 = GetUnitCastId(pArg2);
    sub_00000001409F65C0((Object_1409F65C0*)pArg2, nSkillCastId);
    UNITS_SetFlag(pArg2, 0x20000000, 1);
    sub_0000000140BF59E0(pArg1, pArg2, nLocal2, nLocal4, 1, 1, 0);
    UNITS_SetFlag(pArg2, 0x20000000, 0);
    sub_0000000140BFBD50(pArg1, pArg2, nLocal1, nLocal2, nLocal4, nSkillCastId);
    sub_00000001409F65C0((Object_1409F65C0*)pArg2, nLocal5);
}
