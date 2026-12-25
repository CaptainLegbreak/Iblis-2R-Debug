// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert that hands values to its reporter; the text is given beside the condition.
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

struct D2SettingStrc;
struct Object_1410249B0;
struct Object_141481520;
struct ROOM;
struct Room;
struct UNIT;
struct Object_141481520
{
    char _unk0x00[0xD0];
    int nD0;                                // 0xD0
};
struct Object_1410249B0
{
    unsigned char n00;                      // 0x00
};

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
int sub_000000014039F820(void*, void*, int);   // 0x000000014039F820
D2SettingStrc* sub_0000000140451A50();   // 0x0000000140451A50
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_00000001409F4750(void*);   // 0x00000001409F4750
int sub_00000001409F5900(void*);   // 0x00000001409F5900
// iblis: differs the result is used here
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_00000001410249B0(Object_1410249B0*);   // 0x00000001410249B0
bool sub_0000000141485EC0(D2AssertSite*, const char*, int const&);   // 0x0000000141485EC0
int sub_0000000142A47E70(void*);   // 0x0000000142A47E70
unsigned char* GetInstance();   // 0x0000000142B78350

// 0x0000000141481520
bool sub_0000000141481520(UNIT* pArg1, void* pArg2, unsigned char nArg3)
{
    UNIT* pLocal1 = UnitGetControl(sub_0000000140367E00());
    bool bLocal2 = pArg1 == pLocal1;
    bool bLocal3 = sub_00000001409F4750(pArg2) && sub_000000014039F820(pLocal1, pArg2, -1) && !DungeonTestRoomTown((Room*)UnitGetRoom(pLocal1));
    if (!bLocal3)
        return false;
    if (!nArg3)
        return sub_0000000142A47E70(sub_0000000140451A50()) && bLocal2;
    int nLocal4 = ((Object_141481520*)sub_00000001410249B0((Object_1410249B0*)GetInstance()))->nD0;
    if (nLocal4 == 0)
        return false;
    int nLocal5 = UnitGetType(pArg1);
    switch (nLocal4)
    {
    case 1:
    case 2:
    case 3:
        if (!bLocal2)
            return false;
        break;
    case 4:
        if (nLocal5 == 1 && !sub_00000001409F5900(pArg1))
            return false;
        break;
    case 5:
        break;
    default:
#line 935 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\HDOnly\\AttackFX.cpp"
        D2_ASSERT_ARGS(0, "false", "\"Unhandled quality setting\"", sub_0000000141485EC0, "Unhandled quality setting", nLocal4);
    }
    return nLocal5 == 0 || nLocal5 == 1;
}
