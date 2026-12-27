// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"

struct Object_140B3E780_1;
struct Object_140B3E780_2;
struct Object_140B3E780_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140B3E780_1
{
    char _unk0x00[0x8];
    Object_140B3E780_2* p08;                // 0x08
};


// 0x0000000140B3E780
void sub_0000000140B3E780(DRLG_ROOM* pArg1, int* pArg2, int* pArg3)
{
#line 2445 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
    D2_HALT_ASSERT_TEXT(pArg1->eRoomType == 2, "ptRoom->eRoomType == DRLG_ROOM_TYPE_PRESET");
    Object_140B3E780_1* ptPresetInfo = (*(Object_140B3E780_1 **)&pArg1->p48);
#line 2449 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
    D2_HALT_ASSERT(ptPresetInfo);
    if (pArg2)
        *pArg2 = ptPresetInfo->p08->n00;
    if (pArg3)
        *pArg3 = ptPresetInfo->p08->n04;
}
