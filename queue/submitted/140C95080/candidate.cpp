// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140C95080;
struct Object_140C95080_1;
struct Object_140C95080_1
{
    char _unk0x00[0x1438];
    void* p1438;                            // 0x1438
};
struct Object_140C95080
{
    char _unk0x00[0x188];
    Object_140C95080_1* hEvents;            // 0x188
};

void sub_0000000140C95120(void*);   // 0x0000000140C95120
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140C95480(void*);   // 0x0000000140C95480
void* sub_0000000140C97C00(void*);   // 0x0000000140C97C00
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140C95080
void sub_0000000140C95080(Object_140C95080* ptGame)
{
#line 820 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Event.cpp"
    D2_ASSERT(!ptGame->hEvents);
    if (ptGame->hEvents)
        sub_0000000140C95120(ptGame);
    Object_140C95080_1* pLocal1 = (Object_140C95080_1*)sub_0000000140C97C00(sub_0000000141A00380());
    pLocal1->p1438 = sub_0000000140C95480(ptGame);
    ptGame->hEvents = pLocal1;
}
