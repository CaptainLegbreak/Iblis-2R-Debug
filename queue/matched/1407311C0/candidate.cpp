// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2DynamicPathStrc;
struct ROOM;
struct UNIT;

void sub_00000001409E8340(UNIT*, int);   // 0x00000001409E8340
void PATH_SetFootprintCollisionMask(D2DynamicPathStrc*, int);   // 0x00000001409E92C0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409E9450(D2DynamicPathStrc*, int);   // 0x00000001409E9450
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409E9480(void*, int);   // 0x00000001409E9480
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409E9F90(UNIT*);   // 0x00000001409E9F90
int sub_00000001409EAE00();   // 0x00000001409EAE00
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void COLLISION_ResetMaskWithPattern(ROOM*, int, int, int, int);   // 0x0000000140A36170
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001407311C0
void sub_00000001407311C0(UNIT* pArg1, int nArg2, int nArg3)
{
    int nLocal1 = UnitGetType(pArg1) == 1 ? 1 : 0;
    D2DynamicPathStrc* hPath = sub_00000001409F41F0(pArg1);
    ROOM* hRoom = UnitGetRoom(pArg1);
#line 711 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsBar.cpp"
    D2_ASSERT(hPath && hRoom);
    if (!hPath || !hRoom)
        return;
    if (nLocal1 != 0)
    {
        if (nArg2 != 0 && nArg3 != 0)
            COLLISION_ResetMaskWithPattern(hRoom, nArg2, nArg3, sub_00000001409E9F90(pArg1), 256);
        PATH_SetFootprintCollisionMask(hPath, 256);
        sub_00000001409E9450((D2DynamicPathStrc*)hPath, 0x3C01);
        sub_00000001409E9480(hPath, 2);
    }
    else
    {
        if (nArg2 != 0 && nArg3 != 0)
            COLLISION_ResetMaskWithPattern(hRoom, nArg2, nArg3, sub_00000001409E9F90(pArg1), 128);
        PATH_SetFootprintCollisionMask(hPath, 128);
        sub_00000001409E9450((D2DynamicPathStrc*)hPath, 0x1C09);
        sub_00000001409E9480(hPath, sub_00000001409EAE00());
    }
    if (UnitIsDead(pArg1))
        sub_00000001409E8340(pArg1, 0);
}
