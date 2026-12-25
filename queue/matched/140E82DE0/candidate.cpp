// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140D8FA10;
struct UNIT;
struct Unit;

unsigned char sub_00000001409F4EF0(Unit*);   // 0x00000001409F4EF0
void sub_00000001409F4F80(void*, unsigned char);   // 0x00000001409F4F80
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
void* sub_00000001409FF8A0(void*);   // 0x00000001409FF8A0
int sub_0000000140D8FA10(Object_140D8FA10*);   // 0x0000000140D8FA10

// 0x0000000140E82DE0
void sub_0000000140E82DE0(void* pArg1, Unit* pArg2)
{
    unsigned char charges = sub_00000001409F4EF0(pArg2);
    unsigned char maxCharges = sub_0000000140D8FA10((Object_140D8FA10*)sub_00000001409FF8A0(pArg2));
    int nLocal1 = maxCharges / 2;
#line 203 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    D2_ASSERT(charges < maxCharges);
    if (charges >= maxCharges)
        return;
    ++charges;
    sub_00000001409F4F80(pArg2, charges);
    if (charges > nLocal1)
    {
        UNITS_ChangeAnimMode((UNIT*)pArg2, 0);
        return;
    }
    UNITS_ChangeAnimMode((UNIT*)pArg2, 1);
}
