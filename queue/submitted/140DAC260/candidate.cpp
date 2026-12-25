// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

struct Object_140DAB720_1;

void sub_0000000140DAAB80(void*, void*, int, int);   // 0x0000000140DAAB80
void sub_0000000140DAB720(Object_140DAB720_1*, void*, int, int);   // 0x0000000140DAB720
void sub_0000000140DAB820(void*, void*, int, int);   // 0x0000000140DAB820
void sub_0000000140DAC1E0(void*, void*, void*, int, int);   // 0x0000000140DAC1E0

// 0x0000000140DAC260
void sub_0000000140DAC260(void* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6)
{
    switch (nArg4)
    {
    case 0:
        sub_0000000140DAAB80(pArg1, pArg3, nArg5, nArg6);
        return;
    case 1:
        sub_0000000140DAB720((Object_140DAB720_1*)pArg1, pArg3, nArg5, nArg6);
        return;
    case 2:
        sub_0000000140DAB820(pArg1, pArg3, nArg5, nArg6);
        return;
    case 3:
        sub_0000000140DAC1E0(pArg1, pArg2, pArg3, nArg5, nArg6);
        return;
    }
#line 649 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Debug\\SDebugReader.cpp"
    D2_ASSERT(0);
    exit(-1);
}
