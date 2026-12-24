// Starting point from Iblis-Resurrected, ReleaseAssert 0x1404852E0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Clients.cpp: bit 5 of the client's flag byte at +0x4E0, asserting the client. Written from the disassembly.
#include "D2Assert.h"

struct D2ClientStrc
{
    char _unk0x000[0x4E0];
    unsigned char nFlags4E0;                         // +0x4E0
};

// 0x0000000140C87460
int sub_0000000140C87460(D2ClientStrc* ptClient)
{
#line 2519 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT(ptClient);
    return (ptClient->nFlags4E0 >> 5) & 1;
}
