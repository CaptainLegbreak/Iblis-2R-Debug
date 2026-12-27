// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2SkillsTxt;
struct UNIT;
struct D2SkillsTxt
{
    short n00;                              // 0x00
    char _unk0x02[0x20E];
    int dwSkillPoints;                  // 0x210
};

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
int SkillsGetLevel(void*, void*, int, unsigned char);   // 0x00000001409D5AE0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000143F48510
bool sub_0000000143F48510(int nArg1)
{
    bool bLocal1 = false;
    UNIT* pLocal2 = UnitGetControl(sub_0000000140367E00());
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pLocal2);
    int nLocal4 = STATLIST_GetUnitBaseStat(pLocal2, 5, 0);
    if (nLocal4 > 0)
    {
        D2SkillsTxt* pLocal5 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal3, nArg1);
        if (pLocal5)
        {
            int nLocal6 = SkillsGetLevel(pLocal2, sub_00000001409D4A50(pLocal2, nArg1, -1), 0, 0);
            bLocal1 = (pLocal5->dwSkillPoints == -1 || nLocal4 >= sub_0000000140AE7590(nLocal3, (UNIT*)pLocal2, pLocal5->dwSkillPoints, nArg1, nLocal6)) && nLocal6 <= DataTablesGetSkillMax(nLocal3, pLocal5->n00) && !StatsGetState_1409D1C80(pLocal2, 54);
        }
    }
    return bLocal1;
}
