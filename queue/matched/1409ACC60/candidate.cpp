// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"

void* sub_00000001409A70A0(unsigned char, int, int, void*, void*, void*);   // 0x00000001409A70A0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409AD400(unsigned char, void*);   // 0x00000001409AD400
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001409ACC60
int sub_00000001409ACC60(unsigned char nArg1, void* pArg2, int nArg3, int nArg4)
{
    void* ptDrlg = pArg2;
#line 600 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Activate.cpp"
    D2_HALT_ASSERT(ptDrlg);
    void* pLocal2 = sub_00000001409A70A0(nArg1, nArg3, nArg4, ptDrlg, nullptr, nullptr);
    if (pLocal2)
        return sub_00000001409AD400(nArg1, pLocal2);
    else
        return 0;
}
