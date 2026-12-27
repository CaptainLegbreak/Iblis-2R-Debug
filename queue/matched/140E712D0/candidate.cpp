// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"

struct D2SkillsTxt;
struct D2StatListStrc;
struct D2UnitStrc;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x1B8];
    int an1B8[1];                           // 0x1B8
};

D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140912830(UNIT*, int, int, unsigned short);   // 0x0000000140912830
int sub_0000000140916610(void*);   // 0x0000000140916610
int sub_00000001409166D0(void*);   // 0x00000001409166D0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E74C80(void*);   // 0x0000000140E74C80
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E712D0
int sub_0000000140E712D0(D2UnitStrc* pArg1, int nArg2)
{
    D2StatListStrc* pLocal1 = STATLIST_GetStatListFromUnitAndState(pArg1, 114);
    int nLocal2 = sub_0000000140916610(pLocal1);
    int nLevel = sub_00000001409166D0(pLocal1);
#line 1281 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillEMonst.cpp"
    D2_ASSERT(nLevel > 0);
    nArg2 = nArg2;
    if (StatsGetCurrentStat((UNIT*)pArg1, 6, 0) >= nArg2)
    {
        sub_0000000140912830((UNIT*)pArg1, 6, -nArg2, 0);
        D2SkillsTxt* pLocal3 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(UnitGetGameVersion((UNIT const*)pArg1), nLocal2);
        if (StatsGetCurrentStat((UNIT*)pArg1, 6, 0) < pLocal3->an1B8[4] << 8)
            sub_0000000140E74C80(pArg1);
        return 1;
    }
    else
    {
        sub_0000000140E74C80(pArg1);
        STATLIST_SetUnitStat((UNIT*)pArg1, 6, 256, 0);
        return 0;
    }
}
