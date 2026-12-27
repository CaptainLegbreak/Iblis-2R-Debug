// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"
#include "D2Common/CmnRand.h"

struct D2GameStrc;
struct D2SeedStrc;
struct Object_1409D5AE0;
struct Object_140BF45A0_3;
struct Object_140EEBC40;
struct Object_140EEBC40_1;
struct Object_140EF5820_1;
struct UNIT;
struct Object_140EEBC40_1
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
};
struct Object_140EEBC40
{
    char _unk0x00[0x96];
    short an96[1];                          // 0x96
    char _unk0x98[0x4];
    short an9C[1];                          // 0x9C
    char _unk0x9E[0x4];
    short anA2[1];                          // 0xA2
    char _unk0xA4[0x120];
    short an1C4[1];                         // 0x1C4
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;                 // 0x106
};
struct Object_140EF5820_1
{
    Object_140EEBC40_1* p00;                // 0x00
    char _unk0x08[0x20];
    Object_140EEBC40* p28;                  // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};

int MISSILE_GetSkillMissileRange(unsigned char, int, int);   // 0x000000014063A2C0
int sub_00000001409A26A0(UNIT*, UNIT*);   // 0x00000001409A26A0
void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
int SkillsGetLevel(UNIT*, Object_1409D5AE0*, int, unsigned char);   // 0x00000001409D5AE0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void* sub_0000000140BF45A0(Object_140BF45A0_3*, void*, UNIT*, int, int);   // 0x0000000140BF45A0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140CC7D20(D2GameStrc*, UNIT*, unsigned char, int, void*, int, int, unsigned char);   // 0x0000000140CC7D20
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
void* AIUTIL_SelectAiTargetWithCollisionCheck(void*, void*, void*, void*);   // 0x0000000140E8F3A0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140EF5820(D2GameStrc*, UNIT*, Object_140EF5820_1*, int);   // 0x0000000140EF5820

// 0x0000000140EEBC40
void sub_0000000140EEBC40(D2GameStrc* pArg1, UNIT* pArg2, Object_140EF5820_1* pArg3)
{
    if (sub_0000000140EF5820(pArg1, pArg2, pArg3, 0))
        return;
    Object_140EEBC40* pLocal1 = pArg3->p28;
    unsigned char nLocal2 = pArg3->n38;
    int nLocal3 = pLocal1->an1C4[0];
    Object_1409D5AE0* hSkill = (Object_1409D5AE0*)sub_00000001409D4A80(pArg2, nLocal3, 0);
#line 2655 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp"
    D2_ASSERT(hSkill);
    if (!hSkill)
        return;
    int nSkillLevel = SkillsGetLevel(pArg2, hSkill, 1, 0);
#line 2661 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp"
    D2_ASSERT(nSkillLevel > 0);
    if (nSkillLevel <= 0)
        return;
    int nLocal4;
    int nLocal5;
    UNIT* pLocal6 = (UNIT*)AIUTIL_SelectAiTargetWithCollisionCheck(pArg1, pArg2, &nLocal5, &nLocal4);
    if (!pLocal6)
    {
        sub_0000000140CC9980(pArg1, pArg2, pLocal1->an96[(unsigned long long)(unsigned int)nLocal2]);
        return;
    }
    UNIT* pLocal7 = (UNIT*)sub_0000000140BF45A0((Object_140BF45A0_3*)pArg1, pArg2, pLocal6, nLocal3, nSkillLevel);
    int nLocal8 = pArg3->p00->n44;
    int nLocal9 = MISSILE_GetSkillMissileRange(pArg1->gameVersion, nLocal3, nSkillLevel) / 2;
    if (pLocal7 && UnitGetIdEx(pLocal7, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 0xA78) != nLocal8 && sub_00000001409A26A0(pLocal6, pLocal7) < nLocal9)
    {
        if (sub_0000000140EF5820(pArg1, pArg2, pArg3, 1))
            return;
        int nLocal10 = UnitGetIdEx(pLocal7, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 0xA7E);
        pArg3->p00->n44 = nLocal10;
        sub_0000000140CC7D20(pArg1, pArg2, 9, nLocal3, pLocal7, 0, 0, 0);
        return;
    }
    D2SeedStrc* pLocal11 = UNITS_GetSeed(pArg2);
    int nLocal12 = pLocal1->anA2[(unsigned long long)(unsigned int)nLocal2];
    if (pLocal6 && nLocal5 < nLocal12 && sub_0000000140491090((D2SeedStrc*)pLocal11, 100) < pLocal1->an9C[(unsigned long long)(unsigned int)nLocal2])
    {
        if (!sub_0000000140EF5820(pArg1, pArg2, pArg3, 1))
            sub_0000000140CC7D20(pArg1, pArg2, 14, pLocal1->an1C4[1], pLocal6, 0, 0, 0);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, pLocal1->an96[(unsigned long long)(unsigned int)nLocal2]);
}
