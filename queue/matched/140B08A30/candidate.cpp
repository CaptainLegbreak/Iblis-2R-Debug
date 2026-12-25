// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_PLAYER = 0,
    UNIT_MONSTER = 1,
    PATH_TYPE_MISSILE = 4,
};
struct Object_140B08A30;
struct Object_140B08A30_1;
struct UNIT;
struct Object_140B08A30_1
{
    unsigned short wX;                      // 0x00
    unsigned short wY;                      // 0x02
};
struct Object_140B08A30
{
    unsigned int n00;                       // 0x00
    unsigned int n04;                       // 0x04
    char _unk0x08[0x38];
    UNIT* hUnit;                            // 0x40
    char _unk0x48[0x8];
    int eType;                              // 0x50
    char _unk0x54[0x4C];
    int nA0;                                // 0xA0
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_0000000140A65CD0(void*, int, int);   // 0x0000000140A65CD0
int sub_0000000140B08C20(void*, unsigned int, void*);   // 0x0000000140B08C20

// 0x0000000140B08A30
int sub_0000000140B08A30(Object_140B08A30* ptPath, int nArg2, Object_140B08A30_1* ptGameCoord)
{
#line 737 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathUtil.cpp"
    D2_ASSERT((UnitGetType(ptPath->hUnit) == UNIT_PLAYER) || (UnitGetType(ptPath->hUnit) == UNIT_MONSTER));
#line 738 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathUtil.cpp"
    D2_ASSERT(ptPath->eType != PATH_TYPE_MISSILE);
#line 739 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathUtil.cpp"
    D2_ASSERT(ptGameCoord->wX != 0);
#line 740 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathUtil.cpp"
    D2_ASSERT(ptGameCoord->wY != 0);
    if (ptPath->nA0 == 0)
    {
        ptGameCoord->wX = (unsigned short)(ptPath->n00 >> 16);
        ptGameCoord->wY = (unsigned short)(ptPath->n04 >> 16);
        return 0;
    }
    sub_0000000140A65CD0(ptPath, 1, 1);
    if (ptPath->nA0 == 0)
    {
        ptGameCoord->wX = (unsigned short)(ptPath->n00 >> 16);
        ptGameCoord->wY = (unsigned short)(ptPath->n04 >> 16);
        return 0;
    }
    return sub_0000000140B08C20(ptPath, nArg2, ptGameCoord);
}
