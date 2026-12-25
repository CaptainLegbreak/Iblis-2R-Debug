// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_MISSILE = 3,
};
struct ROOM;
struct Record_1400C5F30;
struct Room;
struct UNIT;
struct Record_1400C5F30
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
    char _unk0x25[0x3];
    short n28;                              // 0x28
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern int g_000000014997098C;   // 0x000000014997098C
float sub_0000000140369130();   // 0x0000000140369130
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void sub_000000014061CD20(void*, float);   // 0x000000014061CD20
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530

// 0x000000014061C590
void sub_000000014061C590(UNIT* ptUnit)
{
#line 7939 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp"
    D2_ASSERT(UnitGetType(ptUnit) == UNIT_MISSILE);
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)ptUnit);
    Record_1400C5F30* pLocal2 = sub_00000001403A81B0(nLocal1, UnitGetClassEx(ptUnit, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x1F06));
    if (!pLocal2 || pLocal2->n28 < 0 || pLocal2->n28 >= g_000000014997098C)
        return;
    ROOM* pLocal3 = UnitGetRoom(ptUnit);
    if (!pLocal3)
    {
        int nLocal4 = UnitGetGameY(ptUnit);
        int nLocal5 = UnitGetGameX(ptUnit);
        pLocal3 = COLLISION_GetRoomBySubTileCoordinates(pLocal3, nLocal5, nLocal4);
    }
    if (!(pLocal2->an24[1] & gdwBitMasks[2]) && DungeonTestRoomTown((Room*)pLocal3))
        return;
    sub_000000014061CD20(ptUnit, sub_0000000140369130());
}
