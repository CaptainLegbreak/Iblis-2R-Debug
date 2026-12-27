// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2GameStrc;
struct D2MonStatsTxt;
struct UNIT;
struct D2MonStatsTxt
{
    char _unk0x00[0x1C4];
    short a1C4[1];                      // 0x1C4
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
int sub_0000000140899EF0(unsigned char, int);   // 0x0000000140899EF0
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the types here are placeholders, and the code is the same
int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
UNIT* sub_0000000140D78200(D2GameStrc*, UNIT*, int, int);   // 0x0000000140D78200
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140E32B10(void*, int);   // 0x0000000140E32B10
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E2A360
int sub_0000000140E2A360(D2GameStrc* pArg1, UNIT* hPlayer, int nArg3)
{
#line 3128 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    D2_ASSERT(hPlayer);
    if (!hPlayer)
        return nArg3;
    UNIT* pLocal1 = sub_0000000140D78200(pArg1, hPlayer, 3, 0);
    if (!pLocal1)
        return nArg3;
    if (UnitGetType(pLocal1) != 1)
        return nArg3;
    if (UnitGetClassEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp", 0xC46) != 290)
        return nArg3;
    if (nArg3 != 0)
    {
        int nLocal2 = UnitGetClassEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp", 0xC4D);
        unsigned char nLocal3 = pArg1->gameVersion;
        D2MonStatsTxt* pLocal4 = (D2MonStatsTxt*)sub_00000001403A85A0(nLocal3, nLocal2);
        if (!pLocal4 || pLocal4->a1C4[0] < 0)
            return nArg3;
        int nLocal5 = sub_0000000140899EF0(pArg1->gameVersion, pLocal4->a1C4[0]);
        nArg3 -= sub_0000000140E32B10(pLocal1, nArg3 * nLocal5 / 100);
    }
    else
    {
        int nLocal6 = StatsGetCurrentMaxHP(pLocal1);
        STATLIST_SetUnitStat(pLocal1, 6, nLocal6, 0);
    }
    return nArg3;
}
