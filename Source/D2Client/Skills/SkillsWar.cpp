// Source/D2Client/Skills/SkillsWar.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 29 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include <xmmintrin.h>
#include "D2R/Records.h"
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"
#include "D2Assert.h"
#include "intrin.h"
#include "D2Client/SkillsPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Array_1408A6D70;
struct Element_1408A6D70;
struct Float2;
struct Object_1407210D0;
struct Object_1408A0FB0;
struct Object_1408A0FB0_1;
struct Object_1408A1440;
struct Object_1408A1840;
struct Object_1408A1BC0;
struct Object_1408A1F70;
struct Object_1408A2110;
struct Object_1408A2240;
struct Object_1408A2240_10;
struct Object_1408A2240_11;
struct Object_1408A2240_12;
struct Object_1408A2240_13;
struct Object_1408A2240_14;
struct Object_1408A2240_15;
struct Object_1408A2240_16;
struct Object_1408A2240_18;
struct Object_1408A2240_1;
struct Object_1408A2240_3;
struct Object_1408A2240_4;
struct Object_1408A2240_5;
struct Object_1408A2240_6;
struct Object_1408A2240_7;
struct Object_1408A2240_8;
struct Object_1408A2240_9;
struct Object_1408A2DF0_1;
struct Object_1408A3100;
struct Object_1408A3100_1;
struct Object_1408A41E0;
struct Object_1408A41E0_1;
struct Object_1408A41E0_2;
struct Object_1408A43C0;
struct Object_1408A43C0_1;
struct Object_1408A5970;
struct Object_1408A59D0;
struct Object_1408A59D0_1;
struct Object_1408A61C0;
struct Object_1408A61C0_1;
struct Object_1408A73E0;
struct Object_1408A73E0_1;
struct Object_1408A73E0_2;
struct Object_1408A73E0_3;
struct Object_1408A73E0_4;
struct Object_1408A75A0;
struct Object_1408A75A0_1;
struct Object_1408A75A0_2;
struct Object_1409F7650_1;
struct Object_1409FC080_1;
struct Point;
struct Vector_1408A7690;


struct Array_1408A6D70
{
    Element_1408A6D70* pData;                   // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bFixed : 1;
};
struct Element_1408A6D70
{
    char aData[0x18];
};
struct Float2
{
    float x;                                // 0x00
    float y;                                // 0x04
};
struct Object_1407210D0
{
    UNIT* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    unsigned char n14;                      // 0x14
};
struct Object_1408A0FB0
{
    void* _unk0x00[5];
};
struct Object_1408A0FB0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1408A1440
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int _unk0x0C;
    void* _unk0x10[2];
};
struct Object_1408A1840
{
    UNIT* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    int n20;                                // 0x20
    int n24;                                // 0x24
};
struct Object_1408A1BC0
{
    UNIT* p00;                              // 0x00
    int n08;                                // 0x08
    int _unk0x0C;
};
struct Object_1408A1F70
{
    Object_1408A1F70() = default; Object_1408A1F70(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int _unk0x0C;
};
struct Object_1408A2110
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
};
struct Object_1408A2240
{
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
};
struct Object_1408A2240_1
{
    Object_1408A2240_1() = default; Object_1408A2240_1(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    unsigned int n10;                   // 0x10
    unsigned int n14;                   // 0x14
    unsigned int n18;                   // 0x18
    unsigned int n1C;                   // 0x1C
    float f20;                          // 0x20
    float f24;                          // 0x24
    float f28;                          // 0x28
    float f2C;                          // 0x2C
    float f30;                          // 0x30
    float f34;                          // 0x34
    float f38;                          // 0x38
    float f3C;                          // 0x3C
    float f40;                          // 0x40
    float f44;                          // 0x44
};
struct Object_1408A2240_10
{
    void* _unk0x00[1];
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
};
struct Object_1408A2240_11
{
    unsigned long long n00;             // 0x00
};
struct Object_1408A2240_12
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0xB];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xB];
    unsigned char n24;                  // 0x24
    char _unk0x25[0xB];
    unsigned char n30;                  // 0x30
    char _unk0x31[0xB];
};
struct Object_1408A2240_13
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_1408A2240_14
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_1408A2240_15
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_1408A2240_16
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct alignas(16) Object_1408A2240_18
{
    long long _unk0x00[8];
};
struct Object_1408A2240_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1408A2240_4
{
    int n00;                            // 0x00
};
struct Object_1408A2240_5
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_1408A2240_6
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_1408A2240_7
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0xB];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xB];
};
struct Object_1408A2240_8
{
    int _unk0x00[3];
};
struct Object_1408A2240_9
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0xB];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xB];
};
struct Object_1408A2DF0_1
{
    int n00;                                // 0x00
};
struct Object_1408A3100
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_1408A3100_1
{
    char _unk0x00[0x4];
    unsigned char an04[1];                  // 0x04
};
struct Object_1408A41E0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    int n20;                            // 0x20
    int _unk0x24;
    unsigned char n28;                  // 0x28
    unsigned char _unk0x29;
    unsigned short _unk0x2A;
    int _unk0x2C;
    void* _unk0x30[2];
};
struct Object_1408A41E0_1
{
    void* p00;                          // 0x00
};
struct Object_1408A41E0_2
{
    char _unk0x00[0xF8];
    unsigned char nF8;                  // 0xF8
};
struct Object_1408A43C0
{
    char _unk0x00[0x2E58];
    unsigned char n2E58;                    // 0x2E58
    char _unk0x2E59[0x1F197];
    unsigned char n21FF0;                   // 0x21FF0
};
struct Object_1408A43C0_1
{
    void* _unk0x00[2];
};
struct Object_1408A5970
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
};
struct Object_1408A59D0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                      // 0x18
};
struct Object_1408A59D0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                      // 0x18
};
struct Object_1408A61C0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};
struct Object_1408A61C0_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};
struct Object_1408A73E0
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_1408A73E0_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};
struct Object_1408A73E0_2
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_1408A73E0_3
{
    long long _unk0x00[8];
};
struct Object_1408A73E0_4
{
    void* _unk0x00[8];
};
struct Object_1408A75A0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    char _unk0x0C[0x4];
};
struct Object_1408A75A0_1
{
    char _unk0x00[0x40];
};
struct Object_1408A75A0_2
{
    void* _unk0x00[8];
};
struct Point
{
    unsigned int nX;                        // 0x00
    unsigned int nY;                        // 0x04
};
struct alignas(16) Vector_1408A7690
{
    Vector_1408A7690() = default;
    Vector_1408A7690(int);
    float x, y, z, w;
};

