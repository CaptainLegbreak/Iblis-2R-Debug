// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"

struct Object_140B6EA90;
struct Object_140B6EA90
{
    char _unk0x00[0x870];
    int n870;                               // 0x870
    char _unk0x874[0x4];
    void* p878;                             // 0x878
};

void sub_000000014090C2A0(void*, void*);   // 0x000000014090C2A0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B3D660(DRLG_ROOM*);   // 0x0000000140B3D660
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B4E200(DRLG_ROOM*);   // 0x0000000140B4E200
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B6FB00(void*);   // 0x0000000140B6FB00
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B73130(void*);   // 0x0000000140B73130
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B7FC00(void*);   // 0x0000000140B7FC00
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B6EA90
void sub_0000000140B6EA90(DRLG_ROOM* pArg1, int nArg2)
{
    DRLG_ROOM* pLocal1 = pArg1;
    Object_140B6EA90* pLocal2 = (*(Object_140B6EA90 **)&pLocal1->ptDrlgLevel->ptDrlg);
#line 1636 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
    D2_HALT_ASSERT_TEXT(nArg2 != 0 && pLocal1->bZoneCurr <= 1 ? 0 : 1, "!fServer || ptRoom->bZoneCurr > MAX_SERVER_TILED_ZONE");
    if (nArg2 == 0 && (*(void **)&pLocal1->hRoom))
        sub_000000014090C2A0(pLocal2->p878, (*(void **)&pLocal1->hRoom));
    (*(void **)&pLocal1->hRoom) = nullptr;
    sub_0000000140B4E200(pLocal1);
    if (pLocal1->dwFlags & 0x100000)
    {
        pLocal1->dwFlags ^= 0x100000;
        ++pLocal2->n870;
        sub_0000000140B6FB00(pLocal1);
        switch (pLocal1->eRoomType)
        {
        case 1:
            sub_0000000140B7FC00(pLocal1);
            break;
        case 2:
            sub_0000000140B3D660((DRLG_ROOM*)pLocal1);
        }
        sub_0000000140B73130(pLocal1);
        if (nArg2 != 0)
            pLocal1->dwFlags |= 0x200000;
    }
}
