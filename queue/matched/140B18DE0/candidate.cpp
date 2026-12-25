// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140B18DE0;
struct Object_140B18DE0
{
    char _unk0x00[0x5];
    unsigned char n05;                      // 0x05
};

// 0x0000000140B18DE0
void sub_0000000140B18DE0(Object_140B18DE0* pArg1, int nArg2, int* pArg3)
{
    if (!pArg1)
    {
        *pArg3 = 0;
        return;
    }
    Object_140B18DE0* pLocal1 = pArg1;
    Object_140B18DE0* ptSeq = &pLocal1[nArg2 >> 8];
#line 1777 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\Sequence.cpp"
    D2_ASSERT(ptSeq);
    *pArg3 = ptSeq->n05;
}
