// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"

struct D2DynamicPathStrc;
struct D2SeedStrc;
struct ROOM;
struct UNIT;

void* sub_00000001404AD6A0(UNIT*, void*, void*, void*(*)(void*,void*,void*,void*));   // 0x00000001404AD6A0
int sub_00000001404ADEB0(UNIT*, UNIT*, UNIT**, int*);   // 0x00000001404ADEB0
int sub_00000001404AE240(void*, void*, unsigned char, int, int);   // 0x00000001404AE240
// iblis: differs the result is used here
void sub_00000001404AE440(UNIT*, unsigned char, int, int);   // 0x00000001404AE440
void sub_00000001404AE680(UNIT*);   // 0x00000001404AE680
void sub_00000001404AE780(void*, int);   // 0x00000001404AE780
void PATH_SetFootprintCollisionMask(D2DynamicPathStrc*, int);   // 0x00000001409E92C0
// iblis: differs the types here are placeholders, and the code is the same
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
unsigned short COLLISION_CheckMask(ROOM*, int, int, int);   // 0x0000000140A35560

// 0x00000001404AF010
void sub_00000001404AF010(UNIT* pArg1, void* pArg2, int nArg3)
{
    if (UnitGetMode((UNIT const*)pArg1) != 1)
        return;
    int nLocal1 = UnitGetGameY(pArg1);
    int nLocal2 = UnitGetGameX(pArg1);
    ROOM* pLocal3 = UnitGetRoom(pArg1);
    int nLocal4 = COLLISION_CheckMask(pLocal3, nLocal2, nLocal1, 448) ? 1 : 0;
    if (nLocal4 != 0)
    {
        sub_00000001404AE680(pArg1);
        return;
    }
    void* pLocal5 = nullptr;
    int nLocal6 = 0x7FFFFFFF;
    sub_00000001404AD6A0(pArg1, &pLocal5, &nLocal6, (void*(*)(void*,void*,void*,void*))sub_00000001404ADEB0);
    if (!pLocal5)
        return;
    D2DynamicPathStrc* pLocal7 = sub_00000001409F41F0(pArg1);
    PATH_SetFootprintCollisionMask(pLocal7, 0x3C01);
    if (nLocal6 < 6)
    {
        PATH_SetFootprintCollisionMask(pLocal7, 0xC01);
        if (!sub_00000001404AE240(pArg1, pLocal5, 6, 1, 120))
            sub_00000001404AE440(pArg1, 6, 1, 120);
        return;
    }
    if (sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg1)), 100) < 30)
    {
        sub_00000001404AE440(pArg1, 2, 1, 0);
        return;
    }
    sub_00000001404AE780(pArg1, 5);
}
