// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum
{
    UNIT_MONSTER = 1,
    UNIT_ITEM = 4,
    NUM_DISPLAYED_INVBODYLOCS = 11,
};
struct D2InventoryStrc;
struct UNIT;

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
void sub_00000001409F8860(void*, int);   // 0x00000001409F8860
unsigned char sub_0000000140A3F330(UNIT*);   // 0x0000000140A3F330
void sub_0000000140A3F3F0(UNIT*, unsigned char);   // 0x0000000140A3F3F0
void sub_0000000140A42160(UNIT*, unsigned char*, unsigned char*);   // 0x0000000140A42160
void sub_0000000140A43DE0(UNIT*, unsigned char);   // 0x0000000140A43DE0
int sub_0000000140A6C510(void*, void*, int);   // 0x0000000140A6C510
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0
void sub_0000000140A70130(void*, void*);   // 0x0000000140A70130
int sub_0000000140A716B0(void*, void*, void*, int);   // 0x0000000140A716B0
unsigned int MonsterIsHireable(UNIT*);   // 0x0000000140ADCFD0
void sub_0000000140BBFFF0(void*);   // 0x0000000140BBFFF0
void sub_0000000140C6CCB0(void*, void*, void*, int);   // 0x0000000140C6CCB0

// 0x0000000140C63420
bool sub_0000000140C63420(void* game, UNIT* monster, UNIT* item, unsigned char loc)
{
#line 1811 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT(monster && UnitGetType(monster) == UNIT_MONSTER && !MonsterIsHireable(monster));
#line 1812 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT_TEXT(UnitGetInventoryEx(monster, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0x714), "UnitGetInventoryEx(monster, \"D:\\\\jenkins\\\\workspace\\\\diablo2_pipeline\\\\Source\\\\D2Game\\\\src\\\\Items\\\\ItemMode.cpp\", 1812u)");
#line 1813 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT(item && UnitGetType(item) == UNIT_ITEM);
#line 1814 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT(loc && loc < NUM_DISPLAYED_INVBODYLOCS);
#line 1815 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT(game);
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000140A42160(item, &nLocal2, &nLocal1);
    if (nLocal2 != loc && nLocal1 != loc)
        return false;
    if (sub_0000000140A6C8B0(UnitGetInventoryEx(monster, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0x71D), loc))
        return false;
    if (loc == 5 || loc == 4)
    {
        void* pLocal3 = sub_0000000140A6C8B0(UnitGetInventoryEx(monster, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0x720), loc == 5 ? 4 : 5);
        if (pLocal3 && !sub_0000000140A716B0(monster, item, pLocal3, loc))
            return false;
    }
    unsigned char added = sub_0000000140A6C510(UnitGetInventoryEx(monster, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0x723), item, loc) ? true : false;
#line 1828 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT(added);
    if (0)
        sub_0000000140BBFFF0(&added);
    sub_00000001409F4720(item, 0);
    UNITS_ChangeAnimMode(item, 1);
    sub_0000000140A3F3F0(item, loc);
    sub_0000000140A43DE0(item, 255);
    sub_00000001409F8860(monster, 1);
    if (sub_0000000140A3F330(item) == 4 || sub_0000000140A3F330(item) == 5)
        sub_0000000140A70130(UnitGetInventoryEx(monster, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0x72D), item);
    sub_0000000140C6CCB0(game, item, monster, 0);
    return true;
}
