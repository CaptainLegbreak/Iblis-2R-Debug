// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

void* sub_00000001419E0430(void*, int);   // 0x00000001419E0430

// 0x00000001419D89A0
void sub_00000001419D89A0(void* hFile)
{
#line 171 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\Excel\\Excel.cpp"
    D2_ASSERT(hFile != nullptr);
    void* pLocal1 = hFile;
    void* pLocal2;
    if (pLocal1)
    {
        pLocal2 = sub_00000001419E0430(pLocal1, 1);
        return;
    }
    pLocal2 = nullptr;
}
