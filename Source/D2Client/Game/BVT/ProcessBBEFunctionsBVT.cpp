// Source/D2Client/Game/BVT/ProcessBBEFunctionsBVT.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 21 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>
#include "D2Assert.h"
#include "D2Client/BVTPrivate.h"

#define BC_ASSERT_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))
#define BC_ASSERT_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Element_1403D49E0;
struct Empty;
struct Object_140831E80;
struct Object_1408329B0;
struct Object_1408346A0;
struct Object_14083F720;
struct Object_1409D5AE0;
struct sub_0000000140383FB0_Arg;
struct sub_0000000149E8DDA0_Static;


struct Element_1403D49E0
{
    Element_1403D49E0(Object_1408346A0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    ~Element_1403D49E0();   // 0x00000001403D5180
    void* _unk0x00;
    char _unk0x08[40];
};
struct Empty
{
    char _unk0x00[0x1];
};
struct Object_140831E80
{
    void* _unk0x00[3];
};
struct Object_1408329B0
{
    void* _unk0x00[3];
};
struct Object_1408346A0
{
    Object_1408346A0(Empty);   // 0x00000001408346A0
    Object_1408346A0(const Object_1408346A0&);
    void* _unk0x00[5];
};
struct Object_14083F720
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
struct sub_0000000140383FB0_Arg
{
    sub_0000000140383FB0_Arg(void*, void*);   // 0x0000000140383FB0
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140383FB0_Arg(const sub_0000000140383FB0_Arg&);
    char _unk0x00[0x118];
};
struct sub_0000000149E8DDA0_Static
{
    ~sub_0000000149E8DDA0_Static();   // 0x000000014076A100
    void* _unk0x00[1];
};

extern int g_0000000149987070;   // 0x0000000149987070
extern int g_000000014998706C;   // 0x000000014998706C
extern char g_00000001499870B8[];   // 0x00000001499870B8


void sub_0000000140768EF0(void*, std::initializer_list<Element_1403D49E0>, void*);   // 0x0000000140768EF0
// iblis: differs this file has another name for it

static bool sBBETest(unsigned char nArg1, int nArg2, void* pArg3, int nArg4, long long nArg5, unsigned char nArg6, void* pArg7, void* pArg8, int nArg9, int nArg10);
static bool sBBETestSkill(unsigned char nArg1, void* pArg2, int nArg3, void* pArg4, int nArg5, int nArg6);
static bool sBBETestMissile(unsigned char nArg1, void* pArg2, int nArg3, void* pArg4, int nArg5, int nArg6);
static bool sBBETestItem(unsigned char nArg1, void* pArg2, int nArg3, void* pArg4, void* pArg5);
static bool sBBETestMonster(unsigned char nArg1, void* pArg2, int nArg3, void* pArg4, void* pArg5);
static bool sBBETestTreasureClass(unsigned char nArg1, void* pArg2, int nArg3, void* pArg4);
void sub_000000014083BD00(void* pArg1);
float sub_000000014083C3D0(void* pArg1);
void sub_000000014083C9E0(void* pArg1);
void sub_000000014083D470(void* pArg1);
void sub_000000014083E4B0(void* pArg1);
void sub_000000014083E970(void* pArg1);
bool sub_000000014083F340(void* pArg1);
void sub_000000014083F720(Object_14083F720* pArg1, ...);
void sub_000000014083FC70(void* pArg1);
void sub_0000000140840320(void* pArg1);
void sub_00000001408406E0(void* pArg1);
void sub_0000000140841150(void* pArg1);
float sub_0000000140841970(void* pArg1);
void sub_0000000140842390(void* pArg1);


// 0x0000000140831E80
void sub_0000000140831E80()
{
    Object_140831E80 tLocal1;
    unsigned char nLocal2;
    sub_0000000140768EF0(&tLocal1, std::initializer_list<Element_1403D49E0>{ Element_1403D49E0(Object_1408346A0(Empty{}), (void*)3000) }, sub_00000001407680E0(&nLocal2));
    sub_00000001408CD280(&tLocal1);
    ((sub_0000000149E8DDA0_Static*)(&tLocal1))->sub_0000000149E8DDA0_Static::~sub_0000000149E8DDA0_Static();
}

// 0x00000001408329B0
static bool sBBETest(unsigned char nArg1, int nArg2, void* pArg3, int nArg4, long long nArg5, unsigned char nArg6, void* pArg7, void* pArg8, int nArg9, int nArg10)
{
    int nLocal1 = 0;
    Object_1408329B0 tLocal2;
    sub_0000000140385710(&tLocal2);
    unsigned char nLocal4;
    unsigned char nLocal3 = (unsigned char)sub_0000000140AE7FC0(nArg1, pArg3, &nLocal4, 0, &tLocal2, nArg2);
#line 29 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    BC_ASSERT_WITH(nLocal3, "parseResult", "\"Failed to parse.\"", sub_00000001408360C0, "Failed to parse.", &pArg3);
    if (!nLocal3)
    {
        unsigned char nLocal5 = 0;
        sub_00000001403871B0(&tLocal2);
        return *(bool*)&nLocal5;
    }
    int nLocal6 = sub_0000000140AE80B0(nArg1, pArg7, pArg8, nArg9, nArg10, 0, &tLocal2, nArg2);
    if (nArg6)
    {
#line 39 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
        BC_ASSERT_WITH(nLocal6 >= nArg4 && nLocal6 <= *(int*)&nArg5, "evalResult >= expected && evalResult <= expectedMax", "\"Failed to eval.\"\0string\0evalResult\0expected\0expectedMax", sub_0000000140835D60, "Failed to eval.", &pArg3, &nLocal6, &nArg4, &nArg5);
        bool nLocal7 = nLocal6 >= nArg4 && nLocal6 <= *(int*)&nArg5;
        sub_00000001403871B0(&tLocal2);
        return (bool)nLocal7;
    }
    else
    {
#line 44 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
        BC_ASSERT_WITH(nLocal6 == nArg4, "evalResult == expected", "\"Failed to eval.\"\0parseType\0string\0evalResult\0expected", sub_0000000140835F30, "Failed to eval.", &nArg2, &pArg3, &nLocal6, &nArg4);
        bool nLocal8 = nLocal6 == nArg4;
        sub_00000001403871B0(&tLocal2);
        return (bool)nLocal8;
    }
    return sub_00000001403871B0(&tLocal2);
}

// 0x0000000140832C10
static bool sBBETestSkill(unsigned char nArg1, void* pArg2, int nArg3, void* pArg4, int nArg5, int nArg6)
{
    return ((bool(*)(unsigned char, int, void*, int, int, unsigned char, void*, void*, int, int))sBBETest)(nArg1, 0, pArg2, nArg3, 0, 0, pArg4, nullptr, nArg5, nArg6);
}

// 0x0000000140832C80
static bool sBBETestMissile(unsigned char nArg1, void* pArg2, int nArg3, void* pArg4, int nArg5, int nArg6)
{
    return ((bool(*)(unsigned char, int, void*, int, int, unsigned char, void*, void*, int, int))sBBETest)(nArg1, 1, pArg2, nArg3, 0, 0, nullptr, pArg4, nArg5, nArg6);
}

// 0x0000000140832D00
static bool sBBETestItem(unsigned char nArg1, void* pArg2, int nArg3, void* pArg4, void* pArg5)
{
    return ((bool(*)(unsigned char, int, void*, int, int, unsigned char, void*, void*, int, int))sBBETest)(nArg1, 2, pArg2, nArg3, 0, 0, pArg4, pArg5, 0, 0);
}

// 0x0000000140832D70
static bool sBBETestMonster(unsigned char nArg1, void* pArg2, int nArg3, void* pArg4, void* pArg5)
{
    return ((bool(*)(unsigned char, int, void*, int, int, unsigned char, void*, void*, int, int))sBBETest)(nArg1, 3, pArg2, nArg3, 0, 0, pArg4, pArg5, 0, 0);
}

// 0x0000000140832DE0
static bool sBBETestTreasureClass(unsigned char nArg1, void* pArg2, int nArg3, void* pArg4)
{
    return ((bool(*)(unsigned char, int, void*, int, int, unsigned char, void*, void*, int, int))sBBETest)(nArg1, 4, pArg2, nArg3, 0, 0, pArg4, nullptr, 0, 0);
}

// 0x000000014083BD00
void sub_000000014083BD00(void* pArg1)
{
    if (!sub_000000014036B570(3))
    {
        unsigned char nLocal1;
        ((float(*)(sub_0000000140383FB0_Arg))sub_000000014036A8A0)(sub_0000000140383FB0_Arg((void*)"quests 1", sub_0000000140335370(&nLocal1)));
        unsigned char nLocal2;
        ((float(*)(sub_0000000140383FB0_Arg))sub_000000014036A8A0)(sub_0000000140383FB0_Arg((void*)"desecrate 3", sub_0000000140335370(&nLocal2)));
    }
    unsigned char nLocal3;
    ((float(*)(sub_0000000140383FB0_Arg))sub_000000014036A8A0)(sub_0000000140383FB0_Arg((void*)"nominions 1", sub_0000000140335370(&nLocal3)));
    unsigned char nLocal4;
    ((float(*)(sub_0000000140383FB0_Arg))sub_000000014036A8A0)(sub_0000000140383FB0_Arg((void*)"monster player unique 2", sub_0000000140335370(&nLocal4)));
    UNIT* pLocal5 = UnitGetControl(UnitGetControlIndex());
    void* pLocal6 = UnitGetFromId(g_0000000149987070, 4);
    SELECT_RefreshHoverUnit(0, pLocal6);
    int nLocal7 = g_0000000149987070;
    int nLocal8 = 22;
    int nLocal9;
    int nLocal10 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal9, &nLocal8));
    UNITMODE_DoUnitAction(nLocal10, pLocal5, 4, nLocal7);
    sub_000000014036B9E0();
}

