// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14090BA80;
struct ROOM;
struct UNIT;
struct Room;

void DUNGEON_GetAdjacentRoomsListFromRoom(Object_14090BA80*, void**, int*);   // 0x000000014090BA80
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
void sub_000000014090DCB0(ROOM*, void**, void**);   // 0x000000014090DCB0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014090E170(void*);   // 0x000000014090E170
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
// iblis: differs the types here are placeholders, and the code is the same
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870

// 0x0000000140E91AF0
void* AIUTIL_FindTargetInAdjacentActiveRooms(void* pArg1, void* pArg2, void* pArg3, void* pfnFind)
{
#line 1091 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiUtil.cpp"
    D2_ASSERT_TEXT(pfnFind, "pfnFind");
    switch (UnitGetType((UNIT*)pArg2))
    {
    case 0:
    case 1:
        break;
    default:
        return 0;
    }
    if (UnitIsDead((UNIT*)pArg2))
    {
        return 0;
    }
    void* pLocal1 = UnitGetRoom((UNIT*)pArg2);
    if (!pLocal1)
    {
        return 0;
    }
    int nLocal3;
    void* pLocal2;
    DUNGEON_GetAdjacentRoomsListFromRoom((Object_14090BA80*)pLocal1, &pLocal2, &nLocal3);
    unsigned int nLocal4 = 0;
    for (; nLocal4 < (unsigned int)nLocal3; ++nLocal4)
    {
        if (DungeonTestRoomTown((Room*)((long long*)pLocal2)[nLocal4]))
        {
            continue;
        }
        void* pLocal6;
        void* pLocal5;
        sub_000000014090DCB0((ROOM*)((long long*)pLocal2)[nLocal4], &pLocal5, &pLocal6);
        if (!pLocal6)
        {
            continue;
        }
        void* pLocal7 = sub_000000014090E170((void*)((long long*)pLocal2)[nLocal4]);
        while (pLocal7)
        {
            void* pLocal8 = ((void* (*)(void*, void*, void*, void*))pfnFind)(pArg1, pArg2, pLocal7, pArg3);
            if (pLocal8)
            {
                return pLocal8;
            }
            pLocal7 = sub_00000001409F4150((UNIT*)pLocal7);
        }
    }
    return 0;
}
