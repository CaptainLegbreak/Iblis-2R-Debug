// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct ROOM;
struct Room;
struct UNIT;

void* sub_00000001406BE5E0(void*, void*, void*);   // 0x00000001406BE5E0
void DUNGEON_GetAdjacentRoomsListFromRoom(ROOM*, ROOM***, int*);   // 0x000000014090BA80
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
int sub_00000001409A2640(UNIT*, UNIT*);   // 0x00000001409A2640
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
int sub_00000001409F46F0(void*);   // 0x00000001409F46F0
// iblis: differs the result is used here
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_00000001409FE3D0(void*, void*, int);   // 0x00000001409FE3D0
// iblis: differs this caller does not show the class behind the pointer
UNIT* INVENTORYGetHandItem(void*);   // 0x0000000140A6D450
unsigned char sub_0000000140C9E770(UNIT*);   // 0x0000000140C9E770

// 0x0000000140DBAB70
bool sub_0000000140DBAB70(UNIT* pArg1, UNIT* pArg2)
{
    if (!pArg1 || !pArg2)
        return false;
    if (pArg1 == pArg2)
        return false;
    if (UnitIsDead(pArg1) || UnitIsDead(pArg2))
        return false;
    if (!sub_0000000140C9E770(pArg1) || !sub_0000000140C9E770(pArg2))
        return false;
    if (!sub_00000001409F46F0(pArg1) || !sub_00000001409F46F0(pArg2))
        return false;
    if (StatsGetState(pArg1, 54) || StatsGetState(pArg2, 54))
        return false;
    if ((unsigned int)sub_00000001409A2640(pArg1, pArg2) > 50 || sub_00000001409FE3D0(pArg1, pArg2, 0x804))
        return false;
    ROOM* pLocal1 = UnitGetRoom(pArg1);
    if (!pLocal1 || !DungeonTestRoomTown((Room*)pLocal1))
        return false;
    ROOM* pLocal2 = UnitGetRoom(pArg2);
    if (!pLocal2 || !DungeonTestRoomTown((Room*)pLocal2))
        return false;
    if (pLocal1 != pLocal2)
    {
        void** pLocal3 = nullptr;
        unsigned int nLocal4 = 0;
        DUNGEON_GetAdjacentRoomsListFromRoom(pLocal1, (ROOM***)(&pLocal3), (int*)(&nLocal4));
        if ((void*)sub_00000001406BE5E0(pLocal3, &pLocal3[(unsigned long long)nLocal4], &pLocal2) == (void*)(&pLocal3[(unsigned long long)nLocal4]))
            return false;
    }
    if (INVENTORYGetHandItem(UnitGetInventoryEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp", 0xABD)) || INVENTORYGetHandItem(UnitGetInventoryEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp", 0xABD)))
        return false;
    return true;
}