// 0x000000014083C3D0
float sub_000000014083C3D0(void* pArg1)
{
    unsigned char nLocal1;
    ((float(*)(sub_0000000140383FB0_Arg))sub_000000014036A8A0)(sub_0000000140383FB0_Arg((void*)"spawn cap,typ n", sub_0000000140335370(&nLocal1)));
    unsigned char nLocal2;
    ((float(*)(sub_0000000140383FB0_Arg))sub_000000014036A8A0)(sub_0000000140383FB0_Arg((void*)"god 1", sub_0000000140335370(&nLocal2)));
    unsigned char nLocal3;
    ((float(*)(sub_0000000140383FB0_Arg))sub_000000014036A8A0)(sub_0000000140383FB0_Arg((void*)"mongod 1", sub_0000000140335370(&nLocal3)));
    unsigned char nLocal4;
    return ((float(*)(sub_0000000140383FB0_Arg))sub_000000014036A8A0)(sub_0000000140383FB0_Arg((void*)"monster player 1", sub_0000000140335370(&nLocal4)));
}

// 0x000000014083C9E0
void sub_000000014083C9E0(void* pArg1)
{
    UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
    void* pLocal2 = UNITFINDS_FindUnitInNeighboredRooms(UnitGetRoom(pLocal1), 1, 1);
    UNIT* pLocal3 = (UNIT*)UNITFINDS_FindUnitInNeighboredRooms(UnitGetRoom(pLocal1), 4, 306);
    g_0000000149987070 = UnitGetIdEx(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp", 456);
    unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pLocal1);
#line 461 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal4, (void*)"cond('IsType', player)", 1, pLocal1, 6, 1), "sBBETestSkill(ver, \"cond('IsType', player)\", 1, player, SKILL_MAGICARROW, 1)");
#line 462 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal4, (void*)"cond('IsType', monster)", 0, pLocal1, 6, 1), "sBBETestSkill(ver, \"cond('IsType', monster)\", 0, player, SKILL_MAGICARROW, 1)");
#line 463 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestMonster(nLocal4, (void*)"cond('IsType', monster)", 1, pLocal2, pLocal1), "sBBETestMonster(ver, \"cond('IsType', monster)\", 1, monster, player)");
#line 464 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestMonster(nLocal4, (void*)"cond('IsType', player)", 0, pLocal2, pLocal1), "sBBETestMonster(ver, \"cond('IsType', player)\", 0, monster, player)");
#line 465 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestItem(nLocal4, (void*)"cond('IsType', item)", 1, nullptr, pLocal3), "sBBETestItem(ver, \"cond('IsType', item)\", 1, nullptr, item)");
#line 466 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestItem(nLocal4, (void*)"cond('IsType', player)", 0, nullptr, pLocal3), "sBBETestItem(ver, \"cond('IsType', player)\", 0, nullptr, item)");
#line 469 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal4, (void*)"cond('IsClass', ama)", 1, pLocal1, 6, 1), "sBBETestSkill(ver, \"cond('IsClass', ama)\", 1, player, SKILL_MAGICARROW, 1)");
#line 470 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal4, (void*)"cond('IsClass', sor)", 0, pLocal1, 6, 1), "sBBETestSkill(ver, \"cond('IsClass', sor)\", 0, player, SKILL_MAGICARROW, 1)");
#line 471 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestMonster(nLocal4, (void*)"cond('IsClass', skeleton2)", 1, pLocal2, pLocal1), "sBBETestMonster(ver, \"cond('IsClass', skeleton2)\", 1, monster, player)");
#line 472 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestMonster(nLocal4, (void*)"cond('IsClass', skeleton3)", 0, pLocal2, pLocal1), "sBBETestMonster(ver, \"cond('IsClass', skeleton3)\", 0, monster, player)");
#line 473 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestItem(nLocal4, (void*)"cond('IsClass', cap)", 1, nullptr, pLocal3), "sBBETestItem(ver, \"cond('IsClass', cap)\", 1, nullptr, item)");
#line 474 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestItem(nLocal4, (void*)"cond('IsClass', hp1)", 0, nullptr, pLocal3), "sBBETestItem(ver, \"cond('IsClass', hp1)\", 0, nullptr, item)");
#line 477 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal4, (void*)"cond('Desecrated')", 0, pLocal1, 6, 1), "sBBETestSkill(ver, \"cond('Desecrated')\", 0, player, SKILL_MAGICARROW, 1)");
#line 478 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestMonster(nLocal4, (void*)"cond('Desecrated')", 0, pLocal2, pLocal1), "sBBETestMonster(ver, \"cond('Desecrated')\", 0, monster, player)");
#line 479 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestItem(nLocal4, (void*)"cond('Desecrated')", 0, nullptr, pLocal3), "sBBETestItem(ver, \"cond('Desecrated')\", 0, nullptr, item)");
#line 482 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal4, (void*)"cond('MonsterTestElite', unique)", 0, pLocal1, 6, 1), "sBBETestSkill(ver, \"cond('MonsterTestElite', unique)\", 0, player, SKILL_MAGICARROW, 1)");
#line 483 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestMonster(nLocal4, (void*)"cond('MonsterTestElite', unique)", 0, pLocal2, pLocal1), "sBBETestMonster(ver, \"cond('MonsterTestElite', unique)\", 0, monster, player)");
#line 484 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestItem(nLocal4, (void*)"cond('MonsterTestElite', unique)", 0, nullptr, pLocal3), "sBBETestItem(ver, \"cond('MonsterTestElite', unique)\", 0, nullptr, item)");
#line 487 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal4, (void*)"cond('ItemIsType', helm)", 0, pLocal1, 6, 1), "sBBETestSkill(ver, \"cond('ItemIsType', helm)\", 0, player, SKILL_MAGICARROW, 1)");
#line 488 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestMonster(nLocal4, (void*)"cond('ItemIsType', helm)", 0, pLocal2, pLocal1), "sBBETestMonster(ver, \"cond('ItemIsType', helm)\", 0, monster, player)");
#line 489 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestItem(nLocal4, (void*)"cond('ItemIsType', helm)", 1, nullptr, pLocal3), "sBBETestItem(ver, \"cond('ItemIsType', helm)\", 1, nullptr, item)");
#line 490 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestItem(nLocal4, (void*)"cond('ItemIsType', weap)", 0, nullptr, pLocal3), "sBBETestItem(ver, \"cond('ItemIsType', weap)\", 0, nullptr, item)");
#line 493 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestItem(nLocal4, (void*)"cond('ItemIsModType', normal)", 1, nullptr, pLocal3), "sBBETestItem(ver, \"cond('ItemIsModType', normal)\", 1, nullptr, item)");
#line 494 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestItem(nLocal4, (void*)"cond('ItemIsModType', hiquality)", 0, nullptr, pLocal3), "sBBETestItem(ver, \"cond('ItemIsModType', hiquality)\", 0, nullptr, item)");
#line 495 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestItem(nLocal4, (void*)"cond('ItemIsModType', unique)", 0, nullptr, pLocal3), "sBBETestItem(ver, \"cond('ItemIsModType', unique)\", 0, nullptr, item)");
}

