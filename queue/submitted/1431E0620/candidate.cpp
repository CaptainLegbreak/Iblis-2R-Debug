// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

void sub_00000001431E0A20(void*, void*);   // 0x00000001431E0A20
void sub_00000001431E0AE0(void*, float, void*);   // 0x00000001431E0AE0
bool sub_00000001431E0F40(void*);   // 0x00000001431E0F40

// 0x00000001431E0620
void sub_00000001431E0620(int* pArg1, float fArg2, void* pArg3)
{
    if (!sub_00000001431E0F40(pArg1))
        return;
    switch (*pArg1)
    {
    case 2:
        sub_00000001431E0A20(pArg1, pArg3);
        if (*pArg1 == 3)
            sub_00000001431E0AE0(pArg1, fArg2, pArg3);
        break;
    case 3:
        sub_00000001431E0AE0(pArg1, fArg2, pArg3);
        break;
    case 4:
        break;
    default:
#line 295 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\animation_inertialization.cpp"
        D2_ASSERT(false);
    }
}
