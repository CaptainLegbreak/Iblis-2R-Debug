// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2SeedStrc;
struct D2SkillsTxt;
struct Object_140EC9280;
struct Object_140EC9280_1;
struct Object_140EC9280_2;
struct UNIT;
struct Object_140EC9280_2
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
    int n4C;                                // 0x4C
};
struct Object_140EC9280_1
{
    char _unk0x00[0x8A];
    unsigned char an8A[1];                  // 0x8A
    char _unk0x8B[0x5];
    short an90[1];                          // 0x90
    char _unk0x92[0x4];
    short an96[1];                          // 0x96
    char _unk0x98[0x4];
    short an9C[1];                          // 0x9C
    char _unk0x9E[0x4];
    short anA2[1];                          // 0xA2
    char _unk0xA4[0x4];
    short anA8[1];                          // 0xA8
    char _unk0xAA[0x4];
    short anAE[1];                          // 0xAE
    char _unk0xB0[0x114];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    unsigned char an1D4[1];                 // 0x1D4
};
struct Object_140EC9280
{
    Object_140EC9280_2* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_140EC9280_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct D2SkillsTxt
{
    char _unk0x00[0xA0];
    short nA0;                              // 0xA0
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_0000000140491090(void*, int);   // 0x0000000140491090
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int UNITS_TestCollisionWithUnit(UNIT*, UNIT*, int);   // 0x00000001409FDFC0
int sub_0000000140CC7D20(D2GameStrc*, UNIT*, unsigned char, int, void*, int, int, unsigned char);   // 0x0000000140CC7D20
int sub_0000000140CC8380(D2GameStrc*, UNIT*, UNIT*, unsigned short);   // 0x0000000140CC8380
int sub_0000000140CC8C20(D2GameStrc*, UNIT*, UNIT*, int, int);   // 0x0000000140CC8C20
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980

// 0x0000000140EC9280
void sub_0000000140EC9280(D2GameStrc* pArg1, UNIT* pArg2, Object_140EC9280* pArg3)
{
    int nLocal1 = pArg3->n20;
    int nLocal2 = pArg3->n24;
    UNIT* pLocal3 = pArg3->p10;
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg2);
    Object_140EC9280_1* pLocal5 = pArg3->p28;
    Object_140EC9280_2* pLocal6 = pArg3->p00;
    unsigned char nLocal7 = pArg3->n38;
    int nLocal8 = UnitGetGameX(pLocal3);
    int nLocal9 = UnitGetGameY(pLocal3);
    if (pLocal5->an1C4[1] >= 0)
    {
        D2SkillsTxt* pLocal10 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->nDataSet, pLocal5->an1C4[1]);
        if (pLocal10 && pLocal10->nA0 >= 0 && !StatsGetState(pArg2, pLocal10->nA0))
        {
            sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[1], pLocal5->an1C4[1], nullptr, 0, 0, 0);
            return;
        }
    }
    if (pLocal3 && UNITS_TestCollisionWithUnit(pArg2, pLocal3, 6))
    {
        sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[2], pLocal5->an1C4[2], nullptr, nLocal8, nLocal9, 0);
        return;
    }
    if (pLocal6->n48 != 0)
    {
        sub_0000000140CC9980(pArg1, pArg2, pLocal6->n48);
        pLocal6->n48 = 0;
        return;
    }
    if (nLocal2 == 0)
    {
        if (pLocal5->an1C4[0] >= 0 && nLocal1 < 10 && pLocal6->n4C <= 0 && sub_0000000140491090(pLocal4, 100) < pLocal5->an9C[(unsigned long long)(unsigned int)nLocal7])
        {
            sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[0], pLocal5->an1C4[0], pLocal3, nLocal8, nLocal9, 0);
            pLocal6->n48 = pLocal5->anA8[(unsigned long long)(unsigned int)nLocal7];
            pLocal6->n4C = pLocal5->anAE[(unsigned long long)(unsigned int)nLocal7];
            return;
        }
        if (pLocal6->n4C > 0 || sub_0000000140491090(pLocal4, 100) < pLocal5->an96[(unsigned long long)(unsigned int)nLocal7])
        {
            sub_0000000140CC8380(pArg1, pArg2, pLocal3, 7);
            return;
        }
        if (nLocal1 > 10)
        {
            sub_0000000140CC8C20(pArg1, pArg2, pLocal3, 6, 9);
            return;
        }
        sub_0000000140CC9980(pArg1, pArg2, pLocal5->an8A[(unsigned long long)(unsigned int)nLocal7]);
        return;
    }
    if (pLocal6->n4C > 0 || sub_0000000140491090(pLocal4, 100) < pLocal5->an90[(unsigned long long)(unsigned int)nLocal7])
    {
        if (pLocal6->n4C > 0)
            --pLocal6->n4C;
        sub_0000000140CC9740(pArg1, pArg2, 4, pLocal3);
        return;
    }
    pLocal6->n4C = 0;
    if (pLocal5->an1C4[0] >= 0 && sub_0000000140491090(pLocal4, 100) < pLocal5->anA2[(unsigned long long)(unsigned int)nLocal7])
    {
        sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[0], pLocal5->an1C4[0], pLocal3, nLocal8, nLocal9, 0);
        pLocal6->n48 = pLocal5->anA8[(unsigned long long)(unsigned int)nLocal7];
        pLocal6->n4C = pLocal5->anAE[(unsigned long long)(unsigned int)nLocal7];
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, pLocal5->an8A[(unsigned long long)(unsigned int)nLocal7]);
}
