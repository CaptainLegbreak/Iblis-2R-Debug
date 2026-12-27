// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SkillsTxt;
struct D2StatListStrc;
struct D2UnitStrc;
struct Object_1409F4B40;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x190];
    int a190[1];
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void* sub_000000014040F460(int, int, int, void*, int);   // 0x000000014040F460
// iblis: differs the types here are placeholders, and the code is the same
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_0000000140912590(UNIT*, int, unsigned short);   // 0x0000000140912590
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int sub_0000000140A6F0A0(void*, UNIT**);   // 0x0000000140A6F0A0
int sub_0000000140AE7590(unsigned char, void*, unsigned int, int, int);   // 0x0000000140AE7590

// 0x00000001409FCBF0
int UNITS_GetDefense(void* pArg1)
{
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    int nLocal1 = StatsGetCurrentStat((UNIT*)pArg1, 31, 0);
    nLocal1 += StatsGetCurrentStat((UNIT*)pArg1, 2, 0) / 4;
    int nLocal3 = sub_0000000140912590((UNIT*)pArg1, 171, 0);
    nLocal3 += sub_0000000140912590((UNIT*)pArg1, 16, 0);
    if (StatsGetState_1409D1C80((UNIT*)pArg1, 101))
    {
        void* pLocal4 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg1, 101);
        if (pLocal4)
        {
            int nLocal5 = STATLIST_GetStatValue(nLocal2, (D2StatListStrc*)pLocal4, 350, 0);
            int nLocal6 = STATLIST_GetStatValue(nLocal2, (D2StatListStrc*)pLocal4, 351, 0);
            if (nLocal5 > 0 && nLocal6 > 0)
            {
                D2SkillsTxt* pLocal7 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal2, nLocal5);
                if (pLocal7)
                {
                    void* pLocal8 = 0;
                    sub_0000000140A6F0A0(UNITS_GetInventory((Object_1409F4B40*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x12BE), (UNIT**)(&pLocal8));
                    if (pLocal8)
                    {
                        nLocal3 += sub_0000000140AE7590(nLocal2, pArg1, pLocal7->a190[0], nLocal5, nLocal6);
                    }
                }
            }
        }
    }
    if (nLocal1 > 0)
    {
        nLocal1 += nLocal3 * nLocal1 / 100;
    }
    else
    {
        nLocal1 -= nLocal3 * nLocal1 / 100;
    }
    int nLocal9 = StatsGetCurrentStat((UNIT*)pArg1, 182, 0);
    if (nLocal9)
    {
        nLocal1 += (int)(long long)sub_000000014040F460(nLocal1, nLocal9, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x12E7);
    }
    return nLocal1;
}
