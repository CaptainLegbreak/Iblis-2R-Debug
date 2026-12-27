// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"

struct Object_140B75910;
struct Object_140B75910
{
    int n00;                                // 0x00
    char _unk0x04[0x44];
    int n48;                                // 0x48
    char _unk0x4C[0xD0];
    int an11C[1];                           // 0x11C
    char _unk0x120[0x1D0];
};

int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001409AFD00(unsigned char, int);   // 0x00000001409AFD00

// 0x0000000140B75910
int sub_0000000140B75910(unsigned char nArg1, DRLG_ROOM* pArg2, int nArg3, int nArg4)
{
    if (nArg3 == -1 || nArg4 == -1)
        return 0;
    Object_140B75910* pLocal1 = (Object_140B75910*)sub_00000001409AFD00(nArg1, nArg3);
    int nLocal2 = 0;
    int nLocal3 = 0;
#line 890 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\TileSub.cpp"
    D2_HALT_ASSERT_TEXT(pLocal1->n00 == nArg3, "ptTileSub->nType == nSubType");
    while (pLocal1->n00 == nArg3)
    {
        int nLocal4;
        if ((nLocal4 = sub_0000000140491090(&pArg2->tSeed, 100)) < pLocal1->an11C[nArg4])
        {
            nLocal2 |= 1 << nLocal3;
            pArg2->n88 |= pLocal1->n48;
        }
        ++nLocal3;
        ++pLocal1;
    }
    return nLocal2;
}
