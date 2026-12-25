// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140B18C50;
struct Object_140B18C50
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    unsigned char n04;                      // 0x04
    unsigned char n05;                      // 0x05
};

// 0x0000000140B18C50
void sub_0000000140B18C50(Object_140B18C50* pArg1, int nArg2, int nArg3, int* pArg4, int* pArg5, int* pArg6, int* pArg7)
{
    if (!pArg1)
    {
        *pArg4 = 0;
        *pArg5 = 0;
        *pArg6 = 0;
        *pArg7 = 0;
        return;
    }
    Object_140B18C50* pLocal1 = pArg1;
    int nLocal2 = nArg2 >> 8;
    int nLocal3 = nArg3 >> 8;
    Object_140B18C50* ptSeq = &pLocal1[nLocal2];
#line 1746 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\Sequence.cpp"
    D2_ASSERT(ptSeq);
    *pArg4 = ptSeq->n02;
    *pArg5 = ptSeq->n03;
    *pArg6 = ptSeq->n04;
    if (nArg2 == nArg3)
    {
        *pArg7 = ptSeq->n05;
        return;
    }
    *pArg7 = 0;
    int nLocal4 = nLocal3 + 1;
    ptSeq = &pLocal1[nLocal4];
    for (; nLocal4 <= nLocal2; ++nLocal4)
    {
        if (ptSeq->n05)
            *pArg7 = ptSeq->n05;
        ++ptSeq;
    }
}
