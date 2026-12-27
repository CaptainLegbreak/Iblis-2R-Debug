// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"

struct D2InventoryStrc;
struct D2ItemsTxt;
struct Object_140BE8E40;
struct Object_140BE8E40_1;
struct ROOM;
struct Room;
struct UNIT;
struct Object_140BE8E40_1
{
    char _unk0x00[0x3E];
    unsigned char n3E;                      // 0x3E
};
struct Object_140BE8E40
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct D2ItemsTxt
{
    char _unk0x00[0xE0];
    int nE0;                                // 0xE0
};

extern unsigned char g_0000000149E9FCD0;   // 0x0000000149E9FCD0
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_0000000140912590(void*, int, unsigned short);   // 0x0000000140912590
// iblis: differs the types here are placeholders, and the code is the same
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140912830(UNIT*, int, int, unsigned short);   // 0x0000000140912830
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
// iblis: differs the types here are placeholders, and the code is the same
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0

// 0x0000000140BE8E40
int sub_0000000140BE8E40(Object_140BE8E40* pArg1, UNIT* hPlayer)
{
    if (g_0000000149E9FCD0)
        return 1;
#line 608 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp"
    D2_ASSERT(hPlayer);
    if (!hPlayer)
        return 0;
    if (DungeonTestRoomTown((Room*)UnitGetRoom(hPlayer)))
        return 1;
    int nLocal1 = UnitGetClassEx(hPlayer, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 620);
    unsigned char nLocal2 = pArg1->n106;
    Object_140BE8E40_1* pLocal3 = (Object_140BE8E40_1*)((void*)sub_000000014038E4C0(nLocal2, nLocal1));
    if (!pLocal3)
        return 0;
    int nLocal4 = pLocal3->n3E << 1;
    D2InventoryStrc* pLocal5 = UNITS_GetInventory(hPlayer, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 627);
    if (!pLocal5)
        return 0;
    UNIT* pLocal6 = (UNIT*)sub_0000000140A6C8B0(pLocal5, 3);
    if (pLocal6)
    {
        int nLocal7 = UnitGetClassEx(pLocal6, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 636);
        unsigned char nLocal8 = pArg1->n106;
        D2ItemsTxt* pLocal9 = DataTables_GetItemsTxt(nLocal8, nLocal7);
        if (pLocal9)
            nLocal4 *= pLocal9->nE0 / 10 + 1;
    }
    int nLocal10 = sub_0000000140912590(hPlayer, 154, 0);
    if (nLocal10 != 0)
        nLocal4 -= nLocal4 * nLocal10 / 100;
    if (nLocal4 < 1)
        nLocal4 = 1;
    sub_0000000140912830(hPlayer, 10, -nLocal4, 0);
    int nLocal11 = StatsGetCurrentStat(hPlayer, 10, 0);
    if (nLocal11 <= 0)
    {
        STATLIST_SetUnitStat(hPlayer, 10, 0, 0);
        return 0;
    }
    return 1;
}
