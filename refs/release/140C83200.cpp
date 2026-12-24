// Starting point from Iblis-Resurrected, ReleaseAssert 0x140484C50 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140C83200  D2Game\src\Game\Clients.cpp
// From Iblis-Codex's CLIENTS_GetActNo (1.14d 0x005382B0); offsets from the D2R disassembly.
#include "D2Assert.h"

struct D2ClientStrc
{
    char pad0x00[0x0C];
    unsigned char bAct;         // +0x0C
};

// 0x0000000140C83200
unsigned char CLIENTS_GetActNo(D2ClientStrc* ptClient)
{
#line 2072 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT(ptClient);

    return ptClient->bAct;
}
