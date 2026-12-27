// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"

struct D2GameStrc;
struct D2SeedStrc;
struct Object_140C9ED20;
struct Object_140EDB1B0;
struct Object_140EDB1B0_1;
struct Object_140EDB1B0_2;
struct Object_140EDB1B0_3;
struct Object_140EDB1B0_4;
struct UNIT;
struct Object_140EDB1B0_4
{
    char _unk0x00[0x90];
    short an90[1];                          // 0x90
    char _unk0x92[0x4];
    short an96[1];                          // 0x96
    char _unk0x98[0x4];
    short an9C[1];                          // 0x9C
    char _unk0x9E[0x4];
    short anA2[1];                          // 0xA2
};
struct Object_140EDB1B0_3
{
    Object_140EDB1B0_4* ap00[1];            // 0x00
    char _unk0x08[0x18];
};
struct Object_140EDB1B0_2
{
    char _unk0x00[0x1C4];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    char ac1D4[1];                          // 0x1D4
};
struct Object_140EDB1B0_1
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
};
struct Object_140EDB1B0
{
    Object_140EDB1B0_1* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_140EDB1B0_2* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140C9ED20
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};

int StatsGetAlignment(UNIT*);   // 0x00000001409136A0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140CC37F0(void*, void*);   // 0x0000000140CC37F0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140CC7D20(D2GameStrc*, UNIT*, unsigned char, int, void*, int, int, unsigned char);   // 0x0000000140CC7D20
int sub_0000000140CC8380(D2GameStrc*, UNIT*, UNIT*, unsigned short);   // 0x0000000140CC8380
int sub_0000000140CC8570(D2GameStrc*, UNIT*, unsigned char);   // 0x0000000140CC8570
int sub_0000000140CC88D0(void*, UNIT*, UNIT*, unsigned char, int);   // 0x0000000140CC88D0
int sub_0000000140CC8B30(void*, void*, void*, unsigned char);   // 0x0000000140CC8B30
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
int sub_0000000140CC9C80(void*, int, int, int);   // 0x0000000140CC9C80
void* AIUTIL_SelectAiTargetWithCollisionCheck(void*, void*, void*, void*);   // 0x0000000140E8F3A0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140E90640(void*);   // 0x0000000140E90640
void sub_0000000140EDF7C0(UNIT*, UNIT*);   // 0x0000000140EDF7C0

