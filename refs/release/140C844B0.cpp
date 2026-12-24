// Starting point from Iblis-Resurrected, ReleaseAssert 0x140485210 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140C844B0  D2Game\src\Game\Clients.cpp
// Written from the D2R disassembly (the Codex pairing by assert line was not this function).
#include "D2Assert.h"

struct D2ClientStrc
{
    char pad0x000[0x288];
    void* p288;                 // +0x288
    char pad0x290[0x4E0 - 0x290];
    unsigned int dwFlags;       // +0x4E0
};

// 0x0000000140C844B0
int sub_0000000140C844B0_HasFlag10AndData(D2ClientStrc* ptClient)
{
#line 2491 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT(ptClient);

    if ((ptClient->dwFlags & 0x10) && ptClient->p288)
    {
        return 1;
    }

    return 0;
}
