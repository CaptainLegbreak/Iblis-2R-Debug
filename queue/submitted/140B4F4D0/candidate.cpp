// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2R/Drlg.h"

struct Object_140B4E100_2;
struct Object_140B4F4D0;
struct Object_140B4F4D0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_140B4E100_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x38];
};

void* begin(void*);   // 0x0000000140B4C780
void* end(void*);   // 0x0000000140B4C9B0
void sub_0000000140B4E100(DRLG_ROOM*, Object_140B4E100_2*, int, int);   // 0x0000000140B4E100
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B4F4D0
void sub_0000000140B4F4D0(DRLG_ROOM* pArg1)
{
    void* pLocal1 = &((Object_140B4F4D0 *)pArg1->ptDrlgTiles)->n20;
    Object_140B4E100_2* pLocal2 = (Object_140B4E100_2*)begin(pLocal1);
    for (Object_140B4E100_2* pLocal3 = (Object_140B4E100_2*)end(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_140B4E100_2* pLocal4 = pLocal2;
        int nLocal5 = pLocal4->n08 + pArg1->tCoords.nBackCornerTileX;
        int nLocal6 = pLocal4->n0C + pArg1->tCoords.nBackCornerTileY;
        sub_0000000140B4E100(pArg1, pLocal4, nLocal5, nLocal6);
    }
}
