// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140E80040;
struct Object_140E80040
{
    char _unk0x00[0x21E8];
    void* ap21E8[1];                        // 0x21E8
};

// 0x0000000140E80040
void* sub_0000000140E80040(Object_140E80040* ptGame)
{
#line 346 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Targets.cpp"
    D2_ASSERT(ptGame);
    if (!ptGame)
        return nullptr;
    return &ptGame->ap21E8[0];
}
