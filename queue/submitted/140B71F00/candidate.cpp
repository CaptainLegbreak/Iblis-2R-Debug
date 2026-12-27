// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"

struct Object_140B71F00;
struct Object_140B71F00
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    Object_140B71F00* p10;                  // 0x10
};

void* sub_0000000140B74640(void*);   // 0x0000000140B74640
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140B71F00
void* sub_0000000140B71F00(DRLG_ROOM* pArg1, int nArg2)
{
    Object_140B71F00* pLocal1 = (Object_140B71F00*)sub_0000000140B74640(sub_0000000141A00380());
#line 976 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
    D2_HALT_ASSERT_TEXT(*(Object_140B71F00 ***)&pArg1->ptDrlgTiles, "ptRoom->ptDrlgTiles");
    pLocal1->n00 = nArg2;
    pLocal1->p08 = nullptr;
    pLocal1->p10 = *(*(Object_140B71F00 ***)&pArg1->ptDrlgTiles);
    *(*(Object_140B71F00 ***)&pArg1->ptDrlgTiles) = pLocal1;
    return pLocal1;
}
