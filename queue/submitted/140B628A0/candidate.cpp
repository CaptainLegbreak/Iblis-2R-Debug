// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2R/Drlg.h"

struct Object_140B628A0;
struct Object_140B628A0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x4F];
    unsigned char n58;                      // 0x58
};

void sub_0000000140B815D0(void*, int, int, void*, int);   // 0x0000000140B815D0

// 0x0000000140B628A0
void sub_0000000140B628A0(DRLG_LEVEL* pArg1, int nArg2, int nArg3)
{
    Object_140B628A0* pLocal1 = (*(Object_140B628A0 **)&pArg1->p18);
    sub_0000000140B815D0(&pLocal1->n08, nArg2, nArg3, nullptr, 3);
    sub_0000000140B815D0(&pLocal1->n58, nArg2, nArg3, nullptr, 3);
}
