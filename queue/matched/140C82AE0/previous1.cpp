// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140C82AE0;
struct UNIT;
struct Object_140C82AE0
{
    char _unk0x00[0x2A0];
    int n2A0;                               // 0x2A0
    int n2A4;                               // 0x2A4
    char _unk0x2A8[0x238];
    int n4E0;                               // 0x4E0
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30

// 0x0000000140C82AE0
void sub_0000000140C82AE0(Object_140C82AE0* pArg1, UNIT* pArg2)
{
    Object_140C82AE0* ptClient = pArg1;
#line 1915 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT(ptClient);
    if (!pArg2)
    {
        ptClient->n4E0 &= -3;
        return;
    }
    ptClient->n2A0 = UnitGetType(pArg2);
    ptClient->n2A4 = UNITS_GetUnitId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp", 0x784);
    ptClient->n4E0 |= 2;
}
