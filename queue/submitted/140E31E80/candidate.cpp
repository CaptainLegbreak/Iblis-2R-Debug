// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SeedStrc;
struct D2SkillsTxt;
struct D2StatListStrc;
struct D2UnitStrc;
struct UNIT;
struct D2GameStrc;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct D2SkillsTxt
{
    char _unk0x00[0x190];
    int an190[1];                           // 0x190
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the types here are placeholders, and the code is the same
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E31BE0(void*, void*, int, int, int, int);   // 0x0000000140E31BE0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E31E80
void sub_0000000140E31E80(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(UnitGetGameVersion((UNIT const*)pArg2), nArg5);
    int nLocal2 = -1;
    int nLocal3 = 1;
    if (StatsGetState_1409D1C80(pArg2, 97))
    {
        D2StatListStrc* pLocal4 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg2, 97);
        if (pLocal4)
        {
            nLocal2 = STATLIST_GetStatValue(UnitGetGameVersion((UNIT const*)pArg2), pLocal4, 350, 0);
            nLocal3 = STATLIST_GetStatValue(UnitGetGameVersion((UNIT const*)pArg2), pLocal4, 351, 0);
        }
    }
    int nLocal5 = 0;
    int nLocal6;
    if (nArg6 > 2 && (nLocal6 = sub_0000000140AE7590(pArg1->gameVersion, (UNIT*)pArg2, pLocal1->an190[1], nArg5, nArg6), sub_0000000140491090(UNITS_GetSeed(pArg2), 100) < nLocal6))
        nLocal5 = 1;
    sub_0000000140E31BE0(pArg2, pArg3, nArg4, nLocal3, nLocal5, 0);
}
