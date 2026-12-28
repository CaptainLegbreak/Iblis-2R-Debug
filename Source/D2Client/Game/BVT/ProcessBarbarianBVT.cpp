// Source/D2Client/Game/BVT/ProcessBarbarianBVT.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 7 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>
#include "D2Common/CmnAccess.h"
#include "D2Assert.h"
#include "D2Client/BVTPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Allocator_140801B70;
struct Allocator_140801D30;
struct Element_1403D49E0;
struct Entry_140801B70;
struct Entry_140801D30;
struct NumberA_140801B70;
struct NumberA_140801D30;
struct NumberB_140801B70;
struct NumberB_140801D30;
struct Object_140805580;
struct Object_140805C00;
struct Table_140801B70;
struct Table_140801D30;
struct Tag_140801B70;
struct Tag_140801D30;
struct Text_140801B70;
struct Text_140801D30;
struct sub_0000000140383FB0_Arg;


struct Allocator_140801B70
{
    Allocator_140801B70();                  // 0x00000001407680E0
};
struct Allocator_140801D30
{
    Allocator_140801D30();                  // 0x00000001407680E0
};
struct Entry_140801B70
{
    Entry_140801B70(Text_140801B70 tText, int nValue);   // 0x00000001403D49E0
    ~Entry_140801B70();                     // 0x00000001403D5180
    long long _unk0x00[6];
};
struct Entry_140801D30
{
    Entry_140801D30(Text_140801D30 tText, int nValue);   // 0x00000001403D49E0
    ~Entry_140801D30();                     // 0x00000001403D5180
    long long _unk0x00[6];
};
struct NumberA_140801B70
{
    NumberA_140801B70(const int& n);        // 0x0000000140804C70
    int n00;                                // 0x00
};
struct NumberA_140801D30
{
    NumberA_140801D30(const int& n);        // 0x0000000140804D30
    int n00;                                // 0x00
};
struct NumberB_140801B70
{
    NumberB_140801B70(const int& n);        // 0x0000000140804C40
    int n00;                                // 0x00
};
struct NumberB_140801D30
{
    NumberB_140801D30(const int& n);        // 0x0000000140804DF0
    int n00;                                // 0x00
};
struct Object_140805580
{
    int n00;                            // 0x00
};
struct Object_140805C00
{
    int n00;                            // 0x00
};
struct Table_140801B70
{
    Table_140801B70(std::initializer_list<Entry_140801B70> tEntries, const Allocator_140801B70& tAllocator = Allocator_140801B70());   // 0x0000000140768EF0
    ~Table_140801B70();                     // 0x000000014076A100
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct Table_140801D30
{
    Table_140801D30(std::initializer_list<Entry_140801D30> tEntries, const Allocator_140801D30& tAllocator = Allocator_140801D30());   // 0x0000000140768EF0
    ~Table_140801D30();                     // 0x000000014076A100
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct Tag_140801B70
{
};
struct Tag_140801D30
{
};
struct Text_140801B70
{
    Text_140801B70(const Text_140801B70& tOther);
    long long _unk0x00[5];
};
struct Text_140801D30
{
    Text_140801D30(const Text_140801D30& tOther);
    long long _unk0x00[5];
};
struct sub_0000000140383FB0_Arg
{
    sub_0000000140383FB0_Arg(void*, void*);   // 0x0000000140383FB0
    sub_0000000140383FB0_Arg(const sub_0000000140383FB0_Arg&);
    char _unk0x00[0x118];
};


namespace By_01B70
{
Entry_140801B70 sub_00000001408D0170(int);   // 0x00000001408D0170
// iblis: differs it returns the record by value
}
namespace By_01D30
{
Entry_140801D30 sub_00000001408D0170(int);   // 0x00000001408D0170
// iblis: differs it returns the record by value
}

void sub_0000000140768EF0(void*, std::initializer_list<Element_1403D49E0>, void*);   // 0x0000000140768EF0
// iblis: differs this file has another name for it

void sub_0000000140805580(Object_140805580* pArg1);
bool sub_0000000140805660(int* pArg1);
void sub_0000000140805B00(void* pArg1);
void sub_0000000140805C00(Object_140805C00* pArg1);


// 0x0000000140801B70
void sub_0000000140801B70()
{
    int nValue = 0x89;
    Table_140801B70 tTable{
        By_01B70::sub_00000001408D0170(4),
        Entry_140801B70(sub_0000000140802A60(NumberA_140801B70(nValue)), 3000),
        Entry_140801B70(sub_0000000140802840(Tag_140801B70{}), 3000),
        Entry_140801B70(sub_0000000140802950(NumberB_140801B70(nValue)), 3000) };
    sub_00000001408CD280(&tTable);
}

// 0x0000000140801D30
void sub_0000000140801D30()
{
    int nValue = 0x8F;
    Table_140801D30 tTable{
        By_01D30::sub_00000001408D0170(4),
        Entry_140801D30(sub_0000000140802C70(NumberA_140801D30(nValue)), 3000),
        Entry_140801D30(sub_0000000140802D70(Tag_140801D30{}), 3000),
        Entry_140801D30(sub_0000000140802E80(NumberB_140801D30(nValue)), 3000) };
    sub_00000001408CD280(&tTable);
}

// 0x0000000140801EF0
bool UnitsAreWithinRangeOfHavingLeapt(void* pArg1, void* pArg2)
{
    int nLocal1 = 1;
    int nLocal2 = UnitGetGameX(((UNIT*)pArg1));
    int nLocal3 = sub_0000000143AAECE0(nLocal2 - UnitGetGameX(((UNIT*)pArg2)));
    int nLocal4 = UnitGetGameY(((UNIT*)pArg1));
    int nLocal5 = sub_0000000143AAECE0(nLocal4 - UnitGetGameY(((UNIT*)pArg2)));
    return nLocal3 <= nLocal1 && nLocal5 <= nLocal1;
}

// 0x0000000140805580
void sub_0000000140805580(Object_140805580* pArg1)
{
    void* pLocal1 = UnitGetControl(UnitGetControlIndex());
    void* pLocal2 = UNITFINDS_FindUnitInNeighboredRooms(UnitGetRoom((UNIT*)pLocal1), 1, 0);
#line 50 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBarbarianBVT.cpp"
    D2_ASSERT_TEXT(StatsGetState((UNIT*)pLocal2, 27), "StatsGetState(skeleton, UNIT_STATE_TAUNT)");
#line 52 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBarbarianBVT.cpp"
    D2_ASSERT_TEXT(CorrectAmountOfManaUsed(pArg1->n00), "CorrectAmountOfManaUsed(skillToTest)");
}

// 0x0000000140805660
bool sub_0000000140805660(int* pArg1)
{
    sub_00000001407567D0(*pArg1, 0);
    unsigned char nLocal1;
    ((bool(*)(sub_0000000140383FB0_Arg))sub_000000014036A8A0)(sub_0000000140383FB0_Arg((void*)"invincible 1", sub_0000000140335370(&nLocal1)));
    unsigned char nLocal2;
    return ((bool(*)(sub_0000000140383FB0_Arg))sub_000000014036A8A0)(sub_0000000140383FB0_Arg((void*)"monster player 0", sub_0000000140335370(&nLocal2)));
}

// 0x0000000140805B00
void sub_0000000140805B00(void* pArg1)
{
    UNIT* player = UnitGetControl(UnitGetControlIndex());
    void* enemy = UNITFINDS_FindUnitInNeighboredRooms((ROOM*)(UnitGetRoom(player)), 1, 5);
#line 75 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBarbarianBVT.cpp"
    D2_ASSERT(!UnitsAreWithinRangeOfHavingLeapt(player, enemy));
    ((bool(*)(int, int, int))sub_0000000140756110)(1, 5, 1);
}

// 0x0000000140805C00
void sub_0000000140805C00(Object_140805C00* pArg1)
{
    void* pLocal1 = UnitGetControl(UnitGetControlIndex());
    void* pLocal2 = UNITFINDS_FindUnitInNeighboredRooms(UnitGetRoom((UNIT*)pLocal1), 1, 5);
#line 83 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBarbarianBVT.cpp"
    D2_ASSERT_TEXT(CorrectAmountOfManaUsed(pArg1->n00), "CorrectAmountOfManaUsed(skillToTest)");
#line 85 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBarbarianBVT.cpp"
    D2_ASSERT_TEXT(StatsGetCurrentStat((UNIT*)pLocal2, 6, 0) < StatsGetCurrentMaxHP((UNIT*)pLocal2), "StatsGetCurrentStat(enemy, STATS_HITPOINTS) < StatsGetCurrentMaxHP(enemy)");
#line 87 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBarbarianBVT.cpp"
    D2_ASSERT_TEXT(UnitsAreWithinRangeOfHavingLeapt((UNIT*)pLocal1, (UNIT*)pLocal2), "UnitsAreWithinRangeOfHavingLeapt(player, enemy)");
}

