// Source/D2Client/Game/BVT/ProcessSorceressBVT.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 5 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"
#include "D2Client/BVTPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Allocator_1407FCDB0;
struct Allocator_1407FCF70;
struct Element_1403D49E0;
struct Entry_1407FCDB0;
struct Entry_1407FCF70;
struct NumberA_1407FCDB0;
struct NumberA_1407FCF70;
struct NumberB_1407FCDB0;
struct NumberB_1407FCF70;
struct Object_140800B10;
struct Object_140800CA0;
struct Table_1407FCDB0;
struct Table_1407FCF70;
struct Tag_1407FCDB0;
struct Tag_1407FCF70;
struct Text_1407FCDB0;
struct Text_1407FCF70;


struct Allocator_1407FCDB0
{
    Allocator_1407FCDB0();                  // 0x00000001407680E0
};
struct Allocator_1407FCF70
{
    Allocator_1407FCF70();                  // 0x00000001407680E0
};
struct Entry_1407FCDB0
{
    Entry_1407FCDB0(Text_1407FCDB0 tText, int nValue);   // 0x00000001403D49E0
    ~Entry_1407FCDB0();                     // 0x00000001403D5180
    long long _unk0x00[6];
};
struct Entry_1407FCF70
{
    Entry_1407FCF70(Text_1407FCF70 tText, int nValue);   // 0x00000001403D49E0
    ~Entry_1407FCF70();                     // 0x00000001403D5180
    long long _unk0x00[6];
};
struct NumberA_1407FCDB0
{
    NumberA_1407FCDB0(const int& n);        // 0x00000001407FFE60
    int n00;                                // 0x00
};
struct NumberA_1407FCF70
{
    NumberA_1407FCF70(const int& n);        // 0x00000001407FFEF0
    int n00;                                // 0x00
};
struct NumberB_1407FCDB0
{
    NumberB_1407FCDB0(const int& n);        // 0x00000001407FFDD0
    int n00;                                // 0x00
};
struct NumberB_1407FCF70
{
    NumberB_1407FCF70(const int& n);        // 0x00000001407FFEC0
    int n00;                                // 0x00
};
struct Object_140800B10
{
    int n00;                            // 0x00
};
struct Object_140800CA0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Table_1407FCDB0
{
    Table_1407FCDB0(std::initializer_list<Entry_1407FCDB0> tEntries, const Allocator_1407FCDB0& tAllocator = Allocator_1407FCDB0());   // 0x0000000140768EF0
    ~Table_1407FCDB0();                     // 0x000000014076A100
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct Table_1407FCF70
{
    Table_1407FCF70(std::initializer_list<Entry_1407FCF70> tEntries, const Allocator_1407FCF70& tAllocator = Allocator_1407FCF70());   // 0x0000000140768EF0
    ~Table_1407FCF70();                     // 0x000000014076A100
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct Tag_1407FCDB0
{
};
struct Tag_1407FCF70
{
};
struct Text_1407FCDB0
{
    Text_1407FCDB0(const Text_1407FCDB0& tOther);
    long long _unk0x00[5];
};
struct Text_1407FCF70
{
    Text_1407FCF70(const Text_1407FCF70& tOther);
    long long _unk0x00[5];
};


namespace By_FCDB0
{
Entry_1407FCDB0 sub_00000001408D0170(int);   // 0x00000001408D0170
// iblis: differs it returns the record by value
}
namespace By_FCF70
{
Entry_1407FCF70 sub_00000001408D0170(int);   // 0x00000001408D0170
// iblis: differs it returns the record by value
}

void sub_0000000140768EF0(void*, std::initializer_list<Element_1403D49E0>, void*);   // 0x0000000140768EF0
// iblis: differs this file has another name for it

void sub_0000000140800690(int* pArg1);
void sub_0000000140800B10(Object_140800B10* pArg1);
void sub_0000000140800CA0(void* pArg1);


// 0x00000001407FCDB0
void sub_00000001407FCDB0()
{
    int nValue = 45;
    Table_1407FCDB0 tTable{
        By_FCDB0::sub_00000001408D0170(1),
        Entry_1407FCDB0(sub_00000001407FD9C0(NumberA_1407FCDB0(nValue)), 3000),
        Entry_1407FCDB0(sub_00000001407FDEE0(Tag_1407FCDB0{}), 3000),
        Entry_1407FCDB0(sub_00000001407FD8B0(NumberB_1407FCDB0(nValue)), 3000) };
    sub_00000001408CD280(&tTable);
}

// 0x00000001407FCF70
void sub_00000001407FCF70()
{
    int nValue = 62;
    Table_1407FCF70 tTable{
        By_FCF70::sub_00000001408D0170(1),
        Entry_1407FCF70(sub_00000001407FDDE0(NumberA_1407FCF70(nValue)), 3000),
        Entry_1407FCF70(sub_00000001407FDAC0(Tag_1407FCF70{}), 3000),
        Entry_1407FCF70(sub_00000001407FDBD0(NumberB_1407FCF70(nValue)), 3000) };
    sub_00000001408CD280(&tTable);
}

// 0x0000000140800690
void sub_0000000140800690(int* pArg1)
{
    UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
    UNIT* pLocal2 = (UNIT*)UNITFINDS_FindUnitInNeighboredRooms(UnitGetRoom(pLocal1), 1, 310);
#line 48 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessSorceressBVT.cpp"
    D2_ASSERT_TEXT(StatsGetState(pLocal2, 1), "StatsGetState(monster, UNIT_STATE_FREEZE)");
#line 50 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessSorceressBVT.cpp"
    D2_ASSERT_TEXT(CorrectAmountOfManaUsed(*pArg1), "CorrectAmountOfManaUsed(skillToTest)");
}

// 0x0000000140800B10
void sub_0000000140800B10(Object_140800B10* pArg1)
{
    void* pLocal1 = UnitGetControl(UnitGetControlIndex());
#line 73 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessSorceressBVT.cpp"
    D2_ASSERT_TEXT(RosterPetsCountOfMonsterClass(pLocal1, 353) == 1, "RosterPetsCountOfMonsterClass(player, MONSTERCLASS_HYDRA3) == 1");
#line 75 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessSorceressBVT.cpp"
    D2_ASSERT_TEXT(CorrectAmountOfManaUsed(pArg1->n00), "CorrectAmountOfManaUsed(skillToTest)");
}

// 0x0000000140800CA0
void sub_0000000140800CA0(void* pArg1)
{
    void* pLocal1 = UNITFINDS_FindUnitInNeighboredRooms((ROOM*)(UnitGetRoom(UnitGetControl(UnitGetControlIndex()))), 1, 310);
    Object_140800CA0 tLocal2;
    sub_0000000140391BE0((UNIT*)pLocal1, (D2ScreenPosStrc*)(&tLocal2));
    sub_0000000140756490(1, (int)tLocal2.f00, (int)tLocal2.f04);
}

