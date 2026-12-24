// Starting point from Iblis-Resurrected, ReleaseAssert 0x140262130 (another build of the same source): right about what the function does, not about Debug's exact form.
// ProcessAbilitiesBVT.cpp: finds the object of class 59 (type 2) around the test player (0x142A98F80, id kept at

// calls 0x1400915A0.
#include "D2Assert.h"

struct D2UnitStrc;
struct D2ActiveRoomStrc;

D2ActiveRoomStrc* UNITS_GetRoom(D2UnitStrc* pUnit);   // 0x00000001409F7870
D2UnitStrc* UNITFINDS_FindUnitInNeighboredRooms(D2ActiveRoomStrc* hRoom, int nUnitType, int nClassId);   // 0x0000000140AE5EE0
int UNITS_GetUnitId(D2UnitStrc* pUnit, const char*, int);   // 0x00000001409F3D30
void sub_00000001400F1A60(int nArg, D2UnitStrc* pItem);
void UNITMODE_DoUnitAction(int nAction, D2UnitStrc* pUnit, int nType, int nUnitId);
void sub_00000001400915A0();
extern D2UnitStrc* g_0000000149E8DFC8;   // 0x0000000149E8DFC8
extern D2UnitStrc* portal;
extern int g_0000000142A98F88;

// 0x00000001407DF1F0
void sub_00000001407DF1F0(void* pTest)
{
    portal = UNITFINDS_FindUnitInNeighboredRooms(UNITS_GetRoom(g_0000000149E8DFC8), 2, 59);
#line 437 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
    D2_ASSERT(portal);
    g_0000000142A98F88 = UNITS_GetUnitId(portal, __FILE__, __LINE__);
    sub_00000001400F1A60(0, portal);
    UNITMODE_DoUnitAction(0x41, g_0000000149E8DFC8, 2, g_0000000142A98F88);
    sub_00000001400915A0();
}
