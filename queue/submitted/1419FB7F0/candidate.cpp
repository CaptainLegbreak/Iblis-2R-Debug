// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1419FB7F0;
struct Object_1419FB7F0
{
    char _unk0x00[0x100];
    int n100;                               // 0x100
    int n104;                               // 0x104
    int fValid;                             // 0x108
    int n10C;                               // 0x10C
    int n110;                               // 0x110
    int n114;                               // 0x114
    short n118;                             // 0x118
    char _unk0x11A[0x6];
    long long n120;                         // 0x120
};

void sub_00000001419FBDB0(void*);   // 0x00000001419FBDB0

// 0x00000001419FB7F0
void sub_00000001419FB7F0(Object_1419FB7F0* lptDataArray)
{
    sub_00000001419FBDB0(lptDataArray);
#line 90 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\DataArrays.cpp"
    D2_ASSERT(lptDataArray->fValid);
    lptDataArray->n110 = -1;
    lptDataArray->n114 = 0;
    lptDataArray->n10C = 0;
    lptDataArray->n118 = -32768;
    for (int nLocal1 = 0; nLocal1 < lptDataArray->n100; ++nLocal1)
    {
        short* pLocal2 = (short*)((long long)(nLocal1 * lptDataArray->n104) + lptDataArray->n120);
        *pLocal2 = 0;
    }
}
