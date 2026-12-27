// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"

struct Object_140B3BC30;
struct Object_140B3BC30
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

void sub_0000000140B46660(void*, void*);   // 0x0000000140B46660
void sub_0000000140B468A0(void*, void*);   // 0x0000000140B468A0
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140B3BC30
void sub_0000000140B3BC30(Object_140B3BC30* ptPresetPath)
{
#line 1137 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
    D2_HALT_ASSERT(ptPresetPath);
#line 1138 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
    D2_HALT_ASSERT_TEXT(ptPresetPath->p08, "ptPresetPath->ptNode");
    void* pLocal1 = sub_0000000141A00380();
    void* pLocal2 = ptPresetPath->p08;
    sub_0000000140B468A0(pLocal1, pLocal2);
    void* pLocal3 = sub_0000000141A00380();
    sub_0000000140B46660(pLocal3, ptPresetPath);
}