extern Object_1408A2240_8 g_0000000145CA60D0;   // 0x0000000145CA60D0
extern char g_000000014826EF50[];   // 0x000000014826EF50
// iblis: differs this file reads it as another type
extern unsigned int gdwBitMasks[];   // 0x0000000146016440


void sub_0000000140511710(UNIT*, void (*)(void*, void*, void*), void*);   // 0x0000000140511710
void sub_00000001405117D0(UNIT*, void (*)(void*, void*, void*), void*, int, unsigned char);   // 0x00000001405117D0

static void sub_00000001408A2110(void* pArg1, UNIT* pArg2, Object_1408A2110* pArg3);
static void sub_00000001408A2CD0(UNIT* pArg1, int nArg2);
static bool sub_00000001408A2DF0(UNIT* pArg1, D2SkillsTxt* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, unsigned char nArg7, unsigned char nArg8);
static void sub_00000001408A3100(UNIT* pArg1, UNIT* pArg2, Object_1408A3100* pArg3);
void* sub_00000001408A60A0(void* pArg1, int nArg2);


// 0x00000001408A0FB0
int sub_00000001408A0FB0(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    int nLocal3 = sub_00000001408A4B70(nLocal1, pArg1, nArg2, nArg3, (short*)((unsigned char*)&pLocal2->an140));
    (void)(nLocal3 >= 0 && nLocal3 < DataTablesGetNumMissileStats(nLocal1) || (_wassert((wchar_t const*)L"eMissile >= 0 && eMissile < DataTablesGetNumMissileStats(ver)", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsWar.cpp", 40), 0));
    if (nLocal3 < 0 || nLocal3 >= DataTablesGetNumMissileStats(nLocal1))
        return 0;
    UNITS_SetUnitFlag40(pArg1, 1);
    if (!sub_0000000140707AF0(pArg1, nLocal3))
        return 0;
    UNIT* pLocal4 = (UNIT*)sub_0000000140705260(pArg1, nLocal3, nArg2, nArg3, GetUnitCastId(pArg1));
    if (!pLocal4)
        return 0;
    int nLocal5 = sub_0000000140AE7590(nLocal1, pArg1, (unsigned int)(((int*)&pLocal2->dwCalc)[2]), nArg2, nArg3);
    int nLocal6 = MISSILE_GetFramesLeft(pLocal4);
    Object_1408A0FB0 tLocal7;
    Object_1408A0FB0* pLocal8 = &tLocal7;
    Object_1408A0FB0_1 tLocal9 = {};
    void* pLocal10 = sub_00000001408A4060(pLocal8, tLocal9.n00);
    int nLocal11 = sub_00000001403690C0();
    int nLocal12 = pLocal2->wAuraState;
    sub_00000001409DD0B0(pArg1, pLocal4, nLocal5, nLocal12, nLocal11, nLocal6, (void*)sub_0000000140706D60, pLocal10);
    return 1;
}

// 0x00000001408A11F0
int sub_00000001408A11F0(UNIT* pArg1, int nArg2, int nArg3)
{
    UNIT* pLocal1 = UnitGetEnemy(pArg1);
    if (!pLocal1 || UnitGetType(pLocal1) != 1)
        return 0;
    int nLocal2 = UnitGetGameX(pLocal1);
    int nLocal3 = UnitGetGameY(pLocal1);
    int nLocal4 = UnitGetClassEx(pLocal1, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsWar.cpp"), 82);
    return sub_000000014089A7F0(pArg1, nArg2, nArg3, nLocal2, nLocal3, nLocal4);
}

// 0x00000001408A12A0
int sub_00000001408A12A0(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    int nLocal3 = sub_000000014089F2E0(pArg1, nArg2);
    (void)(nLocal3 >= 0 && nLocal3 < DataTablesGetNumMissileStats(nLocal1) || (_wassert((wchar_t const*)L"nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver)", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsWar.cpp", 99), 0));
    if (nLocal3 < 0 || nLocal3 >= DataTablesGetNumMissileStats(nLocal1))
        return 0;
    UNITS_SetUnitFlag40(pArg1, 1);
    int nLocal4 = sub_0000000140B01F60(nLocal1, nLocal3, nArg3);
    nLocal4 += sub_0000000140AE7590(nLocal1, pArg1, (unsigned int)(((int*)&pLocal2->dwCalc)[0]), nArg2, nArg3);
    int nLocal5 = sub_0000000140AE7590(nLocal1, pArg1, (unsigned int)(((int*)&pLocal2->dwCalc)[1]), nArg2, nArg3);
    sub_0000000140704DD0(pArg1, pArg1, nLocal5, nLocal3, nArg2, nArg3, GetUnitCastId(pArg1), nLocal4);
    return 1;
}

// 0x00000001408A1440
int sub_00000001408A1440(UNIT* pArg1, int nArg2, int nArg3)
{
    UNITS_SetUnitFlag40(pArg1, 1);
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    int nLocal3 = sub_000000014089F2E0(pArg1, nArg2);
    (void)(nLocal3 >= 0 && nLocal3 < DataTablesGetNumMissileStats(nLocal1) || (_wassert((wchar_t const*)L"nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver)", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsWar.cpp", 133), 0));
    if (nLocal3 < 0 || nLocal3 >= DataTablesGetNumMissileStats(nLocal1))
        return 0;
    int nLocal4;
    int nLocal5;
    if (!sub_0000000140704960(pArg1, &nLocal5, &nLocal4))
        return 0;
    int nLocal6 = sub_0000000140AE7590(nLocal1, pArg1, (unsigned int)(((int*)&pLocal2->dwCalc)[0]), nArg2, nArg3);
    int nLocal7 = sub_0000000140AE7590(nLocal1, pArg1, (unsigned int)(((int*)&pLocal2->dwCalc)[1]), nArg2, nArg3);
    int nLocal8 = UnitGetGameX(pArg1);
    int nLocal9 = UnitGetGameY(pArg1);
    D2MissileStrc tLocal10;
    sub_00000001403361E0(&tLocal10, (void*)152);
    tLocal10.nFlags = 33;
    tLocal10.p08 = pArg1;
    tLocal10.n24 = nLocal8;
    tLocal10.n28 = nLocal9;
    tLocal10.nDX = nLocal5;
    tLocal10.nDY = nLocal4;
    tLocal10.n3C = nArg2;
    tLocal10.n40 = nArg3;
    tLocal10.n20 = nLocal3;
    tLocal10.n68 = GetUnitCastId(pArg1);
    if (nLocal7 > 0)
    {
        tLocal10.n38 = 1;
        tLocal10.nFlags |= 4;
    }
    void* pLocal11 = sub_000000014061AB90(&tLocal10, 0);
    if (pLocal11)
    {
        Object_1408A1440 tLocal12;
        sub_00000001408A5970((Object_1408A5970*)(&tLocal12));
        tLocal12.n00 = 0;
        tLocal12.n04 = nLocal6;
        tLocal12.n08 = nLocal7;
        sub_0000000140AF50B0(pLocal11, &tLocal12);
    }
    return 1;
}

// 0x00000001408A1710
int sub_00000001408A1710(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    UNIT* pLocal3 = UnitGetEnemy(pArg1);
    if (!pLocal3)
        return 0;
    if (pLocal2->bPetType > 0 && pLocal2->bPetType < DataTablesGetNumPetTypes(nLocal1))
    {
        int nLocal4 = pLocal2->bPetType;
        unsigned char nLocal5 = 1;
        if (!sub_0000000140511940(pArg1, UnitGetIdEx(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsWar.cpp", 215), nLocal4, 1))
            return 0;
    }
    else
    {
        int nLocal6 = ROSTER_GetPetType(UnitGetIdEx(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsWar.cpp", 223));
        if (nLocal6 <= 0 || nLocal6 >= DataTablesGetNumPetTypes(nLocal1))
            return 0;
    }
    return 1;
}

// 0x00000001408A1840
int sub_00000001408A1840(UNIT* pArg1, int nArg2, int nArg3)
{
    UNITS_SetUnitFlag40(pArg1, 1);
    UNIT* pLocal1 = UnitGetEnemy(pArg1);
    if (!pLocal1)
        return 0;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal3 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal2, nArg2);
    if (!pLocal3)
        return 0;
    int nLocal4 = pLocal3->an140[0];
    (void)(nLocal4 >= 0 && nLocal4 < DataTablesGetNumMissileStats(nLocal2) || (_wassert((wchar_t const*)L"nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver)", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsWar.cpp", 292), 0));
    if (nLocal4 < 0 || nLocal4 >= DataTablesGetNumMissileStats(nLocal2))
        return 0;
    Object_1408A1840 tLocal5;
    tLocal5.n20 = UnitGetGameX(pLocal1);
    tLocal5.n24 = UnitGetGameY(pLocal1);
    tLocal5.p00 = nullptr;
    tLocal5.n08 = 0;
    tLocal5.n0C = 0;
    tLocal5.n10 = 0;
    tLocal5.n14 = 0;
    tLocal5.n18 = -1;
    tLocal5.p00 = pLocal1;
    tLocal5.n08 = tLocal5.n20;
    tLocal5.n0C = tLocal5.n24;
    tLocal5.n10 = nArg3;
    tLocal5.n14 = nArg2;
    tLocal5.n18 = pLocal3->an140[0];
    int nLocal6 = pLocal3->bPetType;
    if (nLocal6 > 0 && nLocal6 < DataTablesGetNumPetTypes(nLocal2))
    {
        unsigned char nLocal7 = 1;
        sub_00000001405117D0(pArg1, (void(*)(void*,void*,void*))sub_00000001408A2110, &tLocal5, nLocal6, 1);
    }
    else
        sub_0000000140511710(pArg1, (void(*)(void*,void*,void*))sub_00000001408A2110, &tLocal5);
    int nLocal8 = pLocal3->an140[1];
    if (nLocal8 >= 0 && nLocal8 < DataTablesGetNumMissileStats(nLocal2))
    {
        D2MissileStrc tLocal9;
        memset(&tLocal9, 0, sizeof(D2MissileStrc));
        tLocal9.nFlags = 1;
        tLocal9.p08 = pArg1;
        tLocal9.p10 = tLocal5.p00;
        tLocal9.n24 = tLocal5.n08;
        tLocal9.n28 = tLocal5.n0C;
        tLocal9.n3C = tLocal5.n14;
        tLocal9.n40 = tLocal5.n10;
        tLocal9.n20 = nLocal8;
        sub_000000014061AB90(&tLocal9, 0);
    }
    return 1;
}

// 0x00000001408A1B30
int sub_00000001408A1B30(void* pArg1, int nArg2, int nArg3)
{
    sub_00000001408A2CD0((UNIT*)pArg1, nArg2);
    return sub_000000014072EB70(pArg1, nArg2, nArg3);
}

// 0x00000001408A1B70
int sub_00000001408A1B70_ClientStart(UNIT* pUnit, int nSkillId, int nSkillLevel)
{
    UNITS_SetUnitFlag40(pUnit, 1);
    ((int(*)(UNIT*, int, int))sub_00000001408A2240_Start)(pUnit, nSkillId, nSkillLevel);
    return 1;
}

// 0x00000001408A1BC0
int sub_00000001408A1BC0(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (pLocal2)
    {
        int nLocal3 = COMPOSITIsRangedAttack(pArg1) ? 0 : sub_0000000140AE7590(nLocal1, pArg1, (unsigned int)(((int*)&pLocal2->dwCalc)[4]), nArg2, nArg3);
        if (nLocal3 > 0)
        {
            int nLocal4 = sub_0000000140AE7590(nLocal1, pArg1, (unsigned int)(((int*)&pLocal2->calc)[1]), nArg2, nArg3);
            int nLocal5 = 0;
            int nLocal6 = nLocal3 - 1;
            int nLocal7 = *(int*)sub_0000000140502C70((int*)(&nLocal6), (int*)(&nLocal5), (int*)(&nLocal4));
            Object_1408A1BC0 tLocal8;
            tLocal8.p00 = pArg1;
            tLocal8.n08 = nLocal7;
            void* pLocal9 = sub_00000001408A6BF0(sub_0000000140A2E750());
            sub_00000001408A6A40(pLocal9, &tLocal8);
        }
    }
    sub_00000001408A2D60(pArg1, nArg2);
    return sub_000000014072EB70(pArg1, nArg2, nArg3);
}

// 0x00000001408A1D50
int sub_00000001408A1D50(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    UNITS_SetUnitFlag40(pArg1, 1);
    int nLocal3 = sub_0000000140AE7590(nLocal1, pArg1, (unsigned int)(((int*)&pLocal2->dwCalc)[4]), nArg2, nArg3);
    if (nLocal3 <= 0)
        return 0;
    if (pLocal2->an140[0] > -1 && pLocal2->an140[0] < DataTablesGetNumMissileStats(nLocal1))
    {
        int nLocal4 = pLocal2->an140[0];
        unsigned char nLocal5 = ((unsigned char*)&pLocal2->anFlags)[0] & gdwBitMasks[1] ? true : false;
        unsigned char nLocal6 = 1;
        return sub_00000001408A2DF0(pArg1, pLocal2, nArg2, nArg3, nLocal3, nLocal4, nLocal5, 1);
    }
    else if (COMPOSITIsRangedAttack(pArg1))
    {
        int nLocal7 = sub_00000001409D9CC0(pArg1, &nArg3);
        unsigned char nLocal8 = 0;
        unsigned char nLocal9 = 1;
        return sub_00000001408A2DF0(pArg1, pLocal2, nArg2, nArg3, nLocal3, nLocal7, 0, 1);
    }
    return 1;
}

// 0x00000001408A1F70
int sub_00000001408A1F70(void* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
    {
        return 0;
    }
    Object_1408A1F70 tLocal3;
    tLocal3.n00 = 0;
    tLocal3.n04 = 0;
    tLocal3.n08 = 0;
    tLocal3.n00 = nArg3;
    tLocal3.n04 = nArg2;
    tLocal3.n08 = sub_0000000140AE7590(nLocal1, (UNIT*)pArg1, ((int*)&pLocal2->dwCalc)[3], tLocal3.n04, tLocal3.n00);
    int nLocal4 = pLocal2->bPetType;
    if (nLocal4 > 0 && nLocal4 < DataTablesGetNumPetTypes(nLocal1))
    {
        unsigned char nLocal5 = 1;
        sub_00000001405117D0((UNIT*)pArg1, (void(*)(void*,void*,void*))sub_00000001408A3100, &tLocal3, nLocal4, 1);
    }
    else
    {
        sub_0000000140511710((UNIT*)pArg1, (void(*)(void*,void*,void*))sub_00000001408A3100, &tLocal3);
    }
    return 1;
}

// 0x00000001408A2090
int sub_00000001408A2090_ClientStart(UNIT* pUnit, int nSkillId, int nSkillLevel)
{
    if (!UnitTestFlagEx(pUnit, (unsigned int)0x20000000))
    {
        return 1;
    }

    const int nValue = sub_00000001409F44C0_GetValue(pUnit);
    if (!sub_0000000140718A80(pUnit, nSkillId, nSkillLevel))
    {
        return 0;
    }

    UNITS_SetUnitFlag40(pUnit, nValue);
    return 1;
}

// 0x00000001408A2110
static void sub_00000001408A2110(void* pArg1, UNIT* pArg2, Object_1408A2110* pArg3)
{
    if (!pArg2 || !pArg3)
        return;
    Object_1408A2110* pLocal1 = pArg3;
    int nLocal2 = UnitGetGameX(pArg2);
    int nLocal3 = UnitGetGameY(pArg2);
    D2MissileStrc tLocal4;
    memset(&tLocal4, 0, sizeof(D2MissileStrc));
    tLocal4.nFlags = 0x421;
    (*(void**)&tLocal4.p08) = pArg1;
    (*(void**)&tLocal4.p10) = pLocal1->p00;
    tLocal4.n24 = pLocal1->n08;
    tLocal4.n28 = pLocal1->n0C;
    tLocal4.nDX = nLocal2;
    tLocal4.nDY = nLocal3;
    tLocal4.n3C = pLocal1->n14;
    tLocal4.n40 = pLocal1->n10;
    tLocal4.n20 = pLocal1->n18;
    sub_000000014061AB90(&tLocal4, 0);
}

// 0x00000001408A2240
void sub_00000001408A2240_Start(UNIT* pArg1, int nArg2, int nArg3)
{
    if (sub_00000001419E3D30(sub_00000001419E47F0((void*)"s_drawSkillDebugGeometry")))
    {
        unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
        D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
        if (!pLocal2)
        {
            return;
        }
        int nLocal3 = 0;
        int nLocal4 = 0;
        if (!sub_0000000140704960(pArg1, &nLocal3, &nLocal4))
        {
            return;
        }
        Object_1408A2240 tLocal5 = {};
        UNITS_GetCoords(pArg1, (Object_1409F7650_1*)(&tLocal5));
        int nDirection = PATH_GetDirectionBetweenPoints(tLocal5.n00, tLocal5.n04, nLocal3, nLocal4);
        int nLocal7 = sub_0000000140AE7590(nLocal1, pArg1, ((int*)&pLocal2->dwCalc)[4], nArg2, nArg3);
        int nLocal8 = sub_0000000140AE7590(nLocal1, pArg1, ((int*)&pLocal2->dwCalc)[5], nArg2, nArg3);
        nLocal7 = ((const int&(*)(const int&, const int&))bcMax)(nLocal7, 0);
        nLocal8 = ((const int&(*)(const int&, const int&))bcMax)(nLocal8, 0);
        int nLocal10 = 0;
        int nLocal11 = 0;
        if (!sub_0000000140B07B30(nDirection, nLocal7, nLocal8, &nLocal10, &nLocal11))
        {
            return;
        }
        int nLocal12 = sub_0000000140AE7590(nLocal1, pArg1, ((int*)&pLocal2->dwCalc)[6], nArg2, nArg3);
        int nLocal13 = sub_0000000140707C10(pArg1) + nLocal12;
        int nReach = nLocal12 + sub_00000001409F6B20(pArg1);
        int nLocal14 = nReach + UNITS_GetMeleeRange(pArg1) + 1;
        Object_1408A2240_5 tLocal15 = {};
        sub_00000001409FC080(*(unsigned char*)((char*)&nLocal10 + 0), (Object_1409FC080_1*)(&tLocal15));
        sub_000000014060CC40((Object_14060CC40*)(&tLocal15), (float)nLocal13);
        Point tFrom;
        tFrom.nX = (unsigned int)(long long)((float)tLocal5.n00 + tLocal15.f00);
        tFrom.nY = (unsigned int)(long long)((float)tLocal5.n04 + tLocal15.f04);
        Object_1408A2240_6 tLocal16 = {};
        sub_00000001409FC080(*(unsigned char*)((char*)&nLocal11 + 0), (Object_1409FC080_1*)(&tLocal16));
        sub_000000014060CC40((Object_14060CC40*)(&tLocal16), (float)nLocal13);
        Point tTo;
        tTo.nX = (unsigned int)(long long)((float)tLocal5.n00 + tLocal16.f00);
        tTo.nY = (unsigned int)(long long)((float)tLocal5.n04 + tLocal16.f04);
        Object_1408A2240_7 tLocal17 = {};
        Float2 tPlane1;
        tPlane1.x = (float)tLocal5.n00;
        tPlane1.y = (float)tLocal5.n04;
        *(Object_1408A2240_8*)(&tLocal17) = sub_0000000141420670(tPlane1, 0, 0);
        Float2 tPlane2;
        tPlane2.x = (float)tFrom.nX;
        tPlane2.y = (float)tFrom.nY;
        *(Object_1408A2240_8*)(&tLocal17.n0C) = sub_0000000141420670(tPlane2, 0, 0);
        *(Object_1408A2240_8*)(&tLocal17.n18) = g_0000000145CA60D0;
        Object_1408A2240_9 tLocal18 = {};
        Float2 tPlane3;
        tPlane3.x = (float)tLocal5.n00;
        tPlane3.y = (float)tLocal5.n04;
        *(Object_1408A2240_8*)(&tLocal18) = sub_0000000141420670(tPlane3, 0, 0);
        Float2 tPlane4;
        tPlane4.x = (float)tTo.nX;
        tPlane4.y = (float)tTo.nY;
        *(Object_1408A2240_8*)(&tLocal18.n0C) = sub_0000000141420670(tPlane4, 0, 0);
        *(Object_1408A2240_8*)(&tLocal18.n18) = g_0000000145CA60D0;
        sub_00000001408A61C0((Object_1408A61C0*)(&tLocal17), (Object_1408A61C0_1*)"");
        sub_00000001408A61C0((Object_1408A61C0*)(&tLocal17.n0C), (Object_1408A61C0_1*)"");
        sub_00000001408A61C0((Object_1408A61C0*)(&tLocal18), (Object_1408A61C0_1*)"");
        sub_00000001408A61C0((Object_1408A61C0*)(&tLocal18.n0C), (Object_1408A61C0_1*)"");
        void* pLocal19 = sub_0000000142B78350();
        long long nLocal21;
        void* pLocal20 = &nLocal21;
        void* pLocal23;
        void* pLocal22 = sub_00000001408A52C0(pLocal20, Duration_1408241A0(&pLocal23, 1, 0));
        sub_00000001408A43C0((Object_1408A43C0*)pLocal19, g_000000014826EF50, &tLocal17, pLocal22, 0);
        void* pLocal24 = sub_0000000142B78350();
        long long nFrames;
        long long nDuration;
        long long nTileFrames;
        long long nTileDuration;
        void* pLocal25 = &nFrames;
        void* pLocal28 = sub_00000001408A52C0(pLocal25, Duration_1408241A0(&nDuration, 1, 0));
        sub_00000001408A43C0((Object_1408A43C0*)pLocal24, g_000000014826EF50, &tLocal18, pLocal28, 0);
        int nLocal29 = -nLocal13;
        for (; nLocal29 < nLocal13; ++nLocal29)
        {
            int nLocal30 = -nLocal13;
            for (; nLocal30 < nLocal13; ++nLocal30)
            {
                Object_1408A2240_11 tLocal31;
                tLocal31.n00 = (unsigned long long)(*(long long*)((char*)&tLocal5 + 0));
                *(int*)((char*)&tLocal31 + 0) += nLocal29;
                *(int*)((char*)&tLocal31 + 4) += nLocal30;
                int nLocal32;
                if (nLocal14 < (nLocal32 = sub_00000001409A2420(pArg1, *(int*)((char*)&tLocal31 + 0), *(int*)((char*)&tLocal31 + 4), 1)))
                {
                    continue;
                }
                int nLocal33 = PATH_GetDirectionBetweenPoints(tLocal5.n00, tLocal5.n04, *(int*)((char*)&tLocal31 + 0), *(int*)((char*)&tLocal31 + 4));
                if (!sub_0000000140B07AB0(nLocal33, nLocal10, nLocal11))
                {
                    continue;
                }
                Object_1408A2240_12 tLocal35 = {};
                Object_1408A2240_13 tLocal34;
                tLocal34.f00 = -1.0f;
                tLocal34.f04 = 0.0f;
                tLocal34.f08 = -1.0f;
                *(Object_1408A2240_8*)(&tLocal35) = *(Object_1408A2240_8*)(&tLocal34);
                Object_1408A2240_14 tLocal36;
                tLocal36.f00 = -1.0f;
                tLocal36.f04 = 0.0f;
                tLocal36.f08 = 1.0f;
                *(Object_1408A2240_8*)(&tLocal35.n0C) = *(Object_1408A2240_8*)(&tLocal36);
                Object_1408A2240_15 tLocal37;
                tLocal37.f00 = 1.0f;
                tLocal37.f04 = 0.0f;
                tLocal37.f08 = 1.0f;
                *(Object_1408A2240_8*)(&tLocal35.n18) = *(Object_1408A2240_8*)(&tLocal37);
                Object_1408A2240_16 tLocal38;
                tLocal38.f00 = 1.0f;
                tLocal38.f04 = 0.0f;
                tLocal38.f08 = -1.0f;
                *(Object_1408A2240_8*)(&tLocal35.n24) = *(Object_1408A2240_8*)(&tLocal38);
                *(Object_1408A2240_8*)(&tLocal35.n30) = g_0000000145CA60D0;
                Float2 tPlane5;
                tPlane5.x = (float)(unsigned int)(*(int*)((char*)&tLocal31 + 0));
                tPlane5.y = (float)(unsigned int)(*(int*)((char*)&tLocal31 + 4));
                Object_1408A2240_8 tLocal39 = sub_0000000141420670(tPlane5, 0, 0);
                sub_00000001408A61C0((Object_1408A61C0*)(&tLocal39), (Object_1408A61C0_1*)"");
                Object_1408A2240_18 tLocal40 = ((Object_1408A2240_18(*)(void*, void*))sub_00000001408A75A0)(&tLocal39, (void*)"");
                void* pLocal41 = sub_0000000142B78350();
                void* pLocal42 = &nTileFrames;
                void* pLocal43 = sub_00000001408A52C0(pLocal42, Duration_1408241A0(&nTileDuration, 1, 0));
                sub_00000001408A4640(pLocal41, &tLocal40, &tLocal35, pLocal43, 1);
            }
        }
    }
}

// 0x00000001408A2CD0
static void sub_00000001408A2CD0(UNIT* pArg1, int nArg2)
{
    Object_1407210D0 tLocal1;
    sub_00000001407210D0(&tLocal1);
    tLocal1.p00 = pArg1;
    tLocal1.n08 = nArg2;
    int nLocal2 = sub_00000001408A5DC0(2);
    D2SeedStrc* pLocal3 = UNITS_GetSeed(pArg1);
    tLocal1.n0C = sub_0000000140491090(pLocal3, nLocal2);
    tLocal1.n14 = 1;
    void* pLocal4 = sub_0000000140721DF0(sub_0000000140A2E750());
    sub_0000000140721CC0(pLocal4, &tLocal1);
}

// 0x00000001408A2DF0
static bool sub_00000001408A2DF0(UNIT* pArg1, D2SkillsTxt* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, unsigned char nArg7, unsigned char nArg8)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    if ((!sub_0000000140A003D0(pArg1) || !((bool(*)(void*, int, int, void*, void*))sub_0000000140704AA0)(pArg1, nArg6, nArg4, &nLocal1, &nLocal2)) && !sub_0000000140704960(pArg1, &nLocal1, &nLocal2))
        return false;
    int nLocal3 = UnitGetGameX(pArg1);
    int nLocal4 = UnitGetGameY(pArg1);
    int nLocal5 = nLocal1 - nLocal3;
    int nLocal6 = nLocal2 - nLocal4;
    sub_00000001409DCC90(&nLocal5, &nLocal6);
    sub_00000001409DCD40(&nLocal5, &nLocal6);
    int nLocal7 = -1;
    unsigned char nLocal8 = ((int*)&pArg2->dwParam)[11] != 0 ? true : false;
    for (int nLocal9 = 0; nLocal9 < nArg5; ++nLocal9)
    {
        int nLocal10 = 0;
        int nLocal11 = 0;
        if (nArg8 && nLocal9 > 0)
        {
            int nLocal12 = (nLocal9 + 1) / 2;
            nLocal10 = nLocal5 * nLocal7 * nLocal12;
            nLocal11 = nLocal6 * nLocal7 * nLocal12;
            nLocal7 *= -1;
        }
        int nLocal13 = nLocal8 ? sub_000000014036B240() : GetUnitCastId(pArg1);
        void* pLocal14 = nullptr;
        if (nArg7)
            pLocal14 = MISSILE_SubmitOffsetRequest(pArg1, nArg6, nLocal10, nLocal11, nLocal1, nLocal2, nArg3, nArg4, nLocal13, 0);
        else
            pLocal14 = sub_00000001407050B0(nArg6, pArg1, nArg3, nArg4, nLocal13, nLocal10, nLocal11, nLocal1, nLocal2);
        if (pLocal14)
        {
            Object_1408A2DF0_1 tLocal15 = {};
            tLocal15.n00 = nLocal9;
            sub_0000000140AF6290(pLocal14, 10, tLocal15.n00);
        }
    }
    return true;
}

// 0x00000001408A3100
static void sub_00000001408A3100(UNIT* pArg1, UNIT* pArg2, Object_1408A3100* pArg3)
{
    if (!pArg2 || !pArg3)
        return;
    Object_1408A3100* pLocal1 = pArg3;
    int nLocal2 = StatsGetCurrentMaxHP(pArg2);
    int nLocal3 = StatsGetCurrentStat(pArg2, 6, 0);
    int nLocal4 = pLocal1->n04;
    int nLocal5 = pLocal1->n00;
    if (nLocal3 <= (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal2, pLocal1->n08, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsWar.cpp", 670) + 1)
        return;
    int nLocal6 = UnitGetGameX(pArg2);
    int nLocal7 = UnitGetGameY(pArg2);
    int nLocal8 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsWar.cpp", 677);
    unsigned char nLocal9 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal10 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal9, nLocal4);
    if (!pLocal10)
        return;
    int nLocal11 = pLocal10->an140[0];
    (void)(nLocal11 >= 0 && nLocal11 < DataTablesGetNumMissileStats(nLocal9) || (_wassert((wchar_t const*)L"nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver)", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsWar.cpp", 687), 0));
    if (nLocal11 < 0 || nLocal11 >= DataTablesGetNumMissileStats(nLocal9))
        return;
    if (nLocal6 == 0 || nLocal7 == 0)
        return;
    Object_1408A3100_1* pLocal12 = (Object_1408A3100_1*)sub_00000001403A83B0(nLocal9, nLocal8);
    if (!pLocal12)
        return;
    UNITS_SetUnitFlag40(pArg1, 1);
    D2MissileStrc tLocal13;
    memset(&tLocal13, 0, sizeof(D2MissileStrc));
    tLocal13.nFlags = 0x2021;
    tLocal13.p08 = pArg1;
    tLocal13.p10 = pArg2;
    tLocal13.nDX = nLocal6 + (int)((unsigned long long(*)(void*, int))sub_0000000140491090)(UNITS_GetSeed(pArg1), 3) - 1;
    tLocal13.nDY = nLocal7 + (int)((unsigned long long(*)(void*, int))sub_0000000140491090)(UNITS_GetSeed(pArg1), 3) - 1;
    tLocal13.n24 = nLocal6;
    tLocal13.n28 = nLocal7;
    tLocal13.n3C = nLocal4;
    tLocal13.n40 = nLocal5;
    tLocal13.n20 = nLocal11;
    if (pLocal12->an04[1] & gdwBitMasks[2])
        tLocal13.n60 = sub_0000000140AE7590(nLocal9, pArg1, (unsigned int)(((int*)&pLocal10->calc)[0]), nLocal4, nLocal5);
    else if (pLocal12->an04[1] & gdwBitMasks[3])
        tLocal13.n60 = sub_0000000140AE7590(nLocal9, pArg1, (unsigned int)(((int*)&pLocal10->calc)[2]), nLocal4, nLocal5);
    else
        tLocal13.n60 = sub_0000000140AE7590(nLocal9, pArg1, (unsigned int)(((int*)&pLocal10->calc)[1]), nLocal4, nLocal5);
    UNIT* pLocal14 = nullptr;
    pLocal14 = (UNIT*)sub_000000014061AB90(&tLocal13, 0);
    if (!pLocal14)
        return;
    D2MissilesTxt* pLocal15 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal9, nLocal11));
    int nLocal16 = pLocal15->an7C[0];
    float* pLocal17 = (float*)sub_0000000140AF7D60(pLocal14);
    *pLocal17 = (float)(nLocal16 * 40);
}

// 0x00000001408A41E0
void sub_00000001408A41E0(Object_1408A41E0_2* pArg1, void* pArg2, void* pArg3, Object_1408A41E0_1* pArg4, int nArg5)
{
    Object_1408A41E0 tLocal1;
    __stosb((unsigned char*)(&tLocal1.p10), 0, 8);
    __stosb((unsigned char*)(&tLocal1.p18), 0, 8);
    tLocal1.n20 = 0;
    sub_00000001408A5940(&tLocal1.n28);
    tLocal1.n20 = nArg5;
    void* pLocal3;
    void* pLocal2 = sub_00000001408A7800(&pLocal3);
    void* pLocal4;
    sub_0000000140381240(&tLocal1, sub_00000001408A7A40(pLocal2, &pLocal4));
    tLocal1.p10 = pArg4->p00;
    tLocal1.p18 = tLocal1.p00;
    switch (nArg5)
    {
    case 0:
        sub_0000000142EBA460(pArg2, pArg3, &tLocal1.n28);
        break;
    case 1:
        sub_0000000142EBA460(pArg2, pArg3, &tLocal1.n28);
        break;
    case 2:
        sub_00000001408A4A40(pArg2, pArg3, &tLocal1.n28, 2);
        break;
    default:
#line 127 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\include\\D2Render\\debug_geometry_pass.h"
        D2_ASSERT_TEXT(false, "false");
    }
    tLocal1.p08 = &pArg1->nF8;
    sub_00000001408A7850(tLocal1.p08, &tLocal1.p10);
    sub_00000001408A5CC0(&tLocal1.p10);
}

// 0x00000001408A43C0
void sub_00000001408A43C0(Object_1408A43C0* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5)
{
    if (pArg1->n2E58)
    {
        void* pLocal1 = &pArg1->n21FF0;
        Object_1408A43C0_1 tLocal2;
        Object_1408A43C0_1* pLocal3 = &tLocal2;
        sub_00000001408A41E0((Object_1408A41E0_2*)pLocal1, pArg2, pArg3, (Object_1408A41E0_1*)(sub_0000000140384DE0(pLocal3, pArg4)), nArg5);
    }
}

// 0x00000001408A4B70
int sub_00000001408A4B70(unsigned char nVersion, UNIT* hUnit, int nSkillId, int nSkillLevel, short* pArg5)
{
    return sub_00000001409DCF00(nVersion, hUnit, nSkillId, nSkillLevel, pArg5, 4);
}

// 0x00000001408A52C0
void* sub_00000001408A52C0(void* pArg1, void* pArg2)
{
    void* pLocal1;
    if (0)
    {
        void* pLocal2 = sub_0000000140828B00(pArg2);
        void* pLocal3;
        pLocal1 = sub_0000000140379D00(&pLocal3, &pLocal2, nullptr);
    }
    else
    {
        void* pLocal4;
        if (0 != 1)
        {
            long long nLocal5 = (long long)sub_0000000140828B00(pArg2) * 1000;
            void* pLocal6;
            pLocal4 = sub_0000000140379D00(&pLocal6, (void**)(&nLocal5), nullptr);
        }
        else
        {
            void* pLocal7;
            if (0)
            {
                void* pLocal8 = sub_0000000140828B00(pArg2);
                void* pLocal9;
                pLocal7 = sub_0000000140379D00(&pLocal9, &pLocal8, nullptr);
            }
            else
            {
                long long nLocal10 = (long long)sub_0000000140828B00(pArg2) * 1000;
                void* pLocal11;
                pLocal7 = sub_0000000140379D00(&pLocal11, (void**)(&nLocal10), nullptr);
            }
            void* pLocal12 = pLocal7;
            void* pLocal13;
            pLocal4 = sub_0000000140384DE0(&pLocal13, pLocal12);
        }
        void* pLocal14 = pLocal4;
        void* pLocal15;
        pLocal1 = sub_0000000140384DE0(&pLocal15, pLocal14);
    }
    void* pLocal16 = pLocal1;
    sub_0000000140384DE0(pArg1, pLocal16);
    return pArg1;
}

// 0x00000001408A5970
void* sub_00000001408A5970(Object_1408A5970* pArg1)
{
    pArg1->n00 = 0;
    pArg1->n04 = 0;
    pArg1->n08 = 0;
    pArg1->n0C = 0;
    pArg1->n10 = 0;
    return pArg1;
}

// 0x00000001408A59D0
void* sub_00000001408A59D0(Object_1408A59D0* pArg1, Object_1408A59D0_1* pArg2)
{
    Object_1408A59D0* pLocal1 = pArg1;
    sub_0000000140384DE0(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n08;
    sub_0000000140384DE0(pLocal2, &pArg2->n08);
    pArg1->n10 = pArg2->n10;
    void* pLocal3 = &pArg1->n18;
    sub_00000001408A5860(pLocal3, &pArg2->n18);
    return pArg1;
}

// 0x00000001408A60A0
void* sub_00000001408A60A0(void* pArg1, int nArg2)
{
    return sub_000000014039C7B0(nArg2, 3);
}

// 0x00000001408A61C0
void* sub_00000001408A61C0(Object_1408A61C0* pArg1, Object_1408A61C0_1* pArg2)
{
    Object_1408A61C0 tLocal1;
    tLocal1.f00 = pArg1->f00 + pArg2->f00;
    tLocal1.f04 = pArg1->f04 + pArg2->f04;
    tLocal1.f08 = pArg1->f08 + pArg2->f08;
    *pArg1 = tLocal1;
    return pArg1;
}

// 0x00000001408A6D70
void sub_00000001408A6D70(Array_1408A6D70* pThis, Array_1408A6D70* pOther)
{
    if (sub_00000001408A4170(pThis, pOther) || pOther->bFixed)
    {
        pThis->nSize = 0;
        unsigned char uTag;
        unsigned char uTag0 = uTag;
        unsigned char uTag1 = uTag0;
        void* pLastMade;
        void* pLast = *sub_00000001408A57F0(&pLastMade, &pOther->pData[pOther->nSize]);
        void* pLast1 = pLast;
        void* pFirstMade;
        void* pFirst = *sub_00000001408A57F0(&pFirstMade, pOther->pData);
        void* pFirst1 = pFirst;
        sub_00000001408A4D00(pThis, pFirst1, pLast1, uTag1);
    }
    else
    {
        sub_00000001408A71D0(pThis, pOther->pData);
        pThis->nSize = pOther->nSize;
        pThis->nCapacity = pOther->nCapacity;
        pOther->pData = nullptr;
        pOther->nSize = 0;
        pOther->nCapacity = 0;
    }
}

// 0x00000001408A73E0
void* sub_00000001408A73E0(void* pArg1, Object_1408A73E0_2* pArg2, Object_1408A73E0_1* pArg3, Object_1408A73E0* pArg4)
{
    __m128 nLocal1 = bcVecSet(pArg4->f00, pArg4->f04, pArg4->f08, 1.0f);
    __m128 nLocal2 = bcVecSet(pArg3->f00, pArg3->f04, pArg3->f08, pArg3->f0C);
    __m128 nLocal3 = bcVecSet(pArg2->f00, pArg2->f04, pArg2->f08, 0.0f);
    __m128 nLocal4 = nLocal1;
    __m128 nLocal5 = nLocal2;
    __m128 nLocal6 = nLocal3;
    Object_1408A73E0_3 tLocal8;
    Object_1408A73E0_4 tLocal7;
    tLocal8 = *(Object_1408A73E0_3*)bcMtx44_Transform(&tLocal7, &nLocal6, &nLocal5, &nLocal4);
    *(Object_1408A73E0_3*)pArg1 = tLocal8;
    return pArg1;
}

// 0x00000001408A75A0
void* sub_00000001408A75A0(Object_1408A75A0_1* pArg1, void* pArg2, void* pArg3)
{
    Object_1408A75A0 tLocal1;
    tLocal1.f00 = 1.0f;
    tLocal1.f04 = 1.0f;
    tLocal1.f08 = 1.0f;
    Object_1408A75A0_1 tLocal2;
    Object_1408A75A0_2 tLocal3;
    tLocal2 = *(Object_1408A75A0_1*)sub_00000001408A73E0(&tLocal3, (Object_1408A73E0_2*)pArg2, (Object_1408A73E0_1*)pArg3, (Object_1408A73E0*)(&tLocal1));
    *pArg1 = tLocal2;
    return pArg1;
}

// 0x00000001408A7690
__m128 bcVecSet(float fArg1, float fArg2, float fArg3, float fArg4)
{
    Vector_1408A7690 vResult;
    vResult.x = fArg1;
    vResult.y = fArg2;
    vResult.z = fArg3;
    vResult.w = fArg4;
    return *(__m128*)&vResult;
}

