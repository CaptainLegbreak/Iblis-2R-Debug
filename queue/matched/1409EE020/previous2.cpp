// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// A check whose report gets a message and the variables it speaks of.
#define BC_ASSERT_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define BC_ASSERT_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct D2AssertSite;
struct Object_140A65CD0_1;
struct ROOM;
struct UNIT;
struct D2DynamicPathStrc;
struct Object_1409EE020_1;
struct Object_1409EE020_2;
struct D2Coord
{
    unsigned short wX;                  // 0x00
    unsigned short wY;                  // 0x02
};
struct D2DynamicPathStrc
{
    unsigned int dwPrecisionX;          // 0x00
    unsigned int dwPrecisionY;          // 0x04
    char _unk0x08[0x8];
    unsigned short n10;                 // 0x10
    unsigned short n12;                 // 0x12
    char _unk0x14[0xC];
    void* p20;                          // 0x20
    char _unk0x28[0x8];
    int n30;                            // 0x30
    int n34;                            // 0x34
    char _unk0x38[0x10];
    int n48;                            // 0x48
    int n4C;                            // 0x4C
    char _unk0x50[0x20];
    void* p70;                          // 0x70
    char _unk0x78[0x50];
    int aC8[1];
};
struct Object_1409EE020_1
{
    long long _unk0x00[32];
};
struct Object_1409EE020_2
{
    int _unk0x00[1];
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_000000014041DF40(int);   // 0x000000014041DF40
bool sub_0000000140546760(D2AssertSite*, void* const&);   // 0x0000000140546760
// iblis: differs the variables are handed on by their address
void* sub_0000000140547950(void*, void*, ...);   // 0x0000000140547950
int sub_000000014090DEA0(ROOM*, int, int);   // 0x000000014090DEA0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_0000000140A65CD0(Object_140A65CD0_1*, int, int);   // 0x0000000140A65CD0

// 0x00000001409EE020
int sub_00000001409EE020(D2DynamicPathStrc* pArg1, void* pArg2)
{
    D2Coord tStart;
    tStart.wX = (unsigned short)(pArg1->dwPrecisionX >> 16);
    tStart.wY = (unsigned short)(pArg1->dwPrecisionY >> 16);
    pArg1->n30 = 0;
    if (pArg1->p70)
    {
        pArg1->n10 = (unsigned short)UnitGetGameX((UNIT*)pArg1->p70);
        pArg1->n12 = (unsigned short)UnitGetGameY((UNIT*)pArg1->p70);
    }
    Object_1409EE020_1 tLocal3;
#line 533 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp"
    BC_ASSERT_WITH(sub_000000014041DF40(tStart.wX - pArg1->n10) < 100, "ABS(tStart.wX - ptPath->tTargetCoord.wX) < PATH_MAX_MISSILE_RANGE", "csprintf(szTemporary, \"Missile Firing too far : %d\", UnitGetClassEx(hUnit, \"D:\\\\jenkins\\\\workspace\\\\diablo2_pipeline\\\\Source\\\\D2Common\\\\src\\\\Path\\\\Path.cpp\", 533u))", sub_0000000140546760, sub_0000000140547950(&tLocal3, (void*)"Missile Firing too far : %d", UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp", 533)));
#line 534 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp"
    BC_ASSERT_WITH(sub_000000014041DF40(tStart.wY - pArg1->n12) < 100, "ABS(tStart.wY - ptPath->tTargetCoord.wY) < PATH_MAX_MISSILE_RANGE", "csprintf(szTemporary, \"Missile Firing too far : %d\", UnitGetClassEx(hUnit, \"D:\\\\jenkins\\\\workspace\\\\diablo2_pipeline\\\\Source\\\\D2Common\\\\src\\\\Path\\\\Path.cpp\", 534u))", sub_0000000140546760, sub_0000000140547950(&tLocal3, (void*)"Missile Firing too far : %d", UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp", 534)));
    if (sub_000000014041DF40(tStart.wX - pArg1->n10) >= 100 || sub_000000014041DF40(tStart.wY - pArg1->n12) >= 100)
    {
        return 0;
    }
    if (!pArg1->n10 || !pArg1->n12)
    {
        return 0;
    }
    pArg1->n34 = 1;
    *(Object_1409EE020_2*)&pArg1->aC8[0] = *(Object_1409EE020_2*)&*(int*)((char*)pArg1 + 16);
    pArg1->n4C = 0;
    sub_0000000140A65CD0((Object_140A65CD0_1*)pArg1, 1, 1);
    if (!sub_000000014090DEA0((ROOM*)pArg1->p20, pArg1->n10, pArg1->n12))
    {
        pArg1->n48 |= 1;
    }
    return pArg1->n34;
}
