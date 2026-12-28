// Source/D2Client/Game/BVT/ProcessAssassinBVT.cpp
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

struct Allocator_14080B8E0;
struct Allocator_14080BAA0;
struct Element_1403D49E0;
struct Entry_14080B8E0;
struct Entry_14080BAA0;
struct NumberA_14080B8E0;
struct NumberA_14080BAA0;
struct NumberB_14080B8E0;
struct NumberB_14080BAA0;
struct Object_14080F3F0;
struct Table_14080B8E0;
struct Table_14080BAA0;
struct Tag_14080B8E0;
struct Tag_14080BAA0;
struct Text_14080B8E0;
struct Text_14080BAA0;


struct Allocator_14080B8E0
{
    Allocator_14080B8E0();                  // 0x00000001407680E0
};
struct Allocator_14080BAA0
{
    Allocator_14080BAA0();                  // 0x00000001407680E0
};
struct Entry_14080B8E0
{
    Entry_14080B8E0(Text_14080B8E0 tText, int nValue);   // 0x00000001403D49E0
    ~Entry_14080B8E0();                     // 0x00000001403D5180
    long long _unk0x00[6];
};
struct Entry_14080BAA0
{
    Entry_14080BAA0(Text_14080BAA0 tText, int nValue);   // 0x00000001403D49E0
    ~Entry_14080BAA0();                     // 0x00000001403D5180
    long long _unk0x00[6];
};
struct NumberA_14080B8E0
{
    NumberA_14080B8E0(const int& n);        // 0x000000014080E990
    int n00;                                // 0x00
};
struct NumberA_14080BAA0
{
    NumberA_14080BAA0(const int& n);        // 0x000000014080E8A0
    int n00;                                // 0x00
};
struct NumberB_14080B8E0
{
    NumberB_14080B8E0(const int& n);        // 0x000000014080EA50
    int n00;                                // 0x00
};
struct NumberB_14080BAA0
{
    NumberB_14080BAA0(const int& n);        // 0x000000014080E9F0
    int n00;                                // 0x00
};
struct Object_14080F3F0
{
    int n00;                            // 0x00
};
struct Table_14080B8E0
{
    Table_14080B8E0(std::initializer_list<Entry_14080B8E0> tEntries, const Allocator_14080B8E0& tAllocator = Allocator_14080B8E0());   // 0x0000000140768EF0
    ~Table_14080B8E0();                     // 0x000000014076A100
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct Table_14080BAA0
{
    Table_14080BAA0(std::initializer_list<Entry_14080BAA0> tEntries, const Allocator_14080BAA0& tAllocator = Allocator_14080BAA0());   // 0x0000000140768EF0
    ~Table_14080BAA0();                     // 0x000000014076A100
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct Tag_14080B8E0
{
};
struct Tag_14080BAA0
{
};
struct Text_14080B8E0
{
    Text_14080B8E0(const Text_14080B8E0& tOther);
    long long _unk0x00[5];
};
struct Text_14080BAA0
{
    Text_14080BAA0(const Text_14080BAA0& tOther);
    long long _unk0x00[5];
};


namespace By_0B8E0
{
Entry_14080B8E0 sub_00000001408D0170(int);   // 0x00000001408D0170
// iblis: differs it returns the record by value
}
namespace By_0BAA0
{
Entry_14080BAA0 sub_00000001408D0170(int);   // 0x00000001408D0170
// iblis: differs it returns the record by value
}

void sub_0000000140768EF0(void*, std::initializer_list<Element_1403D49E0>, void*);   // 0x0000000140768EF0
// iblis: differs this file has another name for it

void sub_000000014080F3F0(Object_14080F3F0* pArg1);
void sub_000000014080F600(void* pArg1);


// 0x000000014080B8E0
void sub_000000014080B8E0()
{
    int nValue = 0x10C;
    Table_14080B8E0 tTable{
        By_0B8E0::sub_00000001408D0170(6),
        Entry_14080B8E0(sub_000000014080C6F0(NumberA_14080B8E0(nValue)), 3000),
        Entry_14080B8E0(sub_000000014080C5E0(Tag_14080B8E0{}), 3000),
        Entry_14080B8E0(sub_000000014080CB10(NumberB_14080B8E0(nValue)), 3000) };
    sub_00000001408CD280(&tTable);
}

// 0x000000014080BAA0
void sub_000000014080BAA0()
{
    int nValue = 0x106;
    Table_14080BAA0 tTable{
        By_0BAA0::sub_00000001408D0170(6),
        Entry_14080BAA0(sub_000000014080C3E0(NumberA_14080BAA0(nValue)), 3000),
        Entry_14080BAA0(sub_000000014080C4E0(Tag_14080BAA0{}), 3000),
        Entry_14080BAA0(sub_000000014080C800(NumberB_14080BAA0(nValue)), 3000) };
    sub_00000001408CD280(&tTable);
}

// 0x000000014080F3F0
void sub_000000014080F3F0(Object_14080F3F0* pArg1)
{
    void* pLocal1 = UnitGetControl(UnitGetControlIndex());
    void* trap = UNITFINDS_FindUnitInNeighboredRooms(UnitGetRoom((UNIT*)pLocal1), 1, 410);
#line 64 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAssassinBVT.cpp"
    D2_ASSERT_TEXT(trap, "trap");
#line 66 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAssassinBVT.cpp"
    D2_ASSERT_TEXT(CorrectAmountOfManaUsed(pArg1->n00), "CorrectAmountOfManaUsed(skillToTest)");
}

// 0x000000014080F600
void sub_000000014080F600(void* pArg1)
{
    void* pLocal1 = UnitGetControl(UnitGetControlIndex());
#line 40 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAssassinBVT.cpp"
    D2_ASSERT_TEXT(RosterPetsCountOfType((UNIT*)pLocal1, 16, 0) == 1, "RosterPetsCountOfType(player, EPETTYPE_SHADOWWARRIOR, false) == 1");
}

