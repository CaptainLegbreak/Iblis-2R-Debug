// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2R/Drlg.h"

struct Object_140B7FC90;
struct Object_140B7FC90
{
    char _unk0x00[0xA8];
    int nA8;                                // 0xA8
};

// 0x0000000140B7FC90
int sub_0000000140B7FC90(DRLG_ROOM* pArg1)
{
    Object_140B7FC90* pLocal1 = (*(Object_140B7FC90 **)&pArg1->p48);
    return pLocal1->nA8 & 0x80;
}
