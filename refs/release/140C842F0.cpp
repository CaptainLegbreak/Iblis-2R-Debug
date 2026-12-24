// Starting point from Iblis-Resurrected, ReleaseAssert 0x140486450 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140C842F0  Source/D2Game/Game/Clients.cpp
// Sets client flag 0x10 (asserting the client), next to Iblis-Codex's CLIENTS_ accessors in Clients.cpp.
#include "D2Assert.h"

struct D2ClientStrc
{
    char _unk0x000[0x4E0];
    unsigned int dwFlags;                            // +0x4E0
};

// 0x0000000140C842F0
void sub_0000000140C842F0(D2ClientStrc* ptClient)
{
#line 2480 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT(ptClient);

    ptClient->dwFlags |= 0x10;
}
