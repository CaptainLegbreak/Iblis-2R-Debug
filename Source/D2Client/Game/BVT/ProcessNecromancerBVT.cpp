// Source/D2Client/Game/BVT/ProcessNecromancerBVT.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 7 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>
#include "D2Assert.h"
#include "D2Client/BVTPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Allocator_1407F3250;
struct Allocator_1407F3410;
struct Element_1403D49E0;
struct Entry_1407F3250;
struct Entry_1407F3410;
struct NumberA_1407F3250;
struct NumberA_1407F3410;
struct NumberB_1407F3250;
struct NumberB_1407F3410;
struct Object_1407F6BA0;
struct Object_1407F6CE0;
struct Table_1407F3250;
struct Table_1407F3410;
struct Tag_1407F3250;
struct Tag_1407F3410;
struct Text_1407F3250;
struct Text_1407F3410;
struct sub_0000000140383FB0_Arg;


struct Allocator_1407F3250
{
    Allocator_1407F3250();                  // 0x00000001407680E0
};
struct Allocator_1407F3410
{
    Allocator_1407F3410();                  // 0x00000001407680E0
};
struct Entry_1407F3250
{
    Entry_1407F3250(Text_1407F3250 tText, int nValue);   // 0x00000001403D49E0
    ~Entry_1407F3250();                     // 0x00000001403D5180
    long long _unk0x00[6];
};
struct Entry_1407F3410
{
    Entry_1407F3410(Text_1407F3410 tText, int nValue);   // 0x00000001403D49E0
    ~Entry_1407F3410();                     // 0x00000001403D5180
    long long _unk0x00[6];
};
struct NumberA_1407F3250
{
    NumberA_1407F3250(const int& n);        // 0x00000001407F6300
    int n00;                                // 0x00
};
struct NumberA_1407F3410
{
    NumberA_1407F3410(const int& n);        // 0x00000001407F6390
    int n00;                                // 0x00
};
struct NumberB_1407F3250
{
    NumberB_1407F3250(const int& n);        // 0x00000001407F62D0
    int n00;                                // 0x00
};
struct NumberB_1407F3410
{
    NumberB_1407F3410(const int& n);        // 0x00000001407F6240
    int n00;                                // 0x00
};
struct Object_1407F6BA0
{
    int n00;                            // 0x00
};
struct Object_1407F6CE0
{
    int n00;                            // 0x00
};
struct Table_1407F3250
{
    Table_1407F3250(std::initializer_list<Entry_1407F3250> tEntries, const Allocator_1407F3250& tAllocator = Allocator_1407F3250());   // 0x0000000140768EF0
    ~Table_1407F3250();                     // 0x000000014076A100
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct Table_1407F3410
{
    Table_1407F3410(std::initializer_list<Entry_1407F3410> tEntries, const Allocator_1407F3410& tAllocator = Allocator_1407F3410());   // 0x0000000140768EF0
    ~Table_1407F3410();                     // 0x000000014076A100
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct Tag_1407F3250
{
};
struct Tag_1407F3410
{
};
struct Text_1407F3250
{
    Text_1407F3250(const Text_1407F3250& tOther);
    long long _unk0x00[5];
};
struct Text_1407F3410
{
    Text_1407F3410(const Text_1407F3410& tOther);
    long long _unk0x00[5];
};
struct sub_0000000140383FB0_Arg
{
    sub_0000000140383FB0_Arg(void*, void*);   // 0x0000000140383FB0
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140383FB0_Arg(const sub_0000000140383FB0_Arg&);
    char _unk0x00[0x118];
};


namespace By_F3250
{
Entry_1407F3250 sub_00000001408D0170(int);   // 0x00000001408D0170
// iblis: differs it returns the record by value
}
namespace By_F3410
{
Entry_1407F3410 sub_00000001408D0170(int);   // 0x00000001408D0170
// iblis: differs it returns the record by value
}

void sub_0000000140768EF0(void*, std::initializer_list<Element_1403D49E0>, void*);   // 0x0000000140768EF0
// iblis: differs this file has another name for it

void sub_00000001407F6BA0(Object_1407F6BA0* pArg1);
void sub_00000001407F6CE0(Object_1407F6CE0* pArg1);
float sub_00000001407F6DA0(int* pArg1);
float sub_00000001407F6F10(int* pArg1);
bool sub_00000001407F70F0(void* pArg1);


// 0x00000001407F3250
void sub_00000001407F3250()
{
    int nValue = 70;
    Table_1407F3250 tTable{
        By_F3250::sub_00000001408D0170(2),
        Entry_1407F3250(sub_00000001407F4070(NumberA_1407F3250(nValue)), 3000),
        Entry_1407F3250(sub_00000001407F4380(Tag_1407F3250{}), 3000),
        Entry_1407F3250(sub_00000001407F3F60(NumberB_1407F3250(nValue)), 3000) };
    sub_00000001408CD280(&tTable);
}

// 0x00000001407F3410
void sub_00000001407F3410()
{
    int nValue = 0x57;
    Table_1407F3410 tTable{
        By_F3410::sub_00000001408D0170(2),
        Entry_1407F3410(sub_00000001407F4280(NumberA_1407F3410(nValue)), 3000),
        Entry_1407F3410(sub_00000001407F4480(Tag_1407F3410{}), 3000),
        Entry_1407F3410(sub_00000001407F3E50(NumberB_1407F3410(nValue)), 3000) };
    sub_00000001408CD280(&tTable);
}

// 0x00000001407F6BA0
void sub_00000001407F6BA0(Object_1407F6BA0* pArg1)
{
    void* pLocal1 = UnitGetControl(UnitGetControlIndex());
    void* pLocal2 = UNITFINDS_FindUnitInNeighboredRooms(UnitGetRoom((UNIT*)pLocal1), 1, 0);
#line 71 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessNecromancerBVT.cpp"
    D2_ASSERT_TEXT(StatsGetState((UNIT*)pLocal2, 60), "StatsGetState(skeleton, UNIT_STATE_DECREPIFY)");
#line 73 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessNecromancerBVT.cpp"
    D2_ASSERT_TEXT(CorrectAmountOfManaUsed(pArg1->n00), "CorrectAmountOfManaUsed(skillToTest)");
}

// 0x00000001407F6CE0
void sub_00000001407F6CE0(Object_1407F6CE0* pArg1)
{
    void* pLocal1 = UnitGetControl(UnitGetControlIndex());
#line 41 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessNecromancerBVT.cpp"
    D2_ASSERT_TEXT(RosterPetsCountOfType((UNIT*)pLocal1, 4, 0) == 1, "RosterPetsCountOfType(player, EPETTYPE_SKELETON, false) == 1");
#line 43 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessNecromancerBVT.cpp"
    D2_ASSERT_TEXT(CorrectAmountOfManaUsed(pArg1->n00), "CorrectAmountOfManaUsed(skillToTest)");
}

// 0x00000001407F6DA0
float sub_00000001407F6DA0(int* pArg1)
{
    sub_00000001407567D0(*pArg1, 0);
    unsigned char nLocal1;
    ((float(*)(sub_0000000140383FB0_Arg))sub_000000014036A8A0)(sub_0000000140383FB0_Arg((void*)"god 0", sub_0000000140335370(&nLocal1)));
    unsigned char nLocal2;
    ((float(*)(sub_0000000140383FB0_Arg))sub_000000014036A8A0)(sub_0000000140383FB0_Arg((void*)"monster player 0", sub_0000000140335370(&nLocal2)));
    unsigned char nLocal3;
    return ((float(*)(sub_0000000140383FB0_Arg))sub_000000014036A8A0)(sub_0000000140383FB0_Arg((void*)"killmonster", sub_0000000140335370(&nLocal3)));
}

// 0x00000001407F6F10
float sub_00000001407F6F10(int* pArg1)
{
    sub_00000001407567D0(*pArg1, 0);
    unsigned char nLocal1;
    ((float(*)(sub_0000000140383FB0_Arg))sub_000000014036A8A0)(sub_0000000140383FB0_Arg((void*)"god 0", sub_0000000140335370(&nLocal1)));
    unsigned char nLocal2;
    ((float(*)(sub_0000000140383FB0_Arg))sub_000000014036A8A0)(sub_0000000140383FB0_Arg((void*)"mongod 0", sub_0000000140335370(&nLocal2)));
    unsigned char nLocal3;
    ((float(*)(sub_0000000140383FB0_Arg))sub_000000014036A8A0)(sub_0000000140383FB0_Arg((void*)"invincible 1", sub_0000000140335370(&nLocal3)));
    unsigned char nLocal4;
    return ((float(*)(sub_0000000140383FB0_Arg))sub_000000014036A8A0)(sub_0000000140383FB0_Arg((void*)"monster player 0", sub_0000000140335370(&nLocal4)));
}

// 0x00000001407F70F0
bool sub_00000001407F70F0(void* pArg1)
{
    return ((bool(*)(int, int, int))sub_0000000140756110)(1, 0, 1);
}

