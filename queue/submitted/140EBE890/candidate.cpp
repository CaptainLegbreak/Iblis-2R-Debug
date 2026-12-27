// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"

struct D2GameStrc;
struct D2SeedStrc;
struct Object_140EBE890;
struct Object_140EBE890_1;
struct Object_140EBE890_2;
struct UNIT;
struct Object_140EBE890_2
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x10];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x3];
    int n34;                                // 0x34
    int n38;                                // 0x38
    char _unk0x3C[0x34];
};
struct Object_140EBE890_1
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
struct Object_140EBE890
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_140EBE890_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;                 // 0x106
};

D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void sub_00000001409F7A00(UNIT*, void*);   // 0x00000001409F7A00
int sub_0000000140CC7D20(D2GameStrc*, UNIT*, unsigned char, int, void*, int, int, unsigned char);   // 0x0000000140CC7D20
int sub_0000000140CC84A0(void*, void*, void*, unsigned char, int);   // 0x0000000140CC84A0
int sub_0000000140CC8B30(void*, void*, void*, unsigned char);   // 0x0000000140CC8B30
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
int sub_0000000140CC9800(D2GameStrc*, UNIT*, int, void*, int, int);   // 0x0000000140CC9800
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
void sub_0000000140CC9B00(UNIT*, int, int, unsigned char);   // 0x0000000140CC9B00
void* sub_0000000140E8E9D0(void*, void*, void*, void*, int);   // 0x0000000140E8E9D0
void* AIUTIL_SelectAiTargetWithCollisionCheck(void*, void*, void*, void*);   // 0x0000000140E8F3A0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140EA1C60(D2GameStrc*, UNIT*);   // 0x0000000140EA1C60
int sub_0000000140EB2420(void*, void*, int, void*, int, int);   // 0x0000000140EB2420
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140ECE660(void*, void*, void*, void*);   // 0x0000000140ECE660
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140EBE890
void sub_0000000140EBE890(D2GameStrc* pArg1, UNIT* pArg2, Object_140EBE890* pArg3)
{
    int nLocal1 = pArg3->n20;
    int nLocal2 = pArg3->n24;
    UNIT* pLocal3 = pArg3->p10;
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg2);
    Object_140EBE890_1* pLocal5 = pArg3->p28;
    unsigned char nLocal6 = pArg3->n38;
    if (nLocal2 != 0 && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < pLocal5->an90[(unsigned long long)(unsigned int)nLocal6])
    {
        sub_0000000140CC9740(pArg1, pArg2, 4, pLocal3);
        return;
    }
    if (nLocal1 < 5 && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < pLocal5->an90[(unsigned long long)(unsigned int)nLocal6])
    {
        sub_0000000140CC9740(pArg1, pArg2, 5, pLocal3);
        return;
    }
    Object_140EBE890_2 tLocal7;
    tLocal7.p00 = nullptr;
    tLocal7.p08 = nullptr;
    tLocal7.n20 = pLocal5->anA8[(unsigned long long)(unsigned int)nLocal6] * pLocal5->anA8[(unsigned long long)(unsigned int)nLocal6];
    tLocal7.n34 = 0;
    tLocal7.n38 = 0;
    tLocal7.n28 = 0;
    tLocal7.n30 = 0;
    if (UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink2.cpp", 0x831) == sub_0000000140ADECE0(pArg1->gameVersion, 229))
    {
        sub_0000000140EA1C60(pArg1, pArg2);
        tLocal7.n28 = 1;
        tLocal7.n20 = (pLocal5->anA8[(unsigned long long)(unsigned int)nLocal6] + 10) * (pLocal5->anA8[(unsigned long long)(unsigned int)nLocal6] + 10);
        if (!nLocal6)
            tLocal7.n30 = 1;
    }
    sub_0000000140E8E9D0(pArg1, pArg2, &tLocal7, (void*)sub_0000000140ECE660, 1);
    void* pLocal8 = tLocal7.p08;
    if (pLocal5->an1C4[1] >= 0 && pLocal8 && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < pLocal5->an9C[(unsigned long long)(unsigned int)nLocal6])
    {
        sub_00000001409F7A00(pArg2, pLocal8);
        sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[1], pLocal5->an1C4[1], pLocal8, 0, 0, 0);
        return;
    }
    pLocal8 = tLocal7.p00;
    if (pLocal8 && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < pLocal5->an96[(unsigned long long)(unsigned int)nLocal6] && sub_0000000140EB2420(pArg1, pArg2, pLocal5->an1C4[0], pLocal8, 0, 0))
    {
        sub_00000001409F7A00(pArg2, pLocal8);
        sub_0000000140CC9800(pArg1, pArg2, pLocal5->an1C4[0], pLocal8, 0, 0);
        return;
    }
    if (pLocal5->an1C4[2] >= 0 && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < pLocal5->anA2[(unsigned long long)(unsigned int)nLocal6])
    {
        void* pLocal9 = AIUTIL_SelectAiTargetWithCollisionCheck(pArg1, pArg2, &nLocal1, nullptr);
        if (pLocal9)
        {
            sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[2], pLocal5->an1C4[2], pLocal9, 0, 0, 0);
            return;
        }
    }
    if (tLocal7.n38 <= 0)
    {
        sub_0000000140CC9B00(pArg2, 0, 50, 0);
        sub_0000000140CC8B30(pArg1, pArg2, pLocal3, 3);
        return;
    }
    if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < 50)
    {
        sub_0000000140CC84A0(pArg1, pArg2, pLocal3, 3, 0);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, 6);
}
