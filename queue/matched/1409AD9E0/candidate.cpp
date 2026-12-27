// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"

struct Object_1409AD9E0_2;
struct Object_1409AD9E0_3;
struct Object_1409AD9E0_4;
struct Object_1409AD9E0_5;
struct Object_1409AD9E0_3
{
    void* _unk0x00[57];
};
struct Object_1409AD9E0_2
{
    char _unk0x00[0x130];
    Object_1409AD9E0_3 a130[1];
};
struct Object_1409AD9E0_4
{
    char _unk0x00[0x1B8];
    Object_1409AD9E0_5* p1B8;           // 0x1B8
};
struct Object_1409AD9E0_5
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};

void sub_00000001409AD910(DRLG_ROOM*);   // 0x00000001409AD910
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001409AD9E0
void sub_00000001409AD9E0(DRLG_ROOM* ptRoom, unsigned char nArg2)
{
#line 116 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Activate.cpp"
    D2_HALT_ASSERT(ptRoom);
    if (ptRoom->bZoneCurr == nArg2)
    {
        return;
    }
    sub_00000001409AD910((DRLG_ROOM*)ptRoom);
    if (nArg2 < 4)
    {
        Object_1409AD9E0_4* pLocal1 = (Object_1409AD9E0_4*)(&((Object_1409AD9E0_2 *)ptRoom->ptDrlgLevel->ptDrlg)->a130[nArg2]);
        (*(void **)&ptRoom->p40) = pLocal1;
        (*(void **)&ptRoom->p1B8) = pLocal1->p1B8;
        pLocal1->p1B8->p40 = ptRoom;
        pLocal1->p1B8 = (Object_1409AD9E0_5*)ptRoom;
        ptRoom->bZoneCurr = nArg2;
    }
}