// 0x000000014083D470
void sub_000000014083D470(void* pArg1)
{
    UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pLocal1);
#line 109 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal2, (void*)"1 + 2", 3, pLocal1, 6, 1), "sBBETestSkill(ver, \"1 + 2\", 3, player, SKILL_MAGICARROW, 1)");
#line 110 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal2, (void*)"2 - 1", 1, pLocal1, 6, 1), "sBBETestSkill(ver, \"2 - 1\", 1, player, SKILL_MAGICARROW, 1)");
#line 111 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal2, (void*)"2 * 2", 4, pLocal1, 6, 1), "sBBETestSkill(ver, \"2 * 2\", 4, player, SKILL_MAGICARROW, 1)");
#line 112 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal2, (void*)"6 / 3", 2, pLocal1, 6, 1), "sBBETestSkill(ver, \"6 / 3\", 2, player, SKILL_MAGICARROW, 1)");
#line 113 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal2, (void*)"1 + 6 / 2", 4, pLocal1, 6, 1), "sBBETestSkill(ver, \"1 + 6 / 2\", 4, player, SKILL_MAGICARROW, 1)");
#line 114 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal2, (void*)"3 * 3 - 1", 8, pLocal1, 6, 1), "sBBETestSkill(ver, \"3 * 3 - 1\", 8, player, SKILL_MAGICARROW, 1)");
#line 115 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal2, (void*)"1 + 3 / 3 * 2 - 1", 2, pLocal1, 6, 1), "sBBETestSkill(ver, \"1 + 3 / 3 * 2 - 1\", 2, player, SKILL_MAGICARROW, 1)");
#line 116 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal2, (void*)"3 ^ 2", 9, pLocal1, 6, 1), "sBBETestSkill(ver, \"3 ^ 2\", 9, player, SKILL_MAGICARROW, 1)");
#line 117 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal2, (void*)"3 ^ 3", 27, pLocal1, 6, 1), "sBBETestSkill(ver, \"3 ^ 3\", 27, player, SKILL_MAGICARROW, 1)");
#line 120 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal2, (void*)"(1 + 2) * (4 - 2)", 6, pLocal1, 6, 1), "sBBETestSkill(ver, \"(1 + 2) * (4 - 2)\", 6, player, SKILL_MAGICARROW, 1)");
#line 123 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal2, (void*)"1 < 2", 1, pLocal1, 6, 1), "sBBETestSkill(ver, \"1 < 2\", 1, player, SKILL_MAGICARROW, 1)");
#line 124 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal2, (void*)"2 < 1", 0, pLocal1, 6, 1), "sBBETestSkill(ver, \"2 < 1\", 0, player, SKILL_MAGICARROW, 1)");
#line 125 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal2, (void*)"2 < 2", 0, pLocal1, 6, 1), "sBBETestSkill(ver, \"2 < 2\", 0, player, SKILL_MAGICARROW, 1)");
#line 126 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal2, (void*)"2 <= 2", 1, pLocal1, 6, 1), "sBBETestSkill(ver, \"2 <= 2\", 1, player, SKILL_MAGICARROW, 1)");
#line 127 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal2, (void*)"2 > 1", 1, pLocal1, 6, 1), "sBBETestSkill(ver, \"2 > 1\", 1, player, SKILL_MAGICARROW, 1)");
#line 128 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal2, (void*)"1 > 2", 0, pLocal1, 6, 1), "sBBETestSkill(ver, \"1 > 2\", 0, player, SKILL_MAGICARROW, 1)");
#line 129 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal2, (void*)"2 > 2", 0, pLocal1, 6, 1), "sBBETestSkill(ver, \"2 > 2\", 0, player, SKILL_MAGICARROW, 1)");
#line 130 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal2, (void*)"2 >= 2", 1, pLocal1, 6, 1), "sBBETestSkill(ver, \"2 >= 2\", 1, player, SKILL_MAGICARROW, 1)");
#line 131 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal2, (void*)"1 == 2", 0, pLocal1, 6, 1), "sBBETestSkill(ver, \"1 == 2\", 0, player, SKILL_MAGICARROW, 1)");
#line 132 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal2, (void*)"2 == 2", 1, pLocal1, 6, 1), "sBBETestSkill(ver, \"2 == 2\", 1, player, SKILL_MAGICARROW, 1)");
#line 133 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal2, (void*)"1 != 2", 1, pLocal1, 6, 1), "sBBETestSkill(ver, \"1 != 2\", 1, player, SKILL_MAGICARROW, 1)");
#line 134 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal2, (void*)"2 != 2", 0, pLocal1, 6, 1), "sBBETestSkill(ver, \"2 != 2\", 0, player, SKILL_MAGICARROW, 1)");
#line 137 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal2, (void*)"1 ? 2 : 3", 2, pLocal1, 6, 1), "sBBETestSkill(ver, \"1 ? 2 : 3\", 2, player, SKILL_MAGICARROW, 1)");
#line 138 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal2, (void*)"0 ? 2 : 3", 3, pLocal1, 6, 1), "sBBETestSkill(ver, \"0 ? 2 : 3\", 3, player, SKILL_MAGICARROW, 1)");
#line 139 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal2, (void*)"(1 == 1) ? 2 : 3", 2, pLocal1, 6, 1), "sBBETestSkill(ver, \"(1 == 1) ? 2 : 3\", 2, player, SKILL_MAGICARROW, 1)");
#line 140 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal2, (void*)"(2 == 1) ? 2 : 3", 3, pLocal1, 6, 1), "sBBETestSkill(ver, \"(2 == 1) ? 2 : 3\", 3, player, SKILL_MAGICARROW, 1)");
#line 141 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal2, (void*)"(1 + 0 + 1) ? 2 : 3", 2, pLocal1, 6, 1), "sBBETestSkill(ver, \"(1 + 0 + 1) ? 2 : 3\", 2, player, SKILL_MAGICARROW, 1)");
#line 142 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal2, (void*)"(1 * 0 * 1) ? 2 : 3", 3, pLocal1, 6, 1), "sBBETestSkill(ver, \"(1 * 0 * 1) ? 2 : 3\", 3, player, SKILL_MAGICARROW, 1)");
#line 145 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal2, (void*)"min(1, 2)", 1, pLocal1, 6, 1), "sBBETestSkill(ver, \"min(1, 2)\", 1, player, SKILL_MAGICARROW, 1)");
#line 146 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal2, (void*)"max(1, 2)", 2, pLocal1, 6, 1), "sBBETestSkill(ver, \"max(1, 2)\", 2, player, SKILL_MAGICARROW, 1)");
#line 149 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal2, (void*)"min((max(lvl, cond('IsType', player))), skill('Guided Arrow'.lvl)+4)", 2, pLocal1, 6, 2), "sBBETestSkill(ver, \"min((max(lvl, cond('IsType', player))), skill('Guided Arrow'.lvl)+4)\", 2, player, SKILL_MAGICARROW, 2)");
#line 150 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal2, (void*)"min(1+5, 6+(3-1))", 6, pLocal1, 6, 1), "sBBETestSkill(ver, \"min(1+5, 6+(3-1))\", 6, player, SKILL_MAGICARROW, 1)");
#line 151 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal2, (void*)"(((1 == 2) + (1 == cond('IsType', player))) ? (lvl / (2 - 1)) : (1 - skill('Guided Arrow'.lvl))) + 3", 4, pLocal1, 6, 1), "sBBETestSkill(ver, \"(((1 == 2) + (1 == cond('IsType', player))) ? (lvl / (2 - 1)) : (1 - skill('Guided Arrow'.lvl))) + 3\", 4, player, SKILL_MAGICARROW, 1)");
#line 152 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal2, (void*)"cond('IsType', player) * cond('IsClass', ama) * (skill('Guided Arrow'.lvl) + 1)", 1, pLocal1, 6, 1), "sBBETestSkill(ver, \"cond('IsType', player) * cond('IsClass', ama) * (skill('Guided Arrow'.lvl) + 1)\", 1, player, SKILL_MAGICARROW, 1)");
}

