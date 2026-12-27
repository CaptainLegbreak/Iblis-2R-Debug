// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"

struct D2GameStrc;
struct D2SeedStrc;
struct Object_1409D5AE0;
struct Object_140BF45A0_3;
struct Object_140ED62B0;
struct Object_140ED62B0_1;
struct Object_140EF1680;
struct Object_140EF1680_1;
struct Object_140EF1680_2;
struct Object_140EF1680_3;
struct ROOM;
struct UNIT;
struct Object_140EF1680_3
{
    char _unk0x00[0x80];
    int n80;                                // 0x80
};
struct Object_140EF1680_2
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x10];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    int n30;                                // 0x30
    int n34;                                // 0x34
    char _unk0x38[0x38];
};
struct Object_140EF1680_1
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
    char _unk0xAA[0x11A];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    unsigned char an1D4[1];                 // 0x1D4
};
struct Object_140EF1680
{
    Object_140EF1680_3* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_140EF1680_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;                 // 0x106
};

void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
int SkillsGetLevel(UNIT*, Object_1409D5AE0*, int, unsigned char);   // 0x00000001409D5AE0
int SKILLS_GetSkillMode(void*);   // 0x00000001409D5EB0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140ADD550(unsigned char, ROOM*, int);   // 0x0000000140ADD550
void* sub_0000000140BF45A0(Object_140BF45A0_3*, void*, UNIT*, int, int);   // 0x0000000140BF45A0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140CC7D20(D2GameStrc*, UNIT*, unsigned char, int, void*, int, int, unsigned char);   // 0x0000000140CC7D20
int sub_0000000140CC8320(D2GameStrc*, UNIT*, UNIT*);   // 0x0000000140CC8320
int sub_0000000140CC8570(D2GameStrc*, UNIT*, unsigned char);   // 0x0000000140CC8570
int sub_0000000140CC88D0(void*, UNIT*, UNIT*, unsigned char, int);   // 0x0000000140CC88D0
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
int sub_0000000140CC9C80(void*, int, int, int);   // 0x0000000140CC9C80
int sub_0000000140E0BDA0(void*, void*);   // 0x0000000140E0BDA0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140E8E9D0(void*, void*, void*, void*, int);   // 0x0000000140E8E9D0
int sub_0000000140E90660(void*);   // 0x0000000140E90660
int AiHasSkill(UNIT*, int);   // 0x0000000140E906A0
int sub_0000000140EB2C20(unsigned char, int, ROOM*, int, int, int);   // 0x0000000140EB2C20
int sub_0000000140ED62B0(Object_140ED62B0*, UNIT*, UNIT*, Object_140ED62B0_1*);   // 0x0000000140ED62B0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140EF1680
void sub_0000000140EF1680(D2GameStrc* pArg1, UNIT* pArg2, Object_140EF1680* pArg3)
{
    UNIT* pLocal1 = pArg3->p10;
    Object_140EF1680_1* pLocal2 = pArg3->p28;
    unsigned char nLocal3 = pArg3->n38;
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg2);
    int nLocal5 = pArg3->n24;
    int nLocal6 = pArg3->n20;
    Object_1409D5AE0* pLocal7 = nullptr;
    sub_0000000140E0BDA0(pArg1, pArg2);
    if (StatsGetState_1409D1C80(pArg2, 12))
        SKILLS_GetPassiveState(pArg2, 12, 0);
    if (!pLocal1)
    {
        pLocal7 = (Object_1409D5AE0*)sub_00000001409D4A80(pArg2, pLocal2->an1C4[0], 0);
        if (pLocal7 && sub_0000000140E90660(pArg2))
        {
            int nLocal8 = SKILLS_GetSkillMode(pLocal7);
            int nLocal9 = sub_00000001409D54B0(pLocal7, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 0x1617);
            int nLocal10 = pLocal2->an96[(unsigned long long)(unsigned int)nLocal3];
            sub_0000000140CC9C80(pArg2, nLocal10, nLocal9, nLocal8);
        }
        else
            sub_0000000140CC9980(pArg1, pArg2, 25);
        return;
    }
    pLocal7 = (Object_1409D5AE0*)sub_00000001409D4A80(pArg2, pLocal2->an1C4[0], 0);
    if (pLocal7 && nLocal5 != 0 && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < pLocal2->an90[(unsigned long long)(unsigned int)nLocal3])
    {
        int nLocal11 = SKILLS_GetSkillMode(pLocal7);
        int nLocal12 = sub_00000001409D54B0(pLocal7, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 0x1624);
        int nLocal13 = pLocal2->an96[(unsigned long long)(unsigned int)nLocal3];
        sub_0000000140CC9C80(pArg2, nLocal13, nLocal12, nLocal11);
        return;
    }
    if (nLocal6 < pLocal2->anA8[(unsigned long long)(unsigned int)nLocal3] && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < 40 && sub_0000000140CC88D0(pArg1, pArg2, pLocal1, 5, 1))
        return;
    if (pLocal2->an1C4[2] > 0)
    {
        pLocal7 = (Object_1409D5AE0*)sub_00000001409D4A80(pArg2, pLocal2->an1C4[2], 0);
        if (pLocal7 && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < pLocal2->an9C[(unsigned long long)(unsigned int)nLocal3])
        {
            int nLocal14 = SkillsGetLevel(pArg2, pLocal7, 1, 0);
            int nLocal15 = pLocal2->an1C4[2];
            void* pLocal16 = sub_0000000140BF45A0((Object_140BF45A0_3*)pArg1, pArg2, pLocal1, nLocal15, nLocal14);
            if (pLocal16 && sub_0000000140CC7D20(pArg1, pArg2, pLocal2->an1D4[2], pLocal2->an1C4[2], pLocal16, 0, 0, 0))
                return;
        }
    }
    if (pLocal2->an1C4[3] > 0)
    {
        pLocal7 = (Object_1409D5AE0*)sub_00000001409D4A80(pArg2, pLocal2->an1C4[3], 0);
        if (pLocal7 && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < 60 && nLocal6 < 14)
        {
            sub_0000000140CC7D20(pArg1, pArg2, pLocal2->an1D4[3], pLocal2->an1C4[3], pLocal1, 0, 0, 0);
            return;
        }
    }
    if (pLocal2->an1C4[1] > 0 && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < pLocal2->anA2[(unsigned long long)(unsigned int)nLocal3] && AiHasSkill(pArg2, pLocal2->an1C4[1]))
    {
        Object_140EF1680_2 tLocal17;
        tLocal17.p00 = nullptr;
        tLocal17.p08 = nullptr;
        tLocal17.n20 = 0;
        tLocal17.n28 = 625;
        tLocal17.n30 = 50;
        tLocal17.n34 = 0;
        sub_0000000140E8E9D0(pArg1, pArg2, &tLocal17, (void*)sub_0000000140ED62B0, 1);
        void* pLocal18 = tLocal17.p08;
        if (pLocal18)
        {
            sub_0000000140CC7D20(pArg1, pArg2, pLocal2->an1D4[1], pLocal2->an1C4[1], pLocal18, 0, 0, 0);
            return;
        }
        else
        {
            ROOM* pLocal19;
            int nLocal20;
            int nLocal21;
            int nLocal22;
            unsigned char nLocal23;
            if (pLocal2->an1C4[4] > 0 && (nLocal22 = UnitGetGameY(pArg2), (nLocal21 = UnitGetGameX(pArg2), (pLocal19 = UnitGetRoom(pArg2), (nLocal20 = sub_0000000140ADECE0(pArg1->gameVersion, 528), (nLocal23 = pArg1->gameVersion, sub_0000000140EB2C20(nLocal23, nLocal20, pLocal19, nLocal21, nLocal22, 0)))))))
            {
                int nLocal24 = sub_0000000140ADECE0(pArg1->gameVersion, 453);
                ROOM* pLocal25 = UnitGetRoom(pArg2);
                unsigned char nLocal26 = pArg1->gameVersion;
                int nLocal27 = sub_0000000140ADD550(nLocal26, pLocal25, nLocal24);
                pArg3->p00->n80 = nLocal27;
                sub_0000000140CC7D20(pArg1, pArg2, pLocal2->an1D4[4], pLocal2->an1C4[4], pLocal1, 0, 0, 0);
                return;
            }
            else
            {
                sub_0000000140CC8570(pArg1, pArg2, 6);
                return;
            }
        }
    }
    if (pLocal2->an1C4[3] > 0)
    {
        pLocal7 = (Object_1409D5AE0*)sub_00000001409D4A80(pArg2, pLocal2->an1C4[3], 0);
        if (pLocal7 && nLocal6 < 14)
        {
            sub_0000000140CC7D20(pArg1, pArg2, pLocal2->an1D4[3], pLocal2->an1C4[3], pLocal1, 0, 0, 0);
            return;
        }
    }
    if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < 60)
        sub_0000000140CC8320(pArg1, pArg2, pLocal1);
    sub_0000000140CC9980(pArg1, pArg2, 5);
}
