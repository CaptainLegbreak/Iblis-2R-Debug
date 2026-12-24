// Starting point from Iblis-Resurrected, ReleaseAssert 0x140256130 (another build of the same source): right about what the function does, not about Debug's exact form.
// ProcessGameSystemsBVT.cpp: takes the local player (0x142A98C70), finds item class 306 around it (0x142A98C78,
// id kept at 0x142A98C88), asserts it exists, passes it to 0x1400F1A60, has the player pick it up (unit action

#include "D2Assert.h"

struct D2UnitStrc;
struct D2ActiveRoomStrc;

int sub_0000000140367E00();   // 0x0000000140367E00
D2UnitStrc* sub_000000014039CEC0(int nPlayerId);   // 0x000000014039CEC0
D2ActiveRoomStrc* UNITS_GetRoom(D2UnitStrc* pUnit);   // 0x00000001409F7870
D2UnitStrc* UNITFINDS_FindUnitInNeighboredRooms(D2ActiveRoomStrc* hRoom, int nUnitType, int nClassId);   // 0x0000000140AE5EE0
int UNITS_GetUnitId(D2UnitStrc* pUnit, const char*, int);   // 0x00000001409F3D30
void sub_00000001400F1A60(int nArg, D2UnitStrc* pItem);
void UNITMODE_DoUnitAction(int nAction, D2UnitStrc* pUnit, int nType, int nUnitId);
void sub_00000001400915A0();
extern D2UnitStrc* g_0000000149E8DDE0;   // 0x0000000149E8DDE0
extern D2UnitStrc* g_0000000149E8DDE8;   // 0x0000000149E8DDE8
extern int g_0000000149E8DDF8;   // 0x0000000149E8DDF8

// 0x00000001407B3D20
void sub_00000001407B3D20(void* pTest)
{
    g_0000000149E8DDE0 = sub_000000014039CEC0(sub_0000000140367E00());
    g_0000000149E8DDE8 = UNITFINDS_FindUnitInNeighboredRooms(UNITS_GetRoom(g_0000000149E8DDE0), 4, 306);
#line 396 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT(item);
    g_0000000149E8DDF8 = UNITS_GetUnitId(g_0000000149E8DDE8, __FILE__, __LINE__);
    sub_00000001400F1A60(0, g_0000000149E8DDE8);
    UNITMODE_DoUnitAction(0x16, g_0000000149E8DDE0, 4, g_0000000149E8DDF8);
    sub_00000001400915A0();
}
