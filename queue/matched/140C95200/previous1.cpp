// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140C95200;
struct Object_140C95200
{
    char _unk0x00[0x188];
    void* hEvents;                          // 0x188
};

// 0x0000000140C95200
void* sub_0000000140C95200(Object_140C95200* ptGame)
{
#line 101 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Event.cpp"
    D2_ASSERT(ptGame);
#line 102 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Event.cpp"
    D2_ASSERT(ptGame->hEvents);
    return ptGame->hEvents;
}
