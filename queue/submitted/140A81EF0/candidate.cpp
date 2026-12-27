// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"

bool sub_00000001405581D0(D2AssertSite*, const char*, ...);   // 0x00000001405581D0
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_00000001405581D0(&site, message); }() && (__debugbreak(), 0))))

struct Object_140A81EF0;
struct ROOM;
struct UNIT;
struct Object_140A81EF0
{
    char _unk0x00[0x20];
};

void* sub_000000014090B9F0(void*, void*);   // 0x000000014090B9F0
// iblis: differs the types here are placeholders, and the code is the same
int DungeonTestRoomGame(ROOM*, int, int);   // 0x000000014090DEA0
void* sub_000000014090E170(void*);   // 0x000000014090E170
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150

// 0x0000000140A81EF0
int sTestUnitInRoom(UNIT* hUnit, ROOM* hRoom, int nArg3)
{
    Object_140A81EF0 tLocal1;
    sub_000000014090B9F0(hRoom, &tLocal1);
    int nX = UnitGetGameX(hUnit);
    int nY = UnitGetGameY(hUnit);
#line 45 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitRoom.cpp"
    D2_ASSERT(DungeonTestRoomGame(hRoom, nX, nY));
    UNIT* hUnitCurr = (UNIT*)sub_000000014090E170(hRoom);
    while (hUnitCurr)
    {
        if (hUnit == hUnitCurr && nArg3 == 0)
            return 0;
#line 60 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitRoom.cpp"
        D2_ASSERT_MESSAGE(hUnit != hUnitCurr, "Unit being added to a room it is already in");
        hUnitCurr = sub_00000001409F4150(hUnitCurr);
    }
    return 1;
}
