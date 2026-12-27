// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2R/Drlg.h"

struct Object_140B5AAD0_2;
struct Object_140B5AAD0_2
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    int n14;                            // 0x14
};


// 0x0000000140B5AAD0
void sub_0000000140B5AAD0(DRLG_ROOM* pArg1)
{
    Object_140B5AAD0_2* pLocal1 = (Object_140B5AAD0_2*)pArg1->ptDrlgLevel->p18;
    pArg1->tCoords.nSizeTileX = pLocal1->n10;
    pArg1->tCoords.nSizeTileY = pLocal1->n14;
}
