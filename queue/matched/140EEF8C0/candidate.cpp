// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2SeedStrc;
struct D2SkillsTxt;
struct UNIT;
struct Object_1409D5AE0;
struct Object_140C9ED20;
struct Object_140EEF8C0;
struct Object_140EEF8C0_1;
struct Object_140EEF8C0_2;
struct Object_140EEF8C0_2
{
    char _unk0x00[0x68];
    short n68;                              // 0x68
    short n6A;                              // 0x6A
    char _unk0x6C[0x24];
    short an90[1];                          // 0x90
    char _unk0x92[0x4];
    short an96[1];                          // 0x96
    char _unk0x98[0x4];
    short an9C[1];                          // 0x9C
    char _unk0x9E[0x4];
    short anA2[1];                          // 0xA2
    char _unk0xA4[0x4];
    short anA8[1];                          // 0xA8
    char _unk0xAA[0x11A];
    short an1C4[1];                         // 0x1C4
};
struct Object_140EEF8C0_1
{
    Object_140EEF8C0* p00;                  // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_140EEF8C0_2* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140EEF8C0
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    int n48;                                // 0x48
    int n4C;                                // 0x4C
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
    char _unk0x107[0x69];
    int nFrame;                         // 0x170
};
struct D2SkillsTxt
{
    char _unk0x00[0x190];
    int a190[1];                        // 0x190
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409A26A0(UNIT*, UNIT*);   // 0x00000001409A26A0
void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
int SkillsGetLevel(UNIT*, Object_1409D5AE0*, int, unsigned char);   // 0x00000001409D5AE0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_00000001409FDE50(UNIT*, UNIT*, int, int*);   // 0x00000001409FDE50
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C1F650(D2GameStrc*, UNIT*, UNIT*, int);   // 0x0000000140C1F650
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
void* AIGENERAL_GetMinionOwner(void*);   // 0x0000000140CC44A0
int sub_0000000140CC8380(D2GameStrc*, UNIT*, UNIT*, unsigned short);   // 0x0000000140CC8380
int sub_0000000140CC8F60(D2GameStrc*, UNIT*, void*, UNIT*, int);   // 0x0000000140CC8F60
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
bool sub_0000000140E8EE20(void*, void*, void*);   // 0x0000000140E8EE20
int sub_0000000140E8FF90(UNIT*, UNIT*);   // 0x0000000140E8FF90
int sub_0000000140ED56E0(void*, void*, void*, int, int, int, unsigned char);   // 0x0000000140ED56E0
int sub_0000000140EF6A70(void*, void*, void*, unsigned char, int);   // 0x0000000140EF6A70
void sub_0000000140EFE480(UNIT*);   // 0x0000000140EFE480
int sub_0000000140EFE590(UNIT*);   // 0x0000000140EFE590
int sub_0000000140EFE690(UNIT*);   // 0x0000000140EFE690

// 0x0000000140EEF8C0
void sub_0000000140EEF8C0(D2GameStrc* pArg1, UNIT* pArg2, Object_140EEF8C0_1* pArg3)
{
    Object_140EEF8C0* pLocal1 = pArg3->p00;
    unsigned char nLocal2 = pArg3->n38;
    UNIT* pLocal3 = (UNIT*)AIGENERAL_GetMinionOwner(pArg2);
    if (!pLocal3)
    {
        sub_0000000140CC9980(pArg1, pArg2, 10);
        return;
    }
    Object_140EEF8C0_2* pLocal4 = pArg3->p28;
    if (!pLocal4)
    {
        sub_0000000140CC9980(pArg1, pArg2, 10);
        return;
    }
    if (pLocal1->n44 == -1)
    {
        pLocal1->n44 = 3;
        if (pLocal4->an1C4[0] >= 0)
        {
            int nLocal5 = pLocal4->an1C4[0];
            D2SkillsTxt* pLocal6 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nLocal5);
            Object_1409D5AE0* pLocal7 = (Object_1409D5AE0*)sub_00000001409D4A50(pArg2, nLocal5, -1);
            if (pLocal6 && pLocal7)
            {
                int nLocal8 = SkillsGetLevel(pArg2, pLocal7, 1, 0);
                int nLocal9 = pLocal6->a190[2];
                unsigned char nLocal10 = pArg1->gameVersion;
                pLocal1->n44 = sub_0000000140AE7590(nLocal10, (UNIT*)pArg2, nLocal9, nLocal5, nLocal8);
            }
        }
    }
    else if (pLocal1->n44 == 0)
    {
        sub_0000000140C1F650(pArg1, pArg2, pArg2, 1);
        return;
    }
    int nLocal11 = sub_0000000140E8FF90(pArg2, pLocal3);
    if (nLocal11 > 50)
    {
        sub_0000000140ED56E0(pArg1, pLocal3, pArg2, 3, 0, 0, 0);
        return;
    }
    int nLocal12 = 100;
    if (pLocal4->n68 > 0)
        nLocal12 = pLocal4->n6A * 100 / pLocal4->n68 - 100;
    nLocal12 = nLocal12 < 100 ? nLocal12 : 100;
    if (nLocal11 > 28)
    {
        sub_0000000140ED56E0(pArg1, pLocal3, pArg2, 0, 0, nLocal12, 0);
        return;
    }
    UNIT* pLocal13 = pArg3->p10;
    int nLocal14 = pArg3->n24;
    int nLocal15 = pArg3->n20;
    int nLocal16 = sub_0000000140EFE590(pLocal3);
    int nLocal17 = sub_0000000140EFE690(pLocal3);
    UNIT* pLocal18 = (UNIT*)SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, nLocal17, nLocal16);
    if (pLocal18)
    {
        int nLocal19 = sub_00000001409A26A0(pArg2, pLocal18);
        if (nLocal19 < pLocal4->anA8[(unsigned long long)(unsigned int)nLocal2] && sub_0000000140E8EE20(pArg1, pArg2, pLocal18))
        {
            pLocal13 = pLocal18;
            nLocal14 = sub_00000001409FDE50(pArg2, pLocal18, 0, nullptr);
            nLocal15 = nLocal19;
        }
        else
            sub_0000000140EFE480(pLocal3);
    }
    int nLocal20 = (pLocal4->an90[(unsigned long long)(unsigned int)nLocal2] + pLocal4->an96[(unsigned long long)(unsigned int)nLocal2]) / 2;
    int nLocal21 = 0;
    int nLocal22 = pLocal1->n48 < pArg1->nFrame ? 1 : 0;
    if (pLocal13 && nLocal22 != 0 && sub_0000000140491090(UNITS_GetSeed(pArg2), 100) < pLocal4->anA2[(unsigned long long)(unsigned int)nLocal2] && nLocal15 < pLocal4->anA8[(unsigned long long)(unsigned int)nLocal2])
    {
        if (nLocal14 != 0)
        {
            sub_0000000140CC9740(pArg1, pArg2, 4, pLocal13);
            pLocal1->n48 = pLocal4->an9C[(unsigned long long)(unsigned int)nLocal2] * 10 + pArg1->nFrame;
            --pLocal1->n44;
        }
        else
            sub_0000000140CC8380(pArg1, pArg2, pLocal13, 0);
    }
    else if (nLocal11 > pLocal4->an90[(unsigned long long)(unsigned int)nLocal2])
        nLocal21 = !sub_0000000140CC8F60(pArg1, pArg2, pArg3->p00, pLocal3, nLocal20) ? 1 : 0;
    else if (nLocal11 < pLocal4->an96[(unsigned long long)(unsigned int)nLocal2])
        nLocal21 = !sub_0000000140CC8F60(pArg1, pArg2, pArg3->p00, pLocal3, nLocal20) ? 1 : 0;
    else
    {
        int nLocal23;
        if (pLocal1->n4C != 0)
            nLocal23 = sub_0000000140EF6A70(pArg1, pArg2, pLocal3, 4, 5);
        else
            nLocal23 = sub_0000000140EF6A70(pArg1, pArg2, pLocal3, 4, 6);
        if (nLocal23 == 0)
        {
            pLocal1->n4C = pLocal1->n4C == 0 ? 1 : 0;
            if (pLocal1->n4C != 0)
                nLocal23 = sub_0000000140EF6A70(pArg1, pArg2, pLocal3, 4, 5);
            else
                nLocal23 = sub_0000000140EF6A70(pArg1, pArg2, pLocal3, 4, 6);
        }
        if (nLocal23 == 0)
            nLocal21 = !sub_0000000140CC8F60(pArg1, pArg2, pArg3->p00, pLocal3, nLocal20) ? 1 : 0;
    }
    if (nLocal21 != 0)
        sub_0000000140ED56E0(pArg1, pLocal3, pArg2, 1, 0, 0, 0);
}
