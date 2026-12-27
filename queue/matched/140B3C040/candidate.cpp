// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"

struct Object_140B3C040;
struct Object_140B3C040
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};

void sub_0000000140B3BC30(void*);   // 0x0000000140B3BC30
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140B3F870(void*);   // 0x0000000140B3F870

// 0x0000000140B3C040
void sub_0000000140B3C040(Object_140B3C040* ptUnit)
{
#line 1089 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
    D2_HALT_ASSERT(ptUnit);
    if (ptUnit->p18)
        sub_0000000140B3BC30(ptUnit->p18);
    sub_0000000140B3F870(ptUnit);
}