// 0x000000014083E4B0
void sub_000000014083E4B0(void* pArg1)
{
    UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
    UNIT* pLocal2 = (UNIT*)UNITFINDS_FindUnitInNeighboredRooms(UnitGetRoom(pLocal1), 4, 306);
    g_000000014998706C = UnitGetIdEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp", 283);
    SELECT_RefreshHoverUnit(0, pLocal2);
    int nLocal3 = g_000000014998706C;
    int nLocal4 = 22;
    int nLocal5;
    int nLocal6 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal5, &nLocal4));
    UNITMODE_DoUnitAction(nLocal6, pLocal1, 4, nLocal3);
    sub_000000014036B9E0();
}

// 0x000000014083E970
void sub_000000014083E970(void* pArg1)
{
    UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
    int nLocal2 = 2;
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pLocal1);
#line 232 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(((bool(*)(unsigned char, int, void*, int, int, unsigned char, void*, void*, int, int))sBBETest)(nLocal3, 1, (void*)"rand(5, 7)", 5, 7, 1, pLocal1, nullptr, 1, 2), "sBBETest(ver, DebugBBEParseType::Missile, \"rand(5, 7)\", 5, 7, true, player, nullptr, MISSILE_JAVELIN, javelinLevel)");
#line 235 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestMissile(nLocal3, (void*)"lvl", 2, pLocal1, 1, 2), "sBBETestMissile(ver, \"lvl\", 2, player, MISSILE_JAVELIN, javelinLevel)");
#line 238 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestMissile(nLocal3, (void*)"skill('Guided Arrow'.lvl)", 2, pLocal1, 1, 2), "sBBETestMissile(ver, \"skill('Guided Arrow'.lvl)\", 2, player, MISSILE_JAVELIN, javelinLevel)");
#line 239 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestMissile(nLocal3, (void*)"skill('Bash'.lvl)", 0, pLocal1, 1, 2), "sBBETestMissile(ver, \"skill('Bash'.lvl)\", 0, player, MISSILE_JAVELIN, javelinLevel)");
#line 242 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestMissile(nLocal3, (void*)"miss('arrow'.lvl)", 2, pLocal1, 1, 2), "sBBETestMissile(ver, \"miss('arrow'.lvl)\", 2, player, MISSILE_JAVELIN, javelinLevel)");
#line 245 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestMissile(nLocal3, (void*)"stat('hpregen'.accr)", 20, pLocal1, 1, 2), "sBBETestMissile(ver, \"stat('hpregen'.accr)\", 20, player, MISSILE_JAVELIN, javelinLevel)");
#line 246 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestMissile(nLocal3, (void*)"stat('hpregen'.base)", 20, pLocal1, 1, 2), "sBBETestMissile(ver, \"stat('hpregen'.base)\", 20, player, MISSILE_JAVELIN, javelinLevel)");
#line 247 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestMissile(nLocal3, (void*)"stat('hpregen'.mod)", 20, pLocal1, 1, 2), "sBBETestMissile(ver, \"stat('hpregen'.mod)\", 20, player, MISSILE_JAVELIN, javelinLevel)");
#line 250 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestMissile(nLocal3, (void*)"sklvl('Bash'.lvl.lvl)", 2, pLocal1, 1, 2), "sBBETestMissile(ver, \"sklvl('Bash'.lvl.lvl)\", 2, player, MISSILE_JAVELIN, javelinLevel)");
#line 251 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestMissile(nLocal3, (void*)"1 + (sklvl('Bash'.lvl.lvl) + sklvl('Bash'.lvl.lvl))", 5, pLocal1, 1, 2), "sBBETestMissile(ver, \"1 + (sklvl('Bash'.lvl.lvl) + sklvl('Bash'.lvl.lvl))\", 5, player, MISSILE_JAVELIN, javelinLevel)");
#line 252 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestMissile(nLocal3, (void*)"(sklvl('Bash'.lvl.lvl) > 1) ? (miss('arrow'.lvl) + 5) : skill('Guided Arrow'.lvl)", 7, pLocal1, 1, 2), "sBBETestMissile(ver, \"(sklvl('Bash'.lvl.lvl) > 1) ? (miss('arrow'.lvl) + 5) : skill('Guided Arrow'.lvl)\", 7, player, MISSILE_JAVELIN, javelinLevel)");
#line 255 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestMissile(nLocal3, (void*)"sksrc('Magic Arrow'.blvl)", 1, pLocal1, 1, 2), "sBBETestMissile(ver, \"sksrc('Magic Arrow'.blvl)\", 1, player, MISSILE_JAVELIN, javelinLevel)");
}

