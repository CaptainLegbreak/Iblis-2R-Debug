// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

void* sub_00000001419E3CF0(void*);   // 0x00000001419E3CF0

// 0x00000001419DA4F0
unsigned char sub_00000001419DA4F0(void* hIndex, int nArg2)
{
#line 1265 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\Excel\\Excel.cpp"
    D2_ASSERT(hIndex);
    void* pLocal1 = hIndex;
    if (nArg2 < 0 || (unsigned long long)(long long)nArg2 >= (unsigned long long)sub_00000001419E3CF0(pLocal1))
        return 0;
    return 1;
}
