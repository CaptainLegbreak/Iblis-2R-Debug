// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2SeedStrc;
struct D2SkillsTxt;
struct Object_140ECC9D0;
struct Object_140ECC9D0_1;
struct Object_140ECC9D0_2;
struct Object_140ECC9D0_3;
struct Object_140ECF840;
struct Object_140ECF840_1;
struct UNIT;
struct Object_140ECC9D0_3
{
    UNIT* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x8];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    char _unk0x24[0x4C];
};
struct Object_140ECC9D0_2
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
};
struct Object_140ECC9D0_1
{
    char _unk0x00[0x90];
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
    char _unk0xB0[0x4];
    short anB4[1];                          // 0xB4
    char _unk0xB6[0x4];
    short anBA[1];                          // 0xBA
    char _unk0xBC[0x108];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    unsigned char an1D4[1];                 // 0x1D4
};
struct Object_140ECC9D0
{
    Object_140ECC9D0_2* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    Object_140ECC9D0_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct D2SkillsTxt
{
    char _unk0x00[0xA2];
    short nA2;                              // 0xA2
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int sub_0000000140491090(void*, int);   // 0x0000000140491090
bool sub_00000001405F7F20(void*, unsigned char);   // 0x00000001405F7F20
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_0000000140CC37F0(void*, void*);   // 0x0000000140CC37F0
int sub_0000000140CC7D20(D2GameStrc*, UNIT*, unsigned char, int, void*, int, int, unsigned char);   // 0x0000000140CC7D20
int sub_0000000140CC8380(D2GameStrc*, UNIT*, UNIT*, unsigned short);   // 0x0000000140CC8380
int sub_0000000140CC84A0(void*, void*, void*, unsigned char, int);   // 0x0000000140CC84A0
void D2GAME_AICORE_WalkToOwner(void*, void*, UNIT*, unsigned char, unsigned short);   // 0x0000000140CC8830
int sub_0000000140CC88D0(void*, UNIT*, UNIT*, unsigned char, int);   // 0x0000000140CC88D0
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
void sub_0000000140CC9B00(UNIT*, int, int, unsigned char);   // 0x0000000140CC9B00
void* sub_0000000140E8E9D0(void*, void*, void*, void*, int);   // 0x0000000140E8E9D0
void* sub_0000000140E8F3A0(void*, void*, void*, void*);   // 0x0000000140E8F3A0
int sub_0000000140ECF840(Object_140ECF840*, UNIT*, UNIT*, Object_140ECF840_1*);   // 0x0000000140ECF840

// 0x0000000140ECC9D0
void sub_0000000140ECC9D0(D2GameStrc* pArg1, UNIT* pArg2, Object_140ECC9D0* pArg3)
{
    int nLocal1 = pArg3->n20;
    UNIT* pLocal2 = pArg3->p10;
    D2SeedStrc* pLocal3 = UNITS_GetSeed(pArg2);
    Object_140ECC9D0_1* pLocal4 = pArg3->p28;
    Object_140ECC9D0_2* pLocal5 = pArg3->p00;
    unsigned char nLocal6 = pArg3->n38;
    Object_140ECC9D0_3 tLocal7;
    tLocal7.p00 = nullptr;
    tLocal7.p08 = nullptr;
    tLocal7.n18 = 0x7FFFFFFF;
    tLocal7.n1C = 0x7FFFFFFF;
    tLocal7.n20 = 0x9C4;
    sub_0000000140E8E9D0(pArg1, pArg2, &tLocal7, (void*)sub_0000000140ECF840, 1);
    UNIT* pLocal8 = tLocal7.p00;
    if (nLocal1 < pLocal4->an90[(unsigned long long)(unsigned int)nLocal6])
    {
        if (pLocal4->an1C4[3] > 0)
        {
            D2SkillsTxt* pLocal9 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->nDataSet, pLocal4->an1C4[3]);
            if (pLocal9 && pLocal9->nA2 > 0 && !StatsGetState(pLocal2, pLocal9->nA2))
            {
                sub_0000000140CC7D20(pArg1, pArg2, pLocal4->an1D4[3], pLocal4->an1C4[3], pLocal2, 0, 0, 0);
                pLocal5->n44 = pLocal4->an9C[(unsigned long long)(unsigned int)nLocal6] + pArg1->dwGameFrame;
                return;
            }
        }
        if (pLocal8 && sub_0000000140CC37F0(pLocal8, pLocal2) > nLocal1 * nLocal1 && sub_0000000140CC8380(pArg1, pArg2, pLocal8, 4))
            return;
        sub_0000000140CC9B00(pArg2, 2, 50, 0);
        if (sub_0000000140CC88D0(pArg1, pArg2, pLocal2, 10, 1))
            return;
        if (pLocal4->an1C4[2] >= 0)
        {
            sub_0000000140CC7D20(pArg1, pArg2, pLocal4->an1D4[2], pLocal4->an1C4[2], pLocal2, 0, 0, 0);
            return;
        }
    }
    int nLocal10;
    void* pLocal11 = sub_0000000140E8F3A0(pArg1, pArg2, &nLocal10, nullptr);
    if (pLocal11 && nLocal10 < pLocal4->an96[(unsigned long long)(unsigned int)nLocal6])
    {
        if (pLocal4->an1C4[5] > 0 && pArg1->dwGameFrame > pLocal5->n44 && sub_0000000140491090(pLocal3, 100) < pLocal4->anA2[(unsigned long long)(unsigned int)nLocal6])
        {
            sub_0000000140CC7D20(pArg1, pArg2, pLocal4->an1D4[5], pLocal4->an1C4[5], pLocal2, 0, 0, 0);
            pLocal5->n44 = pLocal4->an9C[(unsigned long long)(unsigned int)nLocal6] + pArg1->dwGameFrame;
            return;
        }
        if (sub_0000000140491090(pLocal3, 100) < pLocal4->anA8[(unsigned long long)(unsigned int)nLocal6])
        {
            if (pLocal4->an1C4[2] >= 0 && sub_0000000140491090(pLocal3, 100) < pLocal4->anAE[(unsigned long long)(unsigned int)nLocal6])
            {
                sub_0000000140CC7D20(pArg1, pArg2, pLocal4->an1D4[2], pLocal4->an1C4[2], pLocal11, 0, 0, 0);
                return;
            }
            else
            {
                unsigned char nLocal12;
                if (pLocal4->an1C4[0] >= 0 && (nLocal12 = sub_00000001405F7F20(pArg2, 10)) < 4)
                {
                    sub_0000000140CC7D20(pArg1, pArg2, pLocal4->an1D4[0], pLocal4->an1C4[0], pLocal11, 0, 0, 0);
                    return;
                }
            }
        }
    }
    if (nLocal1 > pLocal4->anBA[(unsigned long long)(unsigned int)nLocal6] && sub_0000000140491090(pLocal3, 100) < pLocal4->anB4[(unsigned long long)(unsigned int)nLocal6])
    {
        D2GAME_AICORE_WalkToOwner(pArg1, pArg2, pLocal2, 6, 0);
        return;
    }
    if (sub_0000000140491090(pLocal3, 100) < 70)
    {
        sub_0000000140CC84A0(pArg1, pArg2, pLocal2, 3, 0);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, 10);
}
