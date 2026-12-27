// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnRand.h"

struct D2SeedStrc;
struct Object_1407210D0;
struct UNIT;
struct Object_1407210D0
{
    UNIT* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int _unk0x10;
    unsigned char n14;                      // 0x14
    char _unk0x15;
    short _unk0x16;
};

void* sub_00000001407210D0(Object_1407210D0*);   // 0x00000001407210D0
void sub_0000000140721CC0(void*, void*);   // 0x0000000140721CC0
void* sub_0000000140721DF0(void*);   // 0x0000000140721DF0
int sub_00000001408A5DC0(int);   // 0x00000001408A5DC0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void* sub_0000000140A2E750();   // 0x0000000140A2E750

// 0x00000001408A2CD0
void sub_00000001408A2CD0(UNIT* pArg1, int nArg2)
{
    Object_1407210D0 tLocal1;
    sub_00000001407210D0(&tLocal1);
    tLocal1.p00 = pArg1;
    tLocal1.n08 = nArg2;
    int nLocal2 = sub_00000001408A5DC0(2);
    D2SeedStrc* pLocal3 = UNITS_GetSeed(pArg1);
    tLocal1.n0C = sub_0000000140491090((D2SeedStrc*)pLocal3, nLocal2);
    tLocal1.n14 = 1;
    void* pLocal4 = sub_0000000140721DF0(sub_0000000140A2E750());
    sub_0000000140721CC0(pLocal4, &tLocal1);
}