// 0x000000014083F340
bool sub_000000014083F340(void* pArg1)
{
    if (sub_000000014036B570(3))
    {
        unsigned char nLocal1;
        ((bool(*)(sub_0000000140383FB0_Arg))sub_000000014036A8A0)(sub_0000000140383FB0_Arg((void*)"desecrate 3", sub_0000000140335370(&nLocal1)));
    }
    unsigned char nLocal2;
    return ((bool(*)(sub_0000000140383FB0_Arg))sub_000000014036A8A0)(sub_0000000140383FB0_Arg((void*)"goto 3", sub_0000000140335370(&nLocal2)));
}

// 0x000000014083F720
void sub_000000014083F720(Object_14083F720* pArg1, ...)
{
    sub_0000000140835D60(g_00000001499870B8, (void*)"Failed to eval.", pArg1->p00, pArg1->p08, pArg1->p10, pArg1->p18);
}

// 0x000000014083FC70
void sub_000000014083FC70(void* pArg1)
{
    UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
    void* pLocal2 = UNITFINDS_FindUnitInNeighboredRooms(UnitGetRoom(pLocal1), 1, 1);
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pLocal1);
#line 347 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(((bool(*)(unsigned char, int, void*, int, int, unsigned char, void*, void*, int, int))sBBETest)(nLocal3, 3, (void*)"rand(5, 7)", 5, 7, 1, pLocal2, nullptr, 0, 0), "sBBETest(ver, DebugBBEParseType::Monster, \"rand(5, 7)\", 5, 7, true, monster, nullptr, 0, 0)");
#line 351 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestMonster(nLocal3, (void*)"skill('SkeletonRaise'.lvl)", 1, pLocal2, pLocal1), "sBBETestMonster(ver, \"skill('SkeletonRaise'.lvl)\", 1, monster, player)");
#line 352 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestMonster(nLocal3, (void*)"skill('SkeletonRaise'.blvl)", 1, pLocal2, pLocal1), "sBBETestMonster(ver, \"skill('SkeletonRaise'.blvl)\", 1, monster, player)");
#line 355 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestMonster(nLocal3, (void*)"miss('arrow'.lvl)", 6, pLocal2, pLocal1), "sBBETestMonster(ver, \"miss('arrow'.lvl)\", 6, monster, player)");
#line 358 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestMonster(nLocal3, (void*)"stat('poisonresist'.accr)", 50, pLocal2, pLocal1), "sBBETestMonster(ver, \"stat('poisonresist'.accr)\", 50, monster, player)");
#line 359 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestMonster(nLocal3, (void*)"stat('poisonresist'.base)", 50, pLocal2, pLocal1), "sBBETestMonster(ver, \"stat('poisonresist'.base)\", 50, monster, player)");
#line 360 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestMonster(nLocal3, (void*)"stat('poisonresist'.mod)", 50, pLocal2, pLocal1), "sBBETestMonster(ver, \"stat('poisonresist'.mod)\", 50, monster, player)");
#line 363 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestMonster(nLocal3, (void*)"sklvl('Bash'.5.lvl)", 5, pLocal2, pLocal1), "sBBETestMonster(ver, \"sklvl('Bash'.5.lvl)\", 5, monster, player)");
#line 364 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestMonster(nLocal3, (void*)"1 + (sklvl('Bash'.2.lvl) + sklvl('Bash'.2.lvl))", 5, pLocal2, pLocal1), "sBBETestMonster(ver, \"1 + (sklvl('Bash'.2.lvl) + sklvl('Bash'.2.lvl))\", 5, monster, player)");
#line 365 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestMonster(nLocal3, (void*)"(sklvl('Bash'.2.lvl) > 1) ? (miss('arrow'.lvl) + 5) : skill('Guided Arrow'.lvl)", 11, pLocal2, pLocal1), "sBBETestMonster(ver, \"(sklvl('Bash'.2.lvl) > 1) ? (miss('arrow'.lvl) + 5) : skill('Guided Arrow'.lvl)\", 11, monster, player)");
#line 368 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestMonster(nLocal3, (void*)"sksrc('Magic Arrow'.blvl)", 2, pLocal2, pLocal1), "sBBETestMonster(ver, \"sksrc('Magic Arrow'.blvl)\", 2, monster, player)");
}

