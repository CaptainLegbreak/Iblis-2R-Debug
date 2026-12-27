// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"

struct Object_140B3C760_1;
struct Object_140B3C760_1
{
    char _unk0x00[0x1D8];
    void* p1D8;                             // 0x1D8
    int n1E0;                               // 0x1E0
};


// 0x0000000140B3C760
void sub_0000000140B3C760(DRLG_ROOM* pArg1, void** pArg2, int* pArg3)
{
    DRLG_ROOM* ptRoom = pArg1;
#line 1771 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
    D2_HALT_ASSERT(ptRoom);
    if (ptRoom->eRoomType != 2)
    {
        *pArg2 = nullptr;
        *pArg3 = 0;
        return;
    }
    Object_140B3C760_1* pLocal2 = (*(Object_140B3C760_1 **)&ptRoom->p48);
    *pArg2 = pLocal2->p1D8;
    *pArg3 = pLocal2->n1E0;
}
