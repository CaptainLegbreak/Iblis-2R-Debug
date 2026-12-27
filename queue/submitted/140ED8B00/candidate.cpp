// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnRand.h"

struct D2GameStrc;
struct D2SeedStrc;
struct Object_140ED8B00;
struct Object_140ED8B00_1;
struct Object_140ED8B00_2;
struct UNIT;
struct Object_140ED8B00_2
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
    char _unk0x24[0x4C];
};
struct Object_140ED8B00_1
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
    char _unk0xB6[0x10E];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    unsigned char an1D4[1];                 // 0x1D4
};
struct Object_140ED8B00
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_140ED8B00_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;                 // 0x106
};

int sub_0000000140860CA0(unsigned char, int);   // 0x0000000140860CA0
int StatsGetAlignment(UNIT*);   // 0x00000001409136A0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int MONSTERS_IsDead(UNIT*);   // 0x0000000140ADBFD0
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140CC7D20(D2GameStrc*, UNIT*, unsigned char, int, void*, int, int, unsigned char);   // 0x0000000140CC7D20
int sub_0000000140CC8C20(D2GameStrc*, UNIT*, UNIT*, int, int);   // 0x0000000140CC8C20
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
void sub_0000000140CC9B00(UNIT*, int, int, unsigned char);   // 0x0000000140CC9B00
unsigned long long sub_0000000140E8E9D0(void*, void*, void*, void*, int);   // 0x0000000140E8E9D0
// iblis: differs eight bytes of the result are used here
int AIUTIL_HasClearApproachToTarget(void*, void*);   // 0x0000000140E902B0
void* sub_0000000140EDF6A0(void*, void*, void*, void*);   // 0x0000000140EDF6A0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140EDF7C0(UNIT*, UNIT*);   // 0x0000000140EDF7C0

// 0x0000000140ED8B00
void sub_0000000140ED8B00(D2GameStrc* pArg1, UNIT* pArg2, Object_140ED8B00* pArg3)
{
    int nLocal1 = pArg3->n20;
    int nLocal2 = pArg3->n24;
    UNIT* pLocal3 = pArg3->p10;
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg2);
    Object_140ED8B00_1* pLocal5 = pArg3->p28;
    UNIT* pLocal6 = SUNIT_GetOwner(pArg1, pArg2);
    unsigned char nLocal7 = pArg3->n38;
    if (MONSTERS_IsDead(pArg2))
        return;
    if (!pLocal6 && !StatsGetAlignment(pArg2))
    {
        Object_140ED8B00_2 tLocal8;
        tLocal8.n20 = pLocal5->an90[(unsigned long long)(unsigned int)nLocal7] * pLocal5->an90[(unsigned long long)(unsigned int)nLocal7];
        UNIT* pLocal9 = (UNIT*)sub_0000000140E8E9D0(pArg1, pArg2, &tLocal8, (void*)sub_0000000140EDF6A0, 1);
        if (pLocal9)
            sub_0000000140EDF7C0(pLocal9, pArg2);
    }
    if (nLocal2 != 0)
    {
        if (pLocal5->an1C4[0] >= 0 && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < pLocal5->an9C[(unsigned long long)(unsigned int)nLocal7])
        {
            sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[0], pLocal5->an1C4[0], nullptr, 0, 0, 0);
            return;
        }
        if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < pLocal5->an96[(unsigned long long)(unsigned int)nLocal7])
        {
            sub_0000000140CC9740(pArg1, pArg2, 4, pLocal3);
            return;
        }
        sub_0000000140CC9980(pArg1, pArg2, pLocal5->anA2[(unsigned long long)(unsigned int)nLocal7]);
        return;
    }
    if (pLocal5->an1C4[0] >= 0 && nLocal1 < sub_0000000140860CA0(pArg1->gameVersion, pLocal5->an1C4[0]) && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < pLocal5->anA8[(unsigned long long)(unsigned int)nLocal7])
    {
        sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[0], pLocal5->an1C4[0], nullptr, 0, 0, 0);
        return;
    }
    if (AIUTIL_HasClearApproachToTarget(pArg2, pLocal3) && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < pLocal5->anAE[(unsigned long long)(unsigned int)nLocal7])
    {
        int nLocal10 = (pLocal5->anB4[(unsigned long long)(unsigned int)nLocal7] > 0 ? pLocal5->anB4[(unsigned long long)(unsigned int)nLocal7] : 0) < 127 ? pLocal5->anB4[(unsigned long long)(unsigned int)nLocal7] > 0 ? pLocal5->anB4[(unsigned long long)(unsigned int)nLocal7] : 0 : 127;
        sub_0000000140CC9B00(pArg2, 0, nLocal10, 0);
        sub_0000000140CC8C20(pArg1, pArg2, pLocal3, 12, 0);
        return;
    }
    sub_0000000140CC8C20(pArg1, pArg2, pLocal3, 12, 0);
}
