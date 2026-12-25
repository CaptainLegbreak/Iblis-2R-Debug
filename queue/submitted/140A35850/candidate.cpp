// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    NUM_COLPAT = 6,
};

int sub_0000000140A38460(void*, int, int, int);   // 0x0000000140A38460
int sub_0000000140A38620(void*, int, int, unsigned int);   // 0x0000000140A38620
int sub_0000000140A38F70(void*, int, int, int);   // 0x0000000140A38F70

// 0x0000000140A35850
int sub_0000000140A35850(void* pArg1, int nArg2, int nArg3, int ePattern, int nArg5)
{
#line 1192 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT(ePattern < NUM_COLPAT);
    switch (ePattern)
    {
    case 0:
        return (unsigned short)sub_0000000140A38460(pArg1, nArg2, nArg3, nArg5);
    case 1:
    case 3:
        return sub_0000000140A38620(pArg1, nArg2, nArg3, nArg5);
    case 2:
    case 4:
        return sub_0000000140A38F70(pArg1, nArg2, nArg3, nArg5);
    case 5:
        return sub_0000000140A38620(pArg1, nArg2, nArg3, nArg5);
    }
    return 1;
}
