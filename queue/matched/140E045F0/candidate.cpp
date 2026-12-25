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
};
struct D2InventoryStrc;
struct Object_140E045F0;
struct Object_140E045F0_1;
struct UNIT;
struct Object_140E045F0_1
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
};
struct Object_140E045F0
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};

void sub_00000001409127B0(void*, int, int, unsigned short);   // 0x00000001409127B0
int StatsGetCurrentMaxDurability(UNIT*);   // 0x0000000140916170
void* DataTablesGetItemStatsByCode(unsigned char, int, void*);   // 0x000000014095E090
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
void sub_0000000140A40250(UNIT*, int, int);   // 0x0000000140A40250
// iblis: differs the class name of a placeholder constructor is not the function's name
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140C07050(void*, int, void*, int, int, int, int, int, int, int, int);   // 0x0000000140C07050
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140C08680(void*, void*);   // 0x0000000140C08680
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000140C63420(void*, void*, void*, unsigned char);   // 0x0000000140C63420
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140E045F0
void sub_0000000140E045F0(Object_140E045F0* pArg1, UNIT* hMonster, Object_140E045F0_1* pArg3, int nArg4, int nArg5)
{
#line 881 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\Monster.cpp"
    D2_ASSERT(hMonster);
#line 882 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\Monster.cpp"
    D2_ASSERT(UnitGetType(hMonster) == UNIT_MONSTER);
#line 883 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\Monster.cpp"
    D2_ASSERT_TEXT(UnitGetInventoryEx(hMonster, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\Monster.cpp", 883), "UnitGetInventoryEx(hMonster, \"D:\\\\jenkins\\\\workspace\\\\diablo2_pipeline\\\\Source\\\\D2Game\\\\src\\\\Monster\\\\Monster.cpp\", 883u)");
    int nLocal1;
    void* pLocal2 = DataTablesGetItemStatsByCode(pArg1->n106, pArg3->n00, &nLocal1);
    if (pLocal2 && pArg3->n04)
    {
        UNIT* pLocal3 = (UNIT*)sub_0000000140C07050(hMonster, nLocal1, pArg1, 4, nArg5, 1, 1, nArg4, 0, 0, 0);
        if (!pLocal3)
            return;
        sub_0000000140A40250(pLocal3, 0x1000, 1);
        sub_00000001409127B0(pLocal3, 72, StatsGetCurrentMaxDurability(pLocal3), 0);
        int nLocal4 = sub_0000000140C63420(pArg1, hMonster, pLocal3, pArg3->n04);
        if (nLocal4 == 0)
            sub_0000000140C08680(pArg1, pLocal3);
    }
}
