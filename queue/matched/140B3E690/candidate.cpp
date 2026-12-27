// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"

struct Object_140B3E690_1;
struct Object_140B3E690_2;
struct Object_140B3E690_3;
struct Object_140B3E690_4;
struct Object_140B3E690_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    Object_140B3E690_3* p08;            // 0x08
};
struct Object_140B3E690_2
{
    char _unk0x00[0x8];
    Object_140B3E690_1* p08;            // 0x08
};
struct Object_140B3E690_4
{
    int _unk0x00[15];
};
struct Object_140B3E690_3
{
    char _unk0x00[0x40];
    Object_140B3E690_4 a40[1];
};


// 0x0000000140B3E690
void* sub_0000000140B3E690(DRLG_ROOM* pArg1)
{
#line 2432 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
    D2_HALT_ASSERT_TEXT(pArg1->eRoomType == 2, "ptRoom->eRoomType == DRLG_ROOM_TYPE_PRESET");
    Object_140B3E690_2* ptPresetInfo = (Object_140B3E690_2*)pArg1->p48;
#line 2436 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
    D2_HALT_ASSERT(ptPresetInfo);
    return &ptPresetInfo->p08->p08->a40[ptPresetInfo->p08->n04];
}