// 0x0000000140840320
void sub_0000000140840320(void* pArg1)
{
    UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
    void* pLocal2 = UNITFINDS_FindUnitInNeighboredRooms(UnitGetRoom(pLocal1), 1, 1);
    UNIT* pLocal3 = (UNIT*)UNITFINDS_FindUnitInNeighboredRooms(UnitGetRoom(pLocal1), 1, 2);
    void* pLocal4 = UnitGetFromId(g_0000000149987070, 4);
    unsigned char nLocal5 = UnitGetGameVersion((UNIT const*)pLocal1);
#line 525 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal5, (void*)"cond('Desecrated')", 1, pLocal1, 6, 1), "sBBETestSkill(ver, \"cond('Desecrated')\", 1, player, SKILL_MAGICARROW, 1)");
#line 526 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestMonster(nLocal5, (void*)"cond('Desecrated')", 0, pLocal2, pLocal1), "sBBETestMonster(ver, \"cond('Desecrated')\", 0, monster, player)");
#line 527 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestMonster(nLocal5, (void*)"cond('Desecrated')", 1, pLocal3, pLocal1), "sBBETestMonster(ver, \"cond('Desecrated')\", 1, monster2, player)");
#line 528 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestItem(nLocal5, (void*)"cond('Desecrated')", 1, pLocal1, pLocal4), "sBBETestItem(ver, \"cond('Desecrated')\", 1, player, item)");
#line 531 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestMonster(nLocal5, (void*)"cond('MonsterTestElite', unique)", MonsterUniqueTestFlag(pLocal3, 8), pLocal3, pLocal1), "sBBETestMonster(ver, \"cond('MonsterTestElite', unique)\", MonsterUniqueTestFlag(monster2, UMF_UNIQUE), monster2, player)");
#line 532 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestMonster(nLocal5, (void*)"cond('MonsterTestElite', champion)", MonsterUniqueTestFlag(pLocal3, 4), pLocal3, pLocal1), "sBBETestMonster(ver, \"cond('MonsterTestElite', champion)\", MonsterUniqueTestFlag(monster2, UMF_CHAMPION), monster2, player)");
}

