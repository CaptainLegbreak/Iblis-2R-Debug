// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"

struct D2GameStrc;
struct D2SeedStrc;
struct D2SkillsTxt;
struct Object_140EF8450;
struct Object_140EF8450_1;
struct Object_140EF8450_2;
struct UNIT;
struct Object_140EF8450_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1];
};
struct Object_140EF8450_1
{
    char _unk0x00[0x28];
    Object_140EF8450* p28;                  // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140EF8450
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
    Object_140EF8450_2 atA8[1];             // 0xA8
    char _unk0xAA[0x11A];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    unsigned char an1D4[1];                 // 0x1D4
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;                 // 0x106
};
struct D2SkillsTxt
{
    char _unk0x00[0xA0];
    short nA0;                              // 0xA0
    short nA2;                              // 0xA2
};

int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
int sub_00000001409A26A0(UNIT*, UNIT*);   // 0x00000001409A26A0
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_00000001409FDE50(UNIT*, UNIT*, int, int*);   // 0x00000001409FDE50
int sub_0000000140CC7D20(D2GameStrc*, UNIT*, unsigned char, int, void*, int, int, unsigned char);   // 0x0000000140CC7D20
int sub_0000000140CC88D0(void*, UNIT*, UNIT*, unsigned char, int);   // 0x0000000140CC88D0
int sub_0000000140CC8B30(void*, void*, void*, unsigned char);   // 0x0000000140CC8B30
int sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
// iblis: differs the result is used here
void sub_0000000140CC98F0(void*, void*, int);   // 0x0000000140CC98F0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
int sub_0000000140E0BA60(D2GameStrc*);   // 0x0000000140E0BA60
void* AIBAAL_GetTarget(void*, void*, void*, void*, void*, void*);   // 0x0000000140EE88D0
// iblis: differs the types here are placeholders, and the code is the same
int AITHINK_AreUnitsInSameLevel(void*, void*);   // 0x0000000140EF7EB0

// 0x0000000140EF8450
void sub_0000000140EF8450(D2GameStrc* pArg1, UNIT* pArg2, Object_140EF8450_1* pArg3)
{
    Object_140EF8450* pLocal1 = pArg3->p28;
    unsigned char nLocal2 = pArg3->n38;
    D2SeedStrc* pLocal3 = UNITS_GetSeed(pArg2);
    if (sub_0000000140E0BA60(pArg1))
    {
        sub_0000000140CC9980(pArg1, pArg2, 25);
        return;
    }
    int nLocal4;
    int nLocal5;
    UNIT* pLocal6 = (UNIT*)AIBAAL_GetTarget(pArg1, pArg2, &nLocal4, &nLocal5, nullptr, (void*)AITHINK_AreUnitsInSameLevel);
    if (!pLocal6)
    {
        sub_0000000140CC9980(pArg1, pArg2, 25);
        return;
    }
    int nLocal7 = sub_00000001409FDE50(pArg2, pLocal6, 0, nullptr);
    int nLocal8 = sub_00000001409A26A0(pArg2, pLocal6);
    if (nLocal7 != 0 && sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < pLocal1->anA2[(unsigned long long)(unsigned int)nLocal2] && sub_0000000140CC88D0(pArg1, pArg2, pLocal6, pLocal1->atA8[(unsigned long long)(unsigned int)nLocal2].n00, 1))
    {
        sub_0000000140CC98F0(pArg1, pArg2, 25);
        return;
    }
    do
    {
        int nLocal9 = pLocal1->an1C4[0];
        if (nLocal9 <= 0)
            break;
        D2SkillsTxt* pLocal10 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nLocal9);
        if (!pLocal10)
            break;
        if (pLocal10->nA0 > 0 && pLocal10->nA0 <= DataTablesGetNumStates(pArg1->gameVersion) && StatsGetState_1409D1C80(pArg2, pLocal10->nA0))
            break;
        if (pLocal10->nA2 > 0 && pLocal10->nA2 <= DataTablesGetNumStates(pArg1->gameVersion) && pLocal6 && StatsGetState_1409D1C80(pLocal6, pLocal10->nA2))
            break;
        if (sub_0000000140491090((D2SeedStrc*)pLocal3, 100) >= pLocal1->an9C[(unsigned long long)(unsigned int)nLocal2])
            break;
        if (sub_0000000140CC7D20(pArg1, pArg2, pLocal1->an1D4[0], nLocal9, nullptr, 0, 0, 0))
            return;
    } while (0);
    if (nLocal8 < pLocal1->an90[(unsigned long long)(unsigned int)nLocal2] && sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < pLocal1->an96[(unsigned long long)(unsigned int)nLocal2] && sub_0000000140CC9740(pArg1, pArg2, 4, pLocal6))
        return;
    if (nLocal8 >= pLocal1->an90[(unsigned long long)(unsigned int)nLocal2] && sub_0000000140CC8B30(pArg1, pArg2, pLocal6, (unsigned char)(nLocal8 - pLocal1->an90[(unsigned long long)(unsigned int)nLocal2])))
        return;
    sub_0000000140CC9980(pArg1, pArg2, 10);
}
