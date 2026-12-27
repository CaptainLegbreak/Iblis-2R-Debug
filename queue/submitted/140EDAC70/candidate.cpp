// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"

struct D2AiControlStrc;
struct D2GameStrc;
struct D2SeedStrc;
struct Object_140EDAC70;
struct Object_140EDAC70_1;
struct Object_140EDAC70_2;
struct Object_140EDAC70_3;
struct UNIT;
struct Object_140EDAC70_3
{
    char _unk0x00[0x96];
    short an96[1];                          // 0x96
    char _unk0x98[0x4];
    short an9C[1];                          // 0x9C
    char _unk0x9E[0x4];
    short anA2[1];                          // 0xA2
    char _unk0xA4[0x120];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    char ac1D4[1];                          // 0x1D4
};
struct Object_140EDAC70_2
{
    Object_140EDAC70_3* ap00[1];            // 0x00
    void* _unk0x08[1];
};
struct Object_140EDAC70_1
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
    int n4C;                                // 0x4C
};
struct Object_140EDAC70
{
    Object_140EDAC70_1* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x14];
    unsigned char n38;                      // 0x38
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;                 // 0x106
};

int StatsGetAlignment(UNIT*);   // 0x00000001409136A0
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140CC00A0(void*, void*, void*, int);   // 0x0000000140CC00A0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140CC7D20(D2GameStrc*, UNIT*, unsigned char, int, void*, int, int, unsigned char);   // 0x0000000140CC7D20
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
int sub_0000000140CC9C80(void*, int, int, int);   // 0x0000000140CC9C80
void sub_0000000140EDF7C0(UNIT*, UNIT*);   // 0x0000000140EDF7C0

// 0x0000000140EDAC70
void sub_0000000140EDAC70(D2GameStrc* pArg1, UNIT* pArg2, Object_140EDAC70* pArg3)
{
    int nLocal1 = pArg3->n20;
    UNIT* pLocal2 = pArg3->p10;
    D2SeedStrc* pLocal3 = UNITS_GetSeed(pArg2);
    Object_140EDAC70_1* pLocal4 = pArg3->p00;
    unsigned char nLocal5 = pArg3->n38;
    UNIT* pLocal6 = SUNIT_GetOwner(pArg1, pArg2);
    if (!StatsGetState_1409D1C80(pArg2, 143) || !pLocal6)
    {
        sub_0000000140CC00A0(pArg1, pArg2, CMNACCESS_GetMonsterUnk30(pArg2), 0);
        sub_0000000140CC9980(pArg1, pArg2, 1);
        return;
    }
    int nLocal7 = sub_0000000140ADECE0(pArg1->gameVersion, 492);
    unsigned char nLocal8 = pArg1->gameVersion;
    Object_140EDAC70_2 tLocal9;
    tLocal9.ap00[0] = (Object_140EDAC70_3*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal8, nLocal7));
    int nLocal10 = sub_0000000140ADECE0(pArg1->gameVersion, 493);
    unsigned char nLocal11 = pArg1->gameVersion;
    tLocal9.ap00[1] = (Object_140EDAC70_3*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal11, nLocal10));
    if (nLocal1 > 24 || UnitIsDead(pLocal6) || StatsGetAlignment(pLocal6))
    {
        sub_0000000140CC9C80(pArg2, tLocal9.ap00[0]->an96[(unsigned long long)(unsigned int)nLocal5], tLocal9.ap00[0]->an1C4[0], tLocal9.ap00[0]->ac1D4[0]);
        sub_0000000140EDF7C0(pArg2, nullptr);
        return;
    }
    if (pLocal4->n48 == 0)
    {
        sub_0000000140CC9C80(pArg2, tLocal9.ap00[0]->an96[(unsigned long long)(unsigned int)nLocal5], tLocal9.ap00[0]->an1C4[0], tLocal9.ap00[0]->ac1D4[0]);
        sub_0000000140EDF7C0(pArg2, nullptr);
        return;
    }
    if (nLocal1 < tLocal9.ap00[1]->an96[(unsigned long long)(unsigned int)nLocal5] && sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < tLocal9.ap00[1]->an9C[(unsigned long long)(unsigned int)nLocal5])
    {
        int nLocal12 = pArg3->p00->n48;
        int nLocal13 = pArg3->p00->n4C;
        int nLocal14 = UnitGetGameX(pLocal2);
        int nLocal15 = UnitGetGameY(pLocal2);
        if (nLocal13 != 0)
        {
            nLocal14 += sub_0000000140491090((D2SeedStrc*)pLocal3, tLocal9.ap00[1]->anA2[(unsigned long long)(unsigned int)nLocal5] << 1) - tLocal9.ap00[1]->anA2[(unsigned long long)(unsigned int)nLocal5];
            nLocal15 += sub_0000000140491090((D2SeedStrc*)pLocal3, tLocal9.ap00[1]->anA2[(unsigned long long)(unsigned int)nLocal5] << 1) - tLocal9.ap00[1]->anA2[(unsigned long long)(unsigned int)nLocal5];
        }
        if (tLocal9.ap00[0]->an1C4[nLocal12] >= 0)
        {
            sub_0000000140CC7D20(pArg1, pArg2, tLocal9.ap00[0]->ac1D4[nLocal12], tLocal9.ap00[0]->an1C4[nLocal12], pLocal2, 0, 0, 0);
            return;
        }
    }
    else if (sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < 50)
    {
        sub_0000000140CC9740(pArg1, pArg2, 8, pLocal2);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, 20);
}
