// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140C886F0;
struct ROOM;
struct UNIT;
struct Object_140C886F0
{
    char _unk0x00[0x2C0];
    ROOM* hRoom;                            // 0x2C0
};

void DUNGEON_GetAdjacentRoomsListFromRoom(ROOM*, ROOM***, int*);   // 0x000000014090BA80
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_0000000140DEDBA0(void*, void*);   // 0x0000000140DEDBA0

// 0x0000000140C886F0
void sub_0000000140C886F0(Object_140C886F0* pArg1, UNIT* pArg2)
{
    Object_140C886F0* ptClient = pArg1;
#line 2028 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT(ptClient);
    ROOM* pLocal1 = UnitGetRoom(pArg2);
#line 2034 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT(ptClient->hRoom);
    ROOM** pLocal2;
    unsigned int nLocal3;
    DUNGEON_GetAdjacentRoomsListFromRoom(ptClient->hRoom, &pLocal2, (int*)(&nLocal3));
    unsigned int nLocal4 = 0;
    for (; nLocal4 < nLocal3; ++nLocal4)
    {
#line 2040 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
        D2_ASSERT_TEXT(pLocal2[(unsigned long long)nLocal4], "phClientRooms[i]");
        if (pLocal1 == pLocal2[(unsigned long long)nLocal4])
            break;
    }
    if (nLocal4 < nLocal3)
        return;
    sub_0000000140DEDBA0(pArg2, pArg1);
}
