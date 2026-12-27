// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2R/Drlg.h"

struct Object_140B73130;
struct Object_140B73130
{
    char _unk0x00[0x8];
    Object_140B73130* p08;                  // 0x08
    char _unk0x10[0x8];
    void* p18;                              // 0x18
    char _unk0x20[0x8];
    void* p28;                              // 0x28
};

// 0x0000000140B73130
void sub_0000000140B73130(DRLG_ROOM* pArg1)
{
    Object_140B73130* pLocal1 = (*(Object_140B73130 **)&pArg1->ptWarps);
    while (pLocal1)
    {
        pLocal1->p28 = nullptr;
        pLocal1->p18 = nullptr;
        pLocal1 = pLocal1->p08;
    }
}