// 0x00000001408406E0
void sub_00000001408406E0(void* pArg1)
{
    UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
    Object_1409D5AE0* pLocal2 = (Object_1409D5AE0*)sub_00000001409D4A50(pLocal1, 6, -1);
    int nLocal3 = SkillsGetLevel(pLocal1, pLocal2, 0, 0);
    int nLocal4 = SkillsGetLevel(pLocal1, pLocal2, 1, 0);
    unsigned char nLocal5 = UnitGetGameVersion((UNIT const*)pLocal1);
#line 181 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(((bool(*)(unsigned char, int, void*, int, int, unsigned char, void*, void*, int, int))sBBETest)(nLocal5, 0, (void*)"rand(5, 7)", 5, 7, 1, pLocal1, nullptr, 6, nLocal4), "sBBETest(ver, DebugBBEParseType::Skill, \"rand(5, 7)\", 5, 7, true, player, nullptr, SKILL_MAGICARROW, magicArrowLevel)");
#line 184 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal5, (void*)"lvl", nLocal4, pLocal1, 6, nLocal4), "sBBETestSkill(ver, \"lvl\", magicArrowLevel, player, SKILL_MAGICARROW, magicArrowLevel)");
#line 185 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal5, (void*)"blvl", nLocal3, pLocal1, 6, nLocal4), "sBBETestSkill(ver, \"blvl\", magicArrowBaseLevel, player, SKILL_MAGICARROW, magicArrowLevel)");
#line 188 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal5, (void*)"skill('Guided Arrow'.lvl)", 2, pLocal1, 6, nLocal4), "sBBETestSkill(ver, \"skill('Guided Arrow'.lvl)\", 2, player, SKILL_MAGICARROW, magicArrowLevel)");
#line 189 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal5, (void*)"skill('Bash'.lvl)", 0, pLocal1, 6, nLocal4), "sBBETestSkill(ver, \"skill('Bash'.lvl)\", 0, player, SKILL_MAGICARROW, magicArrowLevel)");
#line 192 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal5, (void*)"miss('arrow'.lvl)", 2, pLocal1, 6, nLocal4), "sBBETestSkill(ver, \"miss('arrow'.lvl)\", 2, player, SKILL_MAGICARROW, magicArrowLevel)");
#line 195 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal5, (void*)"stat('hpregen'.accr)", 20, pLocal1, 6, nLocal4), "sBBETestSkill(ver, \"stat('hpregen'.accr)\", 20, player, SKILL_MAGICARROW, magicArrowLevel)");
#line 196 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal5, (void*)"stat('hpregen'.base)", 20, pLocal1, 6, nLocal4), "sBBETestSkill(ver, \"stat('hpregen'.base)\", 20, player, SKILL_MAGICARROW, magicArrowLevel)");
#line 197 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal5, (void*)"stat('hpregen'.mod)", 20, pLocal1, 6, nLocal4), "sBBETestSkill(ver, \"stat('hpregen'.mod)\", 20, player, SKILL_MAGICARROW, magicArrowLevel)");
#line 200 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal5, (void*)"sklvl('Bash'.lvl.lvl)", 2, pLocal1, 6, nLocal4), "sBBETestSkill(ver, \"sklvl('Bash'.lvl.lvl)\", 2, player, SKILL_MAGICARROW, magicArrowLevel)");
#line 201 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal5, (void*)"1 + (sklvl('Bash'.lvl.lvl) + sklvl('Bash'.lvl.lvl))", 5, pLocal1, 6, nLocal4), "sBBETestSkill(ver, \"1 + (sklvl('Bash'.lvl.lvl) + sklvl('Bash'.lvl.lvl))\", 5, player, SKILL_MAGICARROW, magicArrowLevel)");
#line 202 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal5, (void*)"(sklvl('Bash'.lvl.lvl) > 1) ? (miss('arrow'.lvl) + 5) : skill('Guided Arrow'.lvl)", 7, pLocal1, 6, nLocal4), "sBBETestSkill(ver, \"(sklvl('Bash'.lvl.lvl) > 1) ? (miss('arrow'.lvl) + 5) : skill('Guided Arrow'.lvl)\", 7, player, SKILL_MAGICARROW, magicArrowLevel)");
#line 205 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal5, (void*)"sksrc('Guided Arrow'.blvl)", 1, pLocal1, 6, nLocal4), "sBBETestSkill(ver, \"sksrc('Guided Arrow'.blvl)\", 1, player, SKILL_MAGICARROW, magicArrowLevel)");
}

// 0x0000000140841150
void sub_0000000140841150(void* pArg1)
{
    UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
    void* pLocal2 = UnitGetFromId(g_000000014998706C, 4);
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pLocal1);
#line 297 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(((bool(*)(unsigned char, int, void*, int, int, unsigned char, void*, void*, int, int))sBBETest)(nLocal3, 2, (void*)"rand(5, 7)", 5, 7, 1, pLocal1, pLocal2, 0, 0), "sBBETest(ver, DebugBBEParseType::Item, \"rand(5, 7)\", 5, 7, true, player, item, 0, 0)");
#line 300 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestItem(nLocal3, (void*)"skill('Guided Arrow'.lvl)", 2, pLocal1, pLocal2), "sBBETestItem(ver, \"skill('Guided Arrow'.lvl)\", 2, player, item)");
#line 301 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestItem(nLocal3, (void*)"skill('Bash'.lvl)", 0, pLocal1, pLocal2), "sBBETestItem(ver, \"skill('Bash'.lvl)\", 0, player, item)");
#line 304 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestItem(nLocal3, (void*)"miss('arrow'.lvl)", 0, pLocal1, pLocal2), "sBBETestItem(ver, \"miss('arrow'.lvl)\", 0, player, item)");
#line 307 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestItem(nLocal3, (void*)"stat('hpregen'.accr)", 20, pLocal1, pLocal2), "sBBETestItem(ver, \"stat('hpregen'.accr)\", 20, player, item)");
#line 308 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestItem(nLocal3, (void*)"stat('hpregen'.base)", 20, pLocal1, pLocal2), "sBBETestItem(ver, \"stat('hpregen'.base)\", 20, player, item)");
#line 309 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestItem(nLocal3, (void*)"stat('hpregen'.mod)", 20, pLocal1, pLocal2), "sBBETestItem(ver, \"stat('hpregen'.mod)\", 20, player, item)");
#line 312 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestItem(nLocal3, (void*)"sklvl('Bash'.5.lvl)", 5, pLocal1, pLocal2), "sBBETestItem(ver, \"sklvl('Bash'.5.lvl)\", 5, player, item)");
#line 313 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestItem(nLocal3, (void*)"1 + (sklvl('Bash'.2.lvl) + sklvl('Bash'.2.lvl))", 5, pLocal1, pLocal2), "sBBETestItem(ver, \"1 + (sklvl('Bash'.2.lvl) + sklvl('Bash'.2.lvl))\", 5, player, item)");
#line 314 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestItem(nLocal3, (void*)"(sklvl('Bash'.2.lvl) > 1) ? (miss('arrow'.lvl) + 5) : skill('Guided Arrow'.lvl)", 5, pLocal1, pLocal2), "sBBETestItem(ver, \"(sklvl('Bash'.2.lvl) > 1) ? (miss('arrow'.lvl) + 5) : skill('Guided Arrow'.lvl)\", 5, player, item)");
#line 317 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestItem(nLocal3, (void*)"sksrc('Magic Arrow'.blvl)", 1, pLocal1, pLocal2), "sBBETestItem(ver, \"sksrc('Magic Arrow'.blvl)\", 1, player, item)");
}

