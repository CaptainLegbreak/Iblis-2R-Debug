// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"

struct Object_140B5C030_1;
struct Object_140B5C030_1
{
    char _unk0x00[0x4];
    int an04[1];                            // 0x04
};

void* sub_0000000140490FC0(void*, int, void*, int);   // 0x0000000140490FC0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140B5AEA0(void*);   // 0x0000000140B5AEA0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B5BBD0(void*, int, int);   // 0x0000000140B5BBD0
void* sub_0000000140B5BFC0(void*);   // 0x0000000140B5BFC0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B5C030
void sub_0000000140B5C030(DRLG_LEVEL* ptDrlgLevel)
{
#line 782 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT(ptDrlgLevel);
#line 783 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT_TEXT(*(void **)&ptDrlgLevel->ptRoomFirst, "ptDrlgLevel->ptRoomFirst");
    Object_140B5C030_1* pLocal1 = (*(Object_140B5C030_1 **)&ptDrlgLevel->p18);
    int nLocal2 = pLocal1->an04[(unsigned long long)(unsigned int)ptDrlgLevel->ptDrlg->n850];
    if (ptDrlgLevel->eLevelId == ptDrlgLevel->ptDrlg->n120)
        nLocal2 *= 3;
    if (ptDrlgLevel->eLevelId == ptDrlgLevel->ptDrlg->n894)
        nLocal2 <<= 1;
    while (ptDrlgLevel->n08 < nLocal2)
    {
        DRLG_ROOM* pLocal3 = (DRLG_ROOM*)sub_0000000140B5BFC0(ptDrlgLevel);
        int nLocal4 = (int)sub_0000000140490FC0((unsigned char*)&pLocal3->tSeed, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp", 804);
        if (sub_0000000140B5AEA0(pLocal3))
            sub_0000000140B5BBD0(pLocal3, nLocal4, 1);
    }
}
