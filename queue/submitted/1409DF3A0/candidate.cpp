// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1409DF3A0;
struct Object_1409DF3A0_1;
struct Object_1409DF3A0_2;
struct UNIT;
struct Object_1409DF3A0_2
{
    char _unk0x00[0x2];
    char c02;                               // 0x02
};
struct Object_1409DF3A0_1
{
    short n00;                              // 0x00
    char _unk0x02[0x2A];
    char c2C;                               // 0x2C
    char _unk0x2D[0x257];
    unsigned char n284;                     // 0x284
};
struct Object_1409DF3A0
{
    Object_1409DF3A0_1* ptData;             // 0x00
    char _unk0x08[0x38];
    int n40;                                // 0x40
    int n44;                                // 0x44
};

void* sub_000000014038E6C0(unsigned char, int);   // 0x000000014038E6C0
int DataTablesGetNumSkills(unsigned char);   // 0x00000001404D4850
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_00000001409D8940(void*);   // 0x00000001409D8940
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_00000001409F5900(void*);   // 0x00000001409F5900
// iblis: differs the result is used here
int sub_00000001409FF7D0(UNIT*);   // 0x00000001409FF7D0

// 0x00000001409DF3A0
int sub_00000001409DF3A0(UNIT* pArg1, Object_1409DF3A0* ptSkill, unsigned char nArg3)
{
#line 2508 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT(ptSkill && ptSkill->ptData);
    if (!ptSkill || !ptSkill->ptData)
        return 0;
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg1);
    Object_1409DF3A0_1* pLocal1 = ptSkill->ptData;
    int nSkill = pLocal1->n00;
#line 2516 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT(nSkill >= 0 && nSkill <= DataTablesGetNumSkills(ver));
    if (nSkill < 0 || nSkill >= DataTablesGetNumSkills(ver))
        return 0;
    int nLocal2 = ptSkill->n44;
    if (!nArg3)
    {
        nLocal2 += sub_00000001409D8940(pArg1);
        nLocal2 += StatsGetCurrentStat(pArg1, 127, 0);
        bool bLocal3 = UnitGetType(pArg1) == 1 && sub_00000001409F5900(pArg1);
        int nLocal4 = bLocal3 ? sub_00000001409FF7D0(pArg1) : UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0x9E2);
        if (nLocal4 < 8 && (!UnitGetType(pArg1) || bLocal3))
        {
            if (pLocal1->c2C == nLocal4)
            {
                nLocal2 += StatsGetCurrentStat(pArg1, 83, (unsigned short)nLocal4);
                Object_1409DF3A0_2* pLocal5 = (Object_1409DF3A0_2*)sub_000000014038E6C0(ver, nSkill);
                if (pLocal5->c02)
                {
                    int nLocal6 = pLocal5->c02 + nLocal4 * 8 - 1;
                    nLocal2 += StatsGetCurrentStat(pArg1, 188, (unsigned short)nLocal6);
                }
                int nLocal7 = StatsGetCurrentStat(pArg1, 97, (unsigned short)nSkill);
                nLocal2 += nLocal7 > 3 ? 3 : nLocal7;
            }
            else
                nLocal2 += StatsGetCurrentStat(pArg1, 97, (unsigned short)nSkill);
        }
        else if (ptSkill->n40 <= 0)
            nLocal2 += StatsGetCurrentStat(pArg1, 97, (unsigned short)nSkill);
        else
        {
            int nLocal8 = StatsGetCurrentStat(pArg1, 97, (unsigned short)nSkill);
            if (nLocal8 != 0)
                nLocal2 += nLocal8 > 3 ? 3 : nLocal8;
        }
        if (pLocal1->n284 > 0)
            nLocal2 += StatsGetCurrentStat(pArg1, 126, (unsigned short)pLocal1->n284);
        nLocal2 += StatsGetCurrentStat(pArg1, 107, (unsigned short)nSkill);
    }
    return nLocal2;
}
