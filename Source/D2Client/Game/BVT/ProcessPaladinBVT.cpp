// Source/D2Client/Game/BVT/ProcessPaladinBVT.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 5 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>
#include "D2Assert.h"
#include "D2Client/BVTPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Allocator_1407F8040;
struct Allocator_1407F8200;
struct Element_1403D49E0;
struct Entry_1407F8040;
struct Entry_1407F8200;
struct NumberA_1407F8040;
struct NumberA_1407F8200;
struct NumberB_1407F8040;
struct NumberB_1407F8200;
struct Object_1407FBA30;
struct Object_1407FBDF0;
struct Object_1407FBDF0_1;
struct Object_1407FBEA0;
struct Table_1407F8040;
struct Table_1407F8200;
struct Tag_1407F8040;
struct Tag_1407F8200;
struct Text_1407F8040;
struct Text_1407F8200;


struct Allocator_1407F8040
{
    Allocator_1407F8040();                  // 0x00000001407680E0
};
struct Allocator_1407F8200
{
    Allocator_1407F8200();                  // 0x00000001407680E0
};
struct Entry_1407F8040
{
    Entry_1407F8040(Text_1407F8040 tText, int nValue);   // 0x00000001403D49E0
    ~Entry_1407F8040();                     // 0x00000001403D5180
    long long _unk0x00[6];
};
struct Entry_1407F8200
{
    Entry_1407F8200(Text_1407F8200 tText, int nValue);   // 0x00000001403D49E0
    ~Entry_1407F8200();                     // 0x00000001403D5180
    long long _unk0x00[6];
};
struct NumberA_1407F8040
{
    NumberA_1407F8040(const int& n);        // 0x00000001407FAFD0
    int n00;                                // 0x00
};
struct NumberA_1407F8200
{
    NumberA_1407F8200(const int& n);        // 0x00000001407FB1B0
    int n00;                                // 0x00
};
struct NumberB_1407F8040
{
    NumberB_1407F8040(const int& n);        // 0x00000001407FB090
    int n00;                                // 0x00
};
struct NumberB_1407F8200
{
    NumberB_1407F8200(const int& n);        // 0x00000001407FB1E0
    int n00;                                // 0x00
};
struct Object_1407FBA30
{
    int n00;                            // 0x00
};
struct Object_1407FBDF0
{
    int n00;                            // 0x00
};
struct Object_1407FBDF0_1
{
    void* _unk0x00[36];
};
struct Object_1407FBEA0
{
    int n00;                            // 0x00
};
struct Table_1407F8040
{
    Table_1407F8040(std::initializer_list<Entry_1407F8040> tEntries, const Allocator_1407F8040& tAllocator = Allocator_1407F8040());   // 0x0000000140768EF0
    ~Table_1407F8040();                     // 0x000000014076A100
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct Table_1407F8200
{
    Table_1407F8200(std::initializer_list<Entry_1407F8200> tEntries, const Allocator_1407F8200& tAllocator = Allocator_1407F8200());   // 0x0000000140768EF0
    ~Table_1407F8200();                     // 0x000000014076A100
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct Tag_1407F8040
{
};
struct Tag_1407F8200
{
};
struct Text_1407F8040
{
    Text_1407F8040(const Text_1407F8040& tOther);
    long long _unk0x00[5];
};
struct Text_1407F8200
{
    Text_1407F8200(const Text_1407F8200& tOther);
    long long _unk0x00[5];
};


namespace By_F8040
{
Entry_1407F8040 sub_00000001408D0170(int);   // 0x00000001408D0170
// iblis: differs it returns the record by value
}
namespace By_F8200
{
Entry_1407F8200 sub_00000001408D0170(int);   // 0x00000001408D0170
// iblis: differs it returns the record by value
}

void sub_0000000140768EF0(void*, std::initializer_list<Element_1403D49E0>, void*);   // 0x0000000140768EF0
// iblis: differs this file has another name for it

void sub_00000001407FBA30(Object_1407FBA30* pArg1);
bool sub_00000001407FBDF0(Object_1407FBDF0* pArg1);
void sub_00000001407FBEA0(Object_1407FBEA0* pArg1);


// 0x00000001407F8040
void sub_00000001407F8040()
{
    int nValue = 0x74;
    Table_1407F8040 tTable{
        By_F8040::sub_00000001408D0170(3),
        Entry_1407F8040(sub_00000001407F8B40(NumberA_1407F8040(nValue)), 3000),
        Entry_1407F8040(sub_00000001407F8E50(Tag_1407F8040{}), 3000),
        Entry_1407F8040(sub_00000001407F8D50(NumberB_1407F8040(nValue)), 3000) };
    sub_00000001408CD280(&tTable);
}

// 0x00000001407F8200
void sub_00000001407F8200()
{
    int nValue = 0x64;
    Table_1407F8200 tTable{
        By_F8200::sub_00000001408D0170(3),
        Entry_1407F8200(sub_00000001407F9160(NumberA_1407F8200(nValue)), 3000),
        Entry_1407F8200(sub_00000001407F8F50(Tag_1407F8200{}), 3000),
        Entry_1407F8200(sub_00000001407F9270(NumberB_1407F8200(nValue)), 3000) };
    sub_00000001408CD280(&tTable);
}

// 0x00000001407FBA30
void sub_00000001407FBA30(Object_1407FBA30* pArg1)
{
    void* pLocal1 = UnitGetControl(UnitGetControlIndex());
    void* pLocal2 = UNITFINDS_FindUnitInNeighboredRooms(UnitGetRoom((UNIT*)pLocal1), 1, 0);
#line 46 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessPaladinBVT.cpp"
    D2_ASSERT_TEXT(StatsGetAlignment((UNIT*)pLocal2) == 2, "StatsGetAlignment(skeleton) == ALIGNMENT_GOOD");
#line 48 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessPaladinBVT.cpp"
    D2_ASSERT_TEXT(CorrectAmountOfManaUsed(pArg1->n00), "CorrectAmountOfManaUsed(skillToTest)");
}

// 0x00000001407FBDF0
bool sub_00000001407FBDF0(Object_1407FBDF0* pArg1)
{
    sub_00000001407567D0(pArg1->n00, 0);
    Object_1407FBDF0_1 tLocal2;
    void* pLocal1 = &tLocal2;
    int nLocal3;
    return ((bool(*)(void*))sub_000000014036A8A0)(sub_0000000140383FB0(pLocal1, (void*)"god 0", sub_0000000140335370(&nLocal3)));
}

// 0x00000001407FBEA0
void sub_00000001407FBEA0(Object_1407FBEA0* pArg1)
{
    void* pLocal1 = UnitGetControl(UnitGetControlIndex());
#line 73 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessPaladinBVT.cpp"
    D2_ASSERT_TEXT(StatsGetState((UNIT*)pLocal1, 3), "StatsGetState(player, UNIT_STATE_RESISTFIRE)");
#line 75 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessPaladinBVT.cpp"
    D2_ASSERT_TEXT(CorrectAmountOfManaUsed(pArg1->n00), "CorrectAmountOfManaUsed(skillToTest)");
}

