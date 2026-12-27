// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillsTxt;
struct D2StatListStrc;
struct D2UnitStrc;
struct UNIT;
struct Object_14070F640;
struct Object_14070F640
{
    char _unk0x00[0x2];
    short an02[1];                          // 0x02
};
struct D2SkillsTxt
{
    char _unk0x00[0x190];
    int an190[1];                           // 0x190
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void sub_000000014053BCA0(void*, int, int, int, int, int, int);   // 0x000000014053BCA0
void sub_000000014053C230(UNIT*, int, int);   // 0x000000014053C230
int sub_000000014053C910(void*, int);   // 0x000000014053C910
void* sub_000000014070C680(unsigned char, int);   // 0x000000014070C680
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014070F640
void sub_000000014070F640(UNIT* pArg1, int nArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_14070F640* pLocal2 = (Object_14070F640*)sub_000000014070C680(nLocal1, nArg2);
    if (!pLocal2)
        return;
    D2StatListStrc* pLocal3 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg1, nArg2);
    if (!pLocal3)
        return;
    int nLocal4 = STATLIST_GetStatValue(nLocal1, pLocal3, 169, 0);
    int nLocal5 = STATLIST_GetStatValue(nLocal1, pLocal3, 350, 0);
    int nLocal6 = STATLIST_GetStatValue(nLocal1, pLocal3, 351, 0);
    D2SkillsTxt* pLocal7 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nLocal5);
    if (!pLocal7)
        return;
    int nLocal8 = sub_0000000140AE7590(nLocal1, (UNIT*)pArg1, pLocal7->an190[1], nLocal5, nLocal6);
    if (nLocal8 <= 0)
        return;
    int nLocal9 = pLocal2->an02[0];
    int nLocal10 = pLocal2->an02[1];
    nLocal8 = nLocal8 < nLocal10 - nLocal9 + 1 ? nLocal8 : nLocal10 - nLocal9 + 1;
    nLocal4 = nLocal4 < nLocal10 - nLocal9 + 1 ? nLocal4 : nLocal10 - nLocal9 + 1;
    if (nLocal9 >= 0 && nLocal10 >= nLocal9)
    {
        int nLocal11 = nLocal10 - nLocal9 + 1;
        int nLocal12 = (nLocal4 - 1) * nLocal11 / nLocal8;
        for (int nLocal13 = 0; nLocal13 < nLocal11; ++nLocal13)
        {
            if (nLocal13 != nLocal12)
                sub_000000014053C230(pArg1, 0, nLocal9 + nLocal13);
            else if (!sub_000000014053C910(pArg1, nLocal9 + nLocal13))
                sub_000000014053BCA0(pArg1, nLocal9 + nLocal13, 3, 0, 0, 0, 0);
        }
    }
    int nLocal14 = pLocal2->an02[2];
    int nLocal15 = pLocal2->an02[3];
    if (nLocal14 >= 0 && nLocal15 >= nLocal14)
    {
        int nLocal16 = nLocal15 - nLocal14 + 1;
        int nLocal17 = (nLocal4 - 1) * nLocal16 / nLocal8;
        for (int nLocal18 = 0; nLocal18 < nLocal16; ++nLocal18)
        {
            if (nLocal18 != nLocal17)
                sub_000000014053C230(pArg1, 0, nLocal14 + nLocal18);
            else if (!sub_000000014053C910(pArg1, nLocal14 + nLocal18))
                sub_000000014053BCA0(pArg1, nLocal14 + nLocal18, 3, 0, 0, 0, 0);
        }
    }
}
