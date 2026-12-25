// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

struct Object_140A58570;
struct UNIT;
struct Object_140A58570
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
};

int sub_0000000140912590(void*, int, unsigned short);   // 0x0000000140912590
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int sub_0000000140A42290(void*);   // 0x0000000140A42290
int sub_0000000140A44FB0(void*);   // 0x0000000140A44FB0
bool sub_0000000140A4A5C0(void*, int);   // 0x0000000140A4A5C0

// 0x0000000140A58570
void sub_0000000140A58570(UNIT* hUnit, UNIT* hItem, Object_140A58570* pArg3)
{
#line 8660 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem);
#line 8661 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hUnit);
    memset(pArg3, 0, 40);
    int nLocal1;
    if (!UnitGetType(hUnit) && (nLocal1 = UnitGetClassEx(hUnit, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x21DB), sub_0000000140A4A5C0(hItem, nLocal1)))
        pArg3->n1C = 1;
    if (ITEMSIsA(hItem, 27))
        pArg3->n00 = 1;
    if (ITEMSIsA(hItem, 35))
        pArg3->n04 = 1;
    if (ITEMSIsA(hItem, 5))
        pArg3->n08 = 1;
    if (ITEMSIsA(hItem, 6))
        pArg3->n0C = 1;
    if (ITEMSIsA(hItem, 51))
        pArg3->n10 = 1;
    if (sub_0000000140A44FB0(hItem))
        pArg3->n18 = 1;
    if (ITEMSIsA(hItem, 45))
        pArg3->n14 = 1;
    if (sub_0000000140A42290(hItem) || sub_0000000140912590(hItem, 125, 0))
        pArg3->n20 = 1;
    if (ITEMSIsA(hItem, 10))
        pArg3->n24 = 1;
}
