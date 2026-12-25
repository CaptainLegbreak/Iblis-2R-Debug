// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2SeedStrc;
struct D2SkillsTxt;
struct Object_1401B5340;
struct Object_1409D5AE0;
struct Object_140E710E0_3;
struct UNIT;
struct Object_140EEF120;
struct Object_140EEF120_1;
struct Object_140EEF120_2;
struct Object_140EEF120_3;
struct Object_140EEF120_4;
struct Object_140EEF120_5;
struct Object_140EEF120
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    char _unk0x18[0xC];
    int n24;                            // 0x24
    void* p28;                          // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                  // 0x38
};
struct Object_140EEF120_5
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1];
};
struct Object_140EEF120_1
{
    char _unk0x00[0x90];
    unsigned short a90[3];
    unsigned short a96[3];
    unsigned short a9C[3];
    Object_140EEF120_5 aA2[3];
    unsigned short aA8[142];
    unsigned short a1C4[1];
};
struct Object_140EEF120_2
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
    char _unk0x107[0x69];
    int n170;                           // 0x170
};
struct Object_140EEF120_3
{
    char _unk0x00[0x84];
    int n84;                            // 0x84
    char _unk0x88[0x108];
    int a190[1];
};
struct Object_140EEF120_4
{
    char _unk0x00[0x48];
    int n48;                            // 0x48
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int sub_0000000140491090(void*, int);   // 0x0000000140491090
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0
int sub_0000000140916110(UNIT*);   // 0x0000000140916110
int sub_00000001409A26A0(UNIT*, UNIT*);   // 0x00000001409A26A0
void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
int SkillsGetLevel(UNIT*, Object_1409D5AE0*, int, unsigned char);   // 0x00000001409D5AE0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
int sub_00000001409FDE50(UNIT*, UNIT*, int, int*);   // 0x00000001409FDE50
int sub_0000000140AE7590(unsigned char, Object_1401B5340*, int, int, int);   // 0x0000000140AE7590
void* AIGENERAL_GetMinionOwner(void*);   // 0x0000000140CC44A0
int sub_0000000140CC7D20(D2GameStrc*, UNIT*, unsigned char, int, void*, int, int, unsigned char);   // 0x0000000140CC7D20
int sub_0000000140CC8380(D2GameStrc*, UNIT*, UNIT*, unsigned short);   // 0x0000000140CC8380
int sub_0000000140CC88D0(void*, UNIT*, UNIT*, unsigned char, int);   // 0x0000000140CC88D0
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
void* sub_0000000140E710E0(Object_140E710E0_3*, UNIT*, void*, int);   // 0x0000000140E710E0
int sub_0000000140ED5350(void*, UNIT*, void*, UNIT*, int, void*, int, int);   // 0x0000000140ED5350
int sub_0000000140ED56E0(void*, void*, void*, int, int, int, unsigned char);   // 0x0000000140ED56E0

// 0x0000000140EEF120
void AITHINK_Fn111_CycleOfLife(Object_140EEF120_2* pArg1, void* pArg2, Object_140EEF120* pArg3)
{
    Object_140EEF120_1* pLocal1 = (Object_140EEF120_1*)pArg3->p28;
    Object_140EEF120_4* pLocal2 = (Object_140EEF120_4*)pArg3->p00;
    unsigned char nLocal3 = pArg3->n38;
    void* pLocal4 = AIGENERAL_GetMinionOwner(pArg2);
    if (!pLocal4)
    {
        return;
    }
    void* pLocal5 = 0;
    int nLocal6 = 0;
    int nLocal7 = 0;
    void* pLocal8 = pArg3->p10;
    int nLocal9 = pArg3->n24;
    int nLocal10 = 1;
    if (sub_00000001409A26A0((UNIT*)pArg2, (UNIT*)pLocal4) >= (short)pLocal1->aA8[nLocal3] && sub_0000000140ED56E0(pArg1, pLocal4, pArg2, 3, 0, 0, 6))
    {
        return;
    }
    if (pLocal8 && UnitIsDead((UNIT*)pLocal8))
    {
        pLocal8 = 0;
        nLocal9 = 0;
    }
    Object_140EEF120_3* pLocal11 = (Object_140EEF120_3*)SKILLS_GetSkillsTxtRecord(pArg1->n106, (short)pLocal1->a1C4[0]);
    void* pLocal12 = sub_00000001409D4A80(pArg2, (short)pLocal1->a1C4[0], 0);
    if ((short)pLocal1->a1C4[0] > 0 && pLocal11 && pLocal12)
    {
        int nLocal13 = SkillsGetLevel((UNIT*)pArg2, (Object_1409D5AE0*)pLocal12, 1, 0);
        int nLocal14 = (short)pLocal1->a1C4[0];
        int nLocal15 = pLocal11->n84;
        unsigned char nLocal16 = pArg1->n106;
        int nLocal17 = sub_0000000140AE7590(nLocal16, (Object_1401B5340*)pArg2, nLocal15, nLocal14, nLocal13);
        nLocal17 = (nLocal17 > 5 ? nLocal17 : 5) < 50 ? (nLocal17 > 5 ? nLocal17 : 5) : 50;
        pLocal5 = sub_0000000140E710E0((Object_140E710E0_3*)pArg1, (UNIT*)pArg2, pLocal4, nLocal17);
        if (pLocal5)
        {
            nLocal7 = sub_00000001409A26A0((UNIT*)pArg2, (UNIT*)pLocal5);
        }
    }
    if (nLocal7 >= (short)pLocal1->a96[nLocal3])
    {
        pLocal5 = 0;
    }
    else
    {
        if (pLocal5)
        {
            nLocal6 = sub_00000001409FDE50((UNIT*)pArg2, (UNIT*)pLocal5, 0, 0);
        }
    }
    if (sub_0000000140ED5350(pArg1, (UNIT*)pArg2, pLocal5, (UNIT*)pLocal4, nLocal6, pArg3, 0, 6))
    {
        return;
    }
    nLocal10 = 0;
    int nLocal18 = SkillsGetLevel((UNIT*)pArg2, (Object_1409D5AE0*)pLocal12, 1, 0);
    int nLocal19 = (short)pLocal1->a1C4[0];
    int nLocal20 = pLocal11->a190[0];
    unsigned char nLocal21 = pArg1->n106;
    if (sub_0000000140AE7590(nLocal21, (Object_1401B5340*)pArg2, nLocal20, nLocal19, nLocal18))
    {
        int nLocal22 = StatsGetCurrentStat((UNIT*)pLocal4, 6, 0);
        int nLocal23 = StatsGetCurrentMaxHP((UNIT*)pLocal4);
        if (nLocal22 < nLocal23)
        {
            nLocal10 = 1;
        }
    }
    int nLocal24 = SkillsGetLevel((UNIT*)pArg2, (Object_1409D5AE0*)pLocal12, 1, 0);
    int nLocal25 = (short)pLocal1->a1C4[0];
    int nLocal26 = pLocal11->a190[1];
    unsigned char nLocal27 = pArg1->n106;
    if (sub_0000000140AE7590(nLocal27, (Object_1401B5340*)pArg2, nLocal26, nLocal25, nLocal24))
    {
        int nLocal28 = StatsGetCurrentStat((UNIT*)pLocal4, 8, 0);
        int nLocal29 = sub_0000000140916110((UNIT*)pLocal4);
        if (nLocal28 < nLocal29)
        {
            nLocal10 = 1;
        }
    }
    if (pLocal5 && nLocal6 && nLocal10 && (short)pLocal1->a90[nLocal3] + pLocal2->n48 < pArg1->n170)
    {
        sub_0000000140CC7D20((D2GameStrc*)pArg1, (UNIT*)pArg2, 8, (short)pLocal1->a1C4[0], pLocal5, 0, 0, 0);
        pLocal2->n48 = pArg1->n170;
        return;
    }
    if (nLocal9 && pLocal8 && sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg2), 100) < 25)
    {
        sub_0000000140CC88D0(pArg1, (UNIT*)pArg2, (UNIT*)pLocal8, pLocal1->aA2[nLocal3].n00, 0);
        return;
    }
    if (pLocal5)
    {
        sub_0000000140CC8380((D2GameStrc*)pArg1, (UNIT*)pArg2, (UNIT*)pLocal5, 7);
        return;
    }
    sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, (short)pLocal1->a9C[nLocal3]);
}
