// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"


// 0x0000000140B3BAC0
void* sub_0000000140B3BAC0(void** pptPresetSrce, void** pptPresetDest)
{
#line 1120 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
    D2_HALT_ASSERT(pptPresetSrce);
#line 1121 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
    D2_HALT_ASSERT(pptPresetDest);
#line 1123 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
    D2_HALT_ASSERT_TEXT(*pptPresetSrce, "*pptPresetSrce");
#line 1124 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
    D2_HALT_ASSERT_TEXT(!*pptPresetDest, "*pptPresetDest == nullptr");
    *pptPresetDest = *pptPresetSrce;
    *pptPresetSrce = nullptr;
    return *pptPresetDest;
}
