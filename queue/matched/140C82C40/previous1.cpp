// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140C82C40;
struct UNIT;
struct Object_140C82C40
{
    char _unk0x00[0x26C];
    int n26C;                               // 0x26C
    int n270;                               // 0x270
    char _unk0x274[0x4];
    UNIT* p278;                             // 0x278
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30

// 0x0000000140C82C40
void sub_0000000140C82C40(Object_140C82C40* pArg1, UNIT* pArg2)
{
    Object_140C82C40* ptClient = pArg1;
#line 329 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT(ptClient);
    if (pArg2)
    {
        ptClient->n26C = UnitGetType(pArg2);
        ptClient->n270 = UNITS_GetUnitId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp", 334);
        ptClient->p278 = pArg2;
        return;
    }
    ptClient->p278 = nullptr;
}