// 0x0000000140841970
float sub_0000000140841970(void* pArg1)
{
    unsigned char nLocal1;
    ((float(*)(sub_0000000140383FB0_Arg))sub_000000014036A8A0)(sub_0000000140383FB0_Arg((void*)"sklvl Magic Arrow, 1", sub_0000000140335370(&nLocal1)));
    unsigned char nLocal2;
    ((float(*)(sub_0000000140383FB0_Arg))sub_000000014036A8A0)(sub_0000000140383FB0_Arg((void*)"sklvl Guided Arrow, 1", sub_0000000140335370(&nLocal2)));
    unsigned char nLocal3;
    ((float(*)(sub_0000000140383FB0_Arg))sub_000000014036A8A0)(sub_0000000140383FB0_Arg((void*)"skillbonus 1", sub_0000000140335370(&nLocal3)));
    unsigned char nLocal4;
    ((float(*)(sub_0000000140383FB0_Arg))sub_000000014036A8A0)(sub_0000000140383FB0_Arg((void*)"stat hpregen, 20", sub_0000000140335370(&nLocal4)));
    unsigned char nLocal5;
    return ((float(*)(sub_0000000140383FB0_Arg))sub_000000014036A8A0)(sub_0000000140383FB0_Arg((void*)"spawn cap", sub_0000000140335370(&nLocal5)));
}

// 0x0000000140842390
void sub_0000000140842390(void* pArg1)
{
    UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
    void* pLocal2 = UNITFINDS_FindUnitInNeighboredRooms(UnitGetRoom(pLocal1), 1, 1);
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pLocal1);
#line 398 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(((bool(*)(unsigned char, int, void*, int, int, unsigned char, void*, void*, int, int))sBBETest)(nLocal3, 4, (void*)"rand(5, 7)", 5, 7, 1, pLocal2, nullptr, 0, 0), "sBBETest(ver, DebugBBEParseType::TreasureClass, \"rand(5, 7)\", 5, 7, true, monster, nullptr, 0, 0)");
#line 402 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestTreasureClass(nLocal3, (void*)"skill('SkeletonRaise'.lvl)", 1, pLocal2), "sBBETestTreasureClass(ver, \"skill('SkeletonRaise'.lvl)\", 1, monster)");
#line 403 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestTreasureClass(nLocal3, (void*)"skill('SkeletonRaise'.blvl)", 1, pLocal2), "sBBETestTreasureClass(ver, \"skill('SkeletonRaise'.blvl)\", 1, monster)");
#line 406 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestTreasureClass(nLocal3, (void*)"miss('arrow'.lvl)", 6, pLocal2), "sBBETestTreasureClass(ver, \"miss('arrow'.lvl)\", 6, monster)");
#line 409 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestTreasureClass(nLocal3, (void*)"stat('poisonresist'.accr)", 50, pLocal2), "sBBETestTreasureClass(ver, \"stat('poisonresist'.accr)\", 50, monster)");
#line 410 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestTreasureClass(nLocal3, (void*)"stat('poisonresist'.base)", 50, pLocal2), "sBBETestTreasureClass(ver, \"stat('poisonresist'.base)\", 50, monster)");
#line 411 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestTreasureClass(nLocal3, (void*)"stat('poisonresist'.mod)", 50, pLocal2), "sBBETestTreasureClass(ver, \"stat('poisonresist'.mod)\", 50, monster)");
#line 414 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestTreasureClass(nLocal3, (void*)"sklvl('Bash'.5.lvl)", 5, pLocal2), "sBBETestTreasureClass(ver, \"sklvl('Bash'.5.lvl)\", 5, monster)");
#line 415 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestTreasureClass(nLocal3, (void*)"1 + (sklvl('Bash'.2.lvl) + sklvl('Bash'.2.lvl))", 5, pLocal2), "sBBETestTreasureClass(ver, \"1 + (sklvl('Bash'.2.lvl) + sklvl('Bash'.2.lvl))\", 5, monster)");
#line 416 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestTreasureClass(nLocal3, (void*)"(sklvl('Bash'.2.lvl) > 1) ? (miss('arrow'.lvl) + 5) : skill('Guided Arrow'.lvl)", 11, pLocal2), "sBBETestTreasureClass(ver, \"(sklvl('Bash'.2.lvl) > 1) ? (miss('arrow'.lvl) + 5) : skill('Guided Arrow'.lvl)\", 11, monster)");
#line 420 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestTreasureClass(nLocal3, (void*)"sksrc('SkeletonRaise'.blvl)", 1, pLocal2), "sBBETestTreasureClass(ver, \"sksrc('SkeletonRaise'.blvl)\", 1, monster)");
}