// 0x0000000140EDB1B0
void sub_0000000140EDB1B0(Object_140C9ED20* pArg1, UNIT* pArg2, Object_140EDB1B0* pArg3)
{
    int nLocal1 = pArg3->n20;
    int nLocal2 = pArg3->n24;
    UNIT* pLocal3 = pArg3->p10;
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg2);
    Object_140EDB1B0_1* pLocal5 = pArg3->p00;
    Object_140EDB1B0_2* pLocal6 = pArg3->p28;
    unsigned char nLocal7 = pArg3->n38;
    int nLocal8 = sub_0000000140ADECE0(pArg1->n106, 492);
    unsigned char nLocal9 = pArg1->n106;
    Object_140EDB1B0_3 tLocal10;
    tLocal10.ap00[0] = (Object_140EDB1B0_4*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal9, nLocal8));
    int nLocal11 = sub_0000000140ADECE0(pArg1->n106, 493);
    unsigned char nLocal12 = pArg1->n106;
    tLocal10.ap00[1] = (Object_140EDB1B0_4*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal12, nLocal11));
    int nLocal13 = sub_0000000140ADECE0(pArg1->n106, 494);
    unsigned char nLocal14 = pArg1->n106;
    tLocal10.ap00[2] = (Object_140EDB1B0_4*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal14, nLocal13));
    int nLocal15 = sub_0000000140ADECE0(pArg1->n106, 495);
    unsigned char nLocal16 = pArg1->n106;
    tLocal10.ap00[3] = (Object_140EDB1B0_4*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal16, nLocal15));
    if (pLocal5->n44 != -1 && !StatsGetAlignment(pArg2))
    {
        int nLocal17 = pLocal5->n44;
        UNIT* pLocal18 = (UNIT*)SUNIT_GetServerUnit(pArg1, 1, nLocal17);
        if (!pLocal18 || UnitIsDead(pLocal18) || SUNIT_GetOwner((D2GameStrc*)pArg1, pLocal18) || StatsGetAlignment(pLocal18))
            sub_0000000140EDF7C0(pArg2, nullptr);
        else if (sub_0000000140CC37F0(pArg2, pLocal18) > tLocal10.ap00[1]->an90[(unsigned long long)(unsigned int)nLocal7] * tLocal10.ap00[1]->an90[(unsigned long long)(unsigned int)nLocal7])
        {
            sub_0000000140CC8380((D2GameStrc*)pArg1, pArg2, pLocal18, 0);
            return;
        }
        else if (pLocal6->an1C4[0] >= 0)
        {
            sub_0000000140CC7D20((D2GameStrc*)pArg1, pArg2, pLocal6->ac1D4[0], pLocal6->an1C4[0], pLocal18, 0, 0, 0);
            return;
        }
    }
    if (nLocal2 != 0)
    {
        if (pLocal6->an1C4[0] >= 0 && sub_0000000140E90640(pArg2) < tLocal10.ap00[0]->an90[(unsigned long long)(unsigned int)nLocal7])
        {
            sub_0000000140CC9C80(pArg2, tLocal10.ap00[0]->an96[(unsigned long long)(unsigned int)nLocal7], pLocal6->an1C4[0], pLocal6->ac1D4[0]);
            return;
        }
        if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < tLocal10.ap00[2]->an96[(unsigned long long)(unsigned int)nLocal7] && sub_0000000140CC88D0(pArg1, pArg2, pLocal3, 5, 1))
            return;
    }
    if (pLocal6->an1C4[0] >= 0 && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < tLocal10.ap00[0]->an9C[(unsigned long long)(unsigned int)nLocal7])
    {
        sub_0000000140CC9C80(pArg2, tLocal10.ap00[0]->an96[(unsigned long long)(unsigned int)nLocal7], pLocal6->an1C4[0], pLocal6->ac1D4[0]);
        return;
    }
    if (nLocal1 < tLocal10.ap00[2]->an90[(unsigned long long)(unsigned int)nLocal7] && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < tLocal10.ap00[2]->an96[(unsigned long long)(unsigned int)nLocal7])
    {
        sub_0000000140CC88D0(pArg1, pArg2, pLocal3, 5, 0);
        return;
    }
    if (pLocal6->an1C4[3] >= 0)
    {
        void* pLocal19 = AIUTIL_SelectAiTargetWithCollisionCheck(pArg1, pArg2, &nLocal1, nullptr);
        if (pLocal19)
        {
            if (nLocal1 < tLocal10.ap00[2]->an9C[(unsigned long long)(unsigned int)nLocal7])
            {
                if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < tLocal10.ap00[2]->anA2[(unsigned long long)(unsigned int)nLocal7])
                {
                    sub_0000000140CC7D20((D2GameStrc*)pArg1, pArg2, pLocal6->ac1D4[3], pLocal6->an1C4[3], pLocal19, 0, 0, 0);
                    return;
                }
            }
            else if (nLocal1 < tLocal10.ap00[3]->an9C[(unsigned long long)(unsigned int)nLocal7] && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < tLocal10.ap00[3]->anA2[(unsigned long long)(unsigned int)nLocal7])
            {
                sub_0000000140CC7D20((D2GameStrc*)pArg1, pArg2, pLocal6->ac1D4[3], pLocal6->an1C4[3], pLocal19, 0, 0, 0);
                return;
            }
        }
    }
    if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < 33)
    {
        sub_0000000140CC8B30(pArg1, pArg2, pLocal3, 4);
        return;
    }
    if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < 20)
    {
        sub_0000000140CC8570((D2GameStrc*)pArg1, pArg2, 8);
        return;
    }
    sub_0000000140CC9980((D2GameStrc*)pArg1, pArg2, 10);
}
