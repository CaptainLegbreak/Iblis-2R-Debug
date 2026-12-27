// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct Object_140DDB2C0;
struct UNIT;
struct Object_140DDB2C0
{
    UNIT* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    unsigned int n10;                       // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    short n1C;                              // 0x1C
    short n1E;                              // 0x1E
};

unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
unsigned char sub_0000000140A3F330(UNIT*);   // 0x0000000140A3F330
int ITEMSDataGetFlags(void*);   // 0x0000000140A40370
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140A40620(UNIT*);   // 0x0000000140A40620
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20

// 0x0000000140DDB2C0
void* sub_0000000140DDB2C0(Object_140DDB2C0* pArg1, UNIT* pArg2)
{
    pArg1->p00 = pArg2;
    pArg1->n08 = ITEMSDataGetFlags(pArg2);
    pArg1->n0C = sub_0000000140A40620(pArg2);
    pArg1->n10 = UnitGetMode((UNIT const*)pArg2);
    pArg1->n14 = sub_0000000140A43D20(pArg2);
    pArg1->n18 = sub_0000000140A3F330(pArg2);
    pArg1->n1C = UnitGetGameX(pArg2);
    pArg1->n1E = UnitGetGameY(pArg2);
    return pArg1;
}
