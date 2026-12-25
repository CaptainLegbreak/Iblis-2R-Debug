// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_14050F000;
struct UNIT;
struct Object_14050F000
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
};

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void sub_000000014063BC00(int, int);   // 0x000000014063BC00
void sub_000000014063BDC0(int, int, int, int);   // 0x000000014063BDC0
int sub_000000014063BE40(int, int, int);   // 0x000000014063BE40
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30

// 0x000000014050F000
void sub_000000014050F000(Object_14050F000* ptRoster, unsigned short nArg2)
{
    int nLocal1 = UnitGetIdEx(UnitGetControl(sub_0000000140367E00()), (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp", 0x59C);
#line 1438 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp"
    D2_ASSERT(ptRoster);
    sub_000000014063BC00(nLocal1, ptRoster->n48);
    sub_000000014063BDC0(nLocal1, ptRoster->n48, nArg2, !sub_000000014063BE40(nLocal1, ptRoster->n48, nArg2) ? 1 : 0);
}
