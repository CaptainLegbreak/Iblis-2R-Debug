// Source/D2Client/Game/BVT/ProcessDruidBVT.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 4 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>
#include "D2Assert.h"
#include "D2Client/BVTPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Allocator_140806B60;
struct Allocator_140806D20;
struct Element_1403D49E0;
struct Entry_140806B60;
struct Entry_140806D20;
struct NumberA_140806B60;
struct NumberA_140806D20;
struct NumberB_140806B60;
struct NumberB_140806D20;
struct Object_14080A4E0;
struct Object_14080A5A0;
struct Object_1409D7940_3;
struct Object_1409D7940_4;
struct Object_1409D7940_5;
struct Table_140806B60;
struct Table_140806D20;
struct Tag_140806B60;
struct Tag_140806D20;
struct Text_140806B60;
struct Text_140806D20;


struct Allocator_140806B60
{
    Allocator_140806B60();                  // 0x00000001407680E0
};
struct Allocator_140806D20
{
    Allocator_140806D20();                  // 0x00000001407680E0
};
struct Entry_140806B60
{
    Entry_140806B60(Text_140806B60 tText, int nValue);   // 0x00000001403D49E0
    ~Entry_140806B60();                     // 0x00000001403D5180
    long long _unk0x00[6];
};
struct Entry_140806D20
{
    Entry_140806D20(Text_140806D20 tText, int nValue);   // 0x00000001403D49E0
    ~Entry_140806D20();                     // 0x00000001403D5180
    long long _unk0x00[6];
};
struct NumberA_140806B60
{
    NumberA_140806B60(const int& n);        // 0x0000000140809D00
    int n00;                                // 0x00
};
struct NumberA_140806D20
{
    NumberA_140806D20(const int& n);        // 0x0000000140809CA0
    int n00;                                // 0x00
};
struct NumberB_140806B60
{
    NumberB_140806B60(const int& n);        // 0x0000000140809BB0
    int n00;                                // 0x00
};
struct NumberB_140806D20
{
    NumberB_140806D20(const int& n);        // 0x0000000140809B80
    int n00;                                // 0x00
};
struct Object_14080A4E0
{
    int n00;                            // 0x00
};
struct Object_14080A5A0
{
    int n00;                            // 0x00
};
struct Table_140806B60
{
    Table_140806B60(std::initializer_list<Entry_140806B60> tEntries, const Allocator_140806B60& tAllocator = Allocator_140806B60());   // 0x0000000140768EF0
    ~Table_140806B60();                     // 0x000000014076A100
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct Table_140806D20
{
    Table_140806D20(std::initializer_list<Entry_140806D20> tEntries, const Allocator_140806D20& tAllocator = Allocator_140806D20());   // 0x0000000140768EF0
    ~Table_140806D20();                     // 0x000000014076A100
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct Tag_140806B60
{
};
struct Tag_140806D20
{
};
struct Text_140806B60
{
    Text_140806B60(const Text_140806B60& tOther);
    long long _unk0x00[5];
};
struct Text_140806D20
{
    Text_140806D20(const Text_140806D20& tOther);
    long long _unk0x00[5];
};


namespace By_06B60
{
Entry_140806B60 sub_00000001408D0170(int);   // 0x00000001408D0170
// iblis: differs it returns the record by value
}
namespace By_06D20
{
Entry_140806D20 sub_00000001408D0170(int);   // 0x00000001408D0170
// iblis: differs it returns the record by value
}

void sub_0000000140768EF0(void*, std::initializer_list<Element_1403D49E0>, void*);   // 0x0000000140768EF0
// iblis: differs this file has another name for it

void sub_000000014080A4E0(Object_14080A4E0* pArg1);
void sub_000000014080A5A0(Object_14080A5A0* pArg1);


// 0x0000000140806B60
void sub_0000000140806B60()
{
    int nValue = 0xDF;
    Table_140806B60 tTable{
        By_06B60::sub_00000001408D0170(5),
        Entry_140806B60(sub_0000000140807D90(NumberA_140806B60(nValue)), 3000),
        Entry_140806B60(sub_0000000140807970(Tag_140806B60{}), 3000),
        Entry_140806B60(sub_0000000140807870(NumberB_140806B60(nValue)), 3000) };
    sub_00000001408CD280(&tTable);
}

// 0x0000000140806D20
void sub_0000000140806D20()
{
    int nValue = 0xDD;
    Table_140806D20 tTable{
        By_06D20::sub_00000001408D0170(5),
        Entry_140806D20(sub_0000000140807A80(NumberA_140806D20(nValue)), 3000),
        Entry_140806D20(sub_0000000140807650(Tag_140806D20{}), 3000),
        Entry_140806D20(sub_0000000140807760(NumberB_140806D20(nValue)), 3000) };
    sub_00000001408CD280(&tTable);
}

// 0x000000014080A4E0
void sub_000000014080A4E0(Object_14080A4E0* pArg1)
{
    void* pLocal1 = UnitGetControl(UnitGetControlIndex());
#line 73 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessDruidBVT.cpp"
    D2_ASSERT_TEXT(RosterPetsCountOfType((UNIT*)pLocal1, 10, 0) == 1, "RosterPetsCountOfType(player, EPETTYPE_RAVEN, false) == 1");
#line 75 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessDruidBVT.cpp"
    D2_ASSERT_TEXT(CorrectAmountOfManaUsed(pArg1->n00), "CorrectAmountOfManaUsed(skillToTest)");
}

// 0x000000014080A5A0
void sub_000000014080A5A0(Object_14080A5A0* pArg1)
{
    void* pLocal1 = UnitGetControl(UnitGetControlIndex());
    int nLocal2 = UnitGetType((UNIT*)pLocal1);
    int nLocal3 = UnitGetMode((UNIT const*)pLocal1);
    int nLocal4 = UnitGetClassEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessDruidBVT.cpp", 41);
    D2COMMON_11013_ConvertMode(pLocal1, (Object_1409D7940_3*)(&nLocal2), (Object_1409D7940_4*)(&nLocal4), (Object_1409D7940_5*)(&nLocal3), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessDruidBVT.cpp", 42);
#line 45 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessDruidBVT.cpp"
    D2_ASSERT_TEXT(nLocal2 == 1 && nLocal4 == 430 && nLocal3 == 1, "transformedUnitType == UNIT_MONSTER && transformedUnitClass == MONSTERCLASS_WOLF && transformedUnitMode == MMODE_NEUTRAL");
#line 47 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessDruidBVT.cpp"
    D2_ASSERT_TEXT(StatsUnitIsDisguised(pLocal1), "StatsUnitIsDisguised(player)");
#line 49 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessDruidBVT.cpp"
    D2_ASSERT_TEXT(CorrectAmountOfManaUsed(pArg1->n00), "CorrectAmountOfManaUsed(skillToTest)");
}

