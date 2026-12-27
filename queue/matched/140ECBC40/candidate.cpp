// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnRand.h"

struct D2GameStrc;
struct D2SeedStrc;
struct Object_140C9ED20;
struct Object_140ECBC40;
struct Object_140ECBC40_1;
struct Object_140ECBC40_2;
struct Object_140ECBC40_3;
struct UNIT;
struct Object_140ECBC40_3
{
    UNIT* p00;                              // 0x00
    char _unk0x08[0x10];
    int n18;                                // 0x18
    char _unk0x1C[0x54];
};
struct Object_140ECBC40_2
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    int n48;                                // 0x48
    int n4C;                                // 0x4C
};
struct Object_140ECBC40_1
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
    char _unk0xB0[0x114];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    unsigned char an1D4[1];                 // 0x1D4
};
struct Object_140ECBC40
{
    Object_140ECBC40_2* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0xC];
    int n24;                                // 0x24
    Object_140ECBC40_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};

int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
int sub_0000000140CC37F0(void*, void*);   // 0x0000000140CC37F0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140CC7D20(D2GameStrc*, UNIT*, unsigned char, int, void*, int, int, unsigned char);   // 0x0000000140CC7D20
int sub_0000000140CC8380(D2GameStrc*, UNIT*, UNIT*, unsigned short);   // 0x0000000140CC8380
int sub_0000000140CC8570(D2GameStrc*, UNIT*, unsigned char);   // 0x0000000140CC8570
int sub_0000000140CC88D0(void*, UNIT*, UNIT*, unsigned char, int);   // 0x0000000140CC88D0
int sub_0000000140CC8B30(void*, void*, void*, unsigned char);   // 0x0000000140CC8B30
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
void* sub_0000000140E8E9D0(void*, void*, void*, void*, int);   // 0x0000000140E8E9D0
int sub_0000000140ECF700(void*, void*, void*, void*);   // 0x0000000140ECF700
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140ECBC40
void sub_0000000140ECBC40(Object_140C9ED20* pArg1, UNIT* pArg2, Object_140ECBC40* pArg3)
{
    int nLocal1 = pArg3->n24;
    UNIT* pLocal2 = pArg3->p10;
    D2SeedStrc* pLocal3 = UNITS_GetSeed(pArg2);
    Object_140ECBC40_1* pLocal4 = pArg3->p28;
    Object_140ECBC40_2* pLocal5 = pArg3->p00;
    unsigned char nLocal6 = pArg3->n38;
    if (pLocal5->n44 == 5)
    {
        sub_0000000140CC88D0(pArg1, pArg2, pLocal2, 16, 1);
        pLocal5->n44 = 0;
        return;
    }
    if (pLocal5->n44 == 2)
    {
        UNIT* pLocal7 = (UNIT*)SUNIT_GetServerUnit(pArg1, 1, pLocal5->n48);
        if (!pLocal7 || UnitGetMode((UNIT const*)pLocal7) != 12)
        {
            pLocal5->n44 = 0;
            pLocal5->n48 = 0;
            pLocal5->n4C = 0;
            sub_0000000140CC8570((D2GameStrc*)pArg1, pArg2, 8);
            return;
        }
        if (sub_0000000140CC37F0(pArg2, pLocal7) > 4)
        {
            if (pLocal5->n4C < 6)
            {
                sub_0000000140CC8B30(pArg1, pArg2, pLocal7, 1);
                ++pLocal5->n4C;
            }
            else
            {
                pLocal5->n44 = 0;
                pLocal5->n48 = 0;
                pLocal5->n4C = 0;
                sub_0000000140CC8570((D2GameStrc*)pArg1, pArg2, 8);
                return;
            }
        }
        pLocal5->n44 = 3;
        sub_0000000140CC9980((D2GameStrc*)pArg1, pArg2, 8);
        return;
    }
    if (pLocal5->n44 == 3)
    {
        UNIT* pLocal8 = (UNIT*)SUNIT_GetServerUnit(pArg1, 1, pLocal5->n48);
        if (pLocal4->an1C4[0] < 0 || !pLocal8 || UnitGetMode((UNIT const*)pLocal8) != 12)
        {
            pLocal5->n44 = 0;
            pLocal5->n48 = 0;
            pLocal5->n4C = 0;
            sub_0000000140CC8570((D2GameStrc*)pArg1, pArg2, 8);
            return;
        }
        sub_0000000140CC7D20((D2GameStrc*)pArg1, pArg2, pLocal4->an1D4[0], pLocal4->an1C4[0], pLocal8, 0, 0, 0);
        pLocal5->n44 = 4;
        return;
    }
    if (pLocal5->n44 == 4)
    {
        if (nLocal1 == 0)
        {
            sub_0000000140CC9740((D2GameStrc*)pArg1, pArg2, 5, pLocal2);
            pLocal5->n44 = 5;
            return;
        }
        else
        {
            sub_0000000140CC88D0(pArg1, pArg2, pLocal2, 8, 1);
            return;
        }
    }
    Object_140ECBC40_3 tLocal9;
    tLocal9.p00 = nullptr;
    tLocal9.n18 = pLocal4->anAE[(unsigned long long)(unsigned int)nLocal6] * pLocal4->anAE[(unsigned long long)(unsigned int)nLocal6];
    sub_0000000140E8E9D0(pArg1, pArg2, &tLocal9, (void*)sub_0000000140ECF700, 1);
    UNIT* pLocal10 = tLocal9.p00;
    if (pLocal5->n44 == 1)
    {
        if (pLocal10)
        {
            pLocal5->n48 = UnitGetIdEx(pLocal10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink2.cpp", 0x1C8C);
            if (sub_0000000140CC37F0(pArg2, pLocal10) > 2)
            {
                sub_0000000140CC8B30(pArg1, pArg2, pLocal10, 1);
                pLocal5->n44 = 2;
                pLocal5->n4C = 0;
                return;
            }
            else
            {
                sub_0000000140CC9980((D2GameStrc*)pArg1, pArg2, 8);
                pLocal5->n44 = 3;
                pLocal5->n4C = 0;
                return;
            }
        }
        else
        {
            if (sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < 20)
            {
                pLocal5->n44 = 0;
                pLocal5->n48 = 0;
                pLocal5->n4C = 0;
                return;
            }
            sub_0000000140CC8570((D2GameStrc*)pArg1, pArg2, 8);
            return;
        }
    }
    if (pLocal10 && sub_0000000140CC37F0(pArg2, pLocal10) < 9 && sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < pLocal4->an96[(unsigned long long)(unsigned int)nLocal6])
    {
        sub_0000000140CC8B30(pArg1, pArg2, pLocal10, 1);
        pLocal5->n44 = 2;
        pLocal5->n48 = UnitGetIdEx(pLocal10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink2.cpp", 0x1CAF);
        pLocal5->n4C = 0;
        return;
    }
    if (pLocal10 && sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < pLocal4->anA8[(unsigned long long)(unsigned int)nLocal6])
    {
        sub_0000000140CC8B30(pArg1, pArg2, pLocal10, 1);
        pLocal5->n44 = 2;
        pLocal5->n48 = UnitGetIdEx(pLocal10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink2.cpp", 0x1CB8);
        pLocal5->n4C = 0;
        return;
    }
    if (nLocal1 != 0)
    {
        if (sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < pLocal4->an90[(unsigned long long)(unsigned int)nLocal6])
        {
            sub_0000000140CC9740((D2GameStrc*)pArg1, pArg2, 4, pLocal2);
            return;
        }
        sub_0000000140CC9980((D2GameStrc*)pArg1, pArg2, 15);
        return;
    }
    if (sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < pLocal4->an9C[(unsigned long long)(unsigned int)nLocal6])
    {
        sub_0000000140CC8380((D2GameStrc*)pArg1, pArg2, pLocal2, 0);
        return;
    }
    if (pLocal10 && sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < pLocal4->anA2[(unsigned long long)(unsigned int)nLocal6])
    {
        sub_0000000140CC8B30(pArg1, pArg2, pLocal10, 1);
        pLocal5->n44 = 2;
        pLocal5->n48 = UnitGetIdEx(pLocal10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink2.cpp", 0x1CD2);
        pLocal5->n4C = 0;
        return;
    }
    sub_0000000140CC9980((D2GameStrc*)pArg1, pArg2, 8);
}
