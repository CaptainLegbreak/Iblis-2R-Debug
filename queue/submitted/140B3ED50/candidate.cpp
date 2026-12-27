// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"


void sub_0000000140B465D0(void*, void*);   // 0x0000000140B465D0
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140B3ED50
void sub_0000000140B3ED50(DRLG_LEVEL* pArg1, int nArg2)
{
#line 2782 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
    D2_HALT_ASSERT_TEXT(pArg1->eDrlgType == 2, "ptDrlgLevel->eDrlgType == DRLG_TYPE_PRESET");
    void** pLocal1 = (*(void ***)&pArg1->p18);
    *pLocal1 = nullptr;
    if (nArg2 == 0)
    {
        void* pLocal2 = sub_0000000141A00380();
        void** pLocal3 = (*(void ***)&pArg1->p18);
        sub_0000000140B465D0(pLocal2, pLocal3);
        (*(void ***)&pArg1->p18) = nullptr;
    }
}
