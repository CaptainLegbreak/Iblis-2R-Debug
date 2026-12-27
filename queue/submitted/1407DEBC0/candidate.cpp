// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2InventoryStrc;
struct Object_1407DEBC0;
struct UNIT;
struct Object_1407DEBC0
{
    char _unk0x00[0x4];
    int nClass;                         // 0x04
};
struct UNIT
{
    char _unk0x00[0x4];
    int dwClassId;                          // 0x04
};

extern UNIT* player;   // 0x0000000149E8DFC8
extern UNIT* item;   // 0x0000000149E8DFD0
extern int g_0000000149E8DFE0;   // 0x0000000149E8DFE0
extern D2InventoryStrc* g_0000000149E8DFE8;   // 0x0000000149E8DFE8
extern Object_1407DEBC0* magicItem;   // 0x0000000149E8E230
int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_000000014036B040();   // 0x000000014036B040
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void sub_000000014059D2F0();   // 0x000000014059D2F0
int GetItemClassFromCode(int);   // 0x000000014059D690
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409F8DC0(UNIT*, unsigned char, int);   // 0x00000001409F8DC0
void* sub_0000000140A6C250(void*, int, int, void*, void*, int, unsigned char);   // 0x0000000140A6C250
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001407DEBC0
void sub_00000001407DEBC0(void* pArg1)
{
    sub_000000014059D2F0();
    player = UnitGetControl(sub_0000000140367E00());
    g_0000000149E8DFE8 = UNITS_GetInventory(player, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp", 354);
    int nLocal1 = sub_00000001409F8DC0(player, 0, !sub_000000014036B040() ? 1 : 0);
    int nLocal2;
    item = (UNIT*)sub_0000000140A6C250(g_0000000149E8DFE8, 8, 3, &nLocal2, &nLocal2, nLocal1, 0);
#line 358 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
    D2_ASSERT(item);
#line 359 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
    D2_ASSERT_TEXT(item->dwClassId == GetItemClassFromCode(0x20637369), "item->nClass == ProcessBVTCore::GetItemClassFromCode(MAKECODE('isc '))");
    g_0000000149E8DFE0 = UnitGetIdEx(item, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp", 360);
    magicItem = (Object_1407DEBC0*)sub_0000000140A6C250(g_0000000149E8DFE8, 9, 0, &nLocal2, &nLocal2, nLocal1, 0);
#line 362 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
    D2_ASSERT(magicItem);
#line 363 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
    D2_ASSERT_TEXT(magicItem->nClass == GetItemClassFromCode(0x20706163), "magicItem->nClass == ProcessBVTCore::GetItemClassFromCode(MAKECODE('cap '))");
}
