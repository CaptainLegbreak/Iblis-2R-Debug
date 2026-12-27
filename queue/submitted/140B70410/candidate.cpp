// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"

struct Object_140B70410_1;
struct Object_140B70410_3;
struct Object_140B70410_3
{
    char sz00[260];
};
struct Object_140B70410_1
{
    char _unk0x00[0x3C];
};

int sub_0000000140495C10(char*, char const*, ...);   // 0x0000000140495C10
void* sub_00000001409AF8E0(unsigned char, int);   // 0x00000001409AF8E0
void* sub_0000000143EAE7B0(void*, void*);   // 0x0000000143EAE7B0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B70410
void sub_0000000140B70410(unsigned char nArg1, DRLG_ROOM* ptRoom)
{
#line 1678 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
    D2_HALT_ASSERT(ptRoom);
    Object_140B70410_1* pLocal1 = (Object_140B70410_1*)sub_00000001409AF8E0(nArg1, ptRoom->ptDrlgLevel->n1E0);
    unsigned int nLocal2 = ptRoom->n88;
    for (unsigned int nLocal3 = 0; nLocal2 != 0 && (unsigned long long)nLocal3 < 32; ++nLocal3)
    {
        if (nLocal2 & 1)
            sub_0000000143EAE7B0(&ptRoom->nB8, &pLocal1[(unsigned long long)nLocal3]);
        nLocal2 >>= 1;
    }
    Object_140B70410_3 tLocal4 = { "" };
    sub_0000000140495C10((char*)(&tLocal4), (char const*)"%s\\Tiles\\Act1\\Outdoors\\Blank.dt1", "data\\global");
    sub_0000000143EAE7B0(&ptRoom->nB8, &tLocal4);
    sub_0000000140495C10((char*)(&tLocal4), (char const*)"%s\\Tiles\\Act1\\Barracks\\InvisWal.dt1", "data\\global");
    sub_0000000143EAE7B0(&ptRoom->nB8, &tLocal4);
    sub_0000000140495C10((char*)(&tLocal4), (char const*)"%s\\Tiles\\Act1\\Barracks\\Warp.dt1", "data\\global");
    sub_0000000143EAE7B0(&ptRoom->nB8, &tLocal4);
    ptRoom->dwFlags |= 0x1000000;
}
