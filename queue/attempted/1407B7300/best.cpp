// D2Client BVT (ProcessGameSystemsBVT.cpp): asserts the unit 0x142A98C70 is in the roster. Written from the
// disassembly.
#include "D2Assert.h"

struct D2UnitStrc;

int sub_0000000140511260_IsInRoster(D2UnitStrc* pUnit);   // 0x0000000140511260
extern D2UnitStrc* g_0000000149E8DDE0;   // 0x0000000149E8DDE0

// The original takes one parameter it does not use (its local sits in rdx's home slot).
// 0x00000001407B7300
void sub_00000001407B7300(void* pUnused)
{
#line 624 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT(RosterPetsHasPets(player));
}
