// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2InventoryStrc;
struct UNIT;
struct UNIT
{
    char _unk0x00[0x4];
    int dwClassId;                          // 0x04
};

extern UNIT* player;   // 0x0000000149E8DFC8
extern UNIT* item;   // 0x0000000149E8DFD0
extern int g_0000000149E8DFE0;   // 0x0000000149E8DFE0
extern D2InventoryStrc* g_0000000149E8DFE8;   // 0x0000000149E8DFE8
int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_000000014036B040();   // 0x000000014036B040
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void sub_000000014059D2F0();   // 0x000000014059D2F0
int sub_000000014059D690(int);   // 0x000000014059D690
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
int sub_00000001409F8DC0(void*, unsigned char, int);   // 0x00000001409F8DC0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140A6C250(void*, int, int, void*, void*, int, unsigned char);   // 0x0000000140A6C250
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001407DC360
void sub_00000001407DC360(void* pArg1)
{
    sub_000000014059D2F0();
    player = UnitGetControl(sub_0000000140367E00());
    g_0000000149E8DFE8 = UnitGetInventoryEx(player, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp", 411);
    int nLocal1 = sub_00000001409F8DC0(player, 0, !sub_000000014036B040() ? 1 : 0);
    int nLocal2;
    item = (UNIT*)sub_0000000140A6C250(g_0000000149E8DFE8, 9, 1, &nLocal2, &nLocal2, nLocal1, 0);
#line 415 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
    D2_ASSERT(item);
#line 416 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
    D2_ASSERT_TEXT(item->dwClassId == sub_000000014059D690(0x20637374), "item->nClass == ProcessBVTCore::GetItemClassFromCode(MAKECODE('tsc '))");
    g_0000000149E8DFE0 = UnitGetIdEx(item, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp", 417);
}
