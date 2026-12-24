// Starting point from Iblis-Resurrected, ReleaseAssert 0x14025FD90 (another build of the same source): right about what the function does, not about Debug's exact form.
// ProcessAbilitiesBVT.cpp: asserts the test player stands outside town and that no object of class 59 (type 2) is in
// the rooms around it (the result is kept at 0x142A98F80).
#include "D2Assert.h"

struct D2UnitStrc;
struct D2ActiveRoomStrc;

D2ActiveRoomStrc* UNITS_GetRoom(D2UnitStrc* pUnit);   // 0x00000001409F7870
int sub_00000001402F0750(D2ActiveRoomStrc* pRoom);
D2UnitStrc* UNITFINDS_FindUnitInNeighboredRooms(D2ActiveRoomStrc* hRoom, int nUnitType, int nClassId);   // 0x0000000140AE5EE0
extern D2UnitStrc* g_0000000149E8DFC8;   // 0x0000000149E8DFC8
extern D2UnitStrc* g_0000000142A98F80;

static inline bool sub_00000001407DC530_IsOutOfTown(D2UnitStrc* pUnit)
{
    if (!pUnit)
    {
        return false;
    }
    D2ActiveRoomStrc* pRoom = UNITS_GetRoom(pUnit);
    return pRoom && !sub_00000001402F0750(pRoom);
}

// 0x00000001407DC530
void sub_00000001407DC530(void* pTest)
{
#line 460 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
    D2_ASSERT(!UnitIsInTown(player));
    g_0000000142A98F80 = UNITFINDS_FindUnitInNeighboredRooms(UNITS_GetRoom(g_0000000149E8DFC8), 2, 59);
#line 462 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
    D2_ASSERT(!portal);
}
