// Starting point from Iblis-Resurrected, ReleaseAssert 0x140485140 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140C872A0  D2Game\src\Game\Clients.cpp
// Written from the D2R disassembly (the Codex pairing by assert line was not this function).
#include "D2Assert.h"

struct D2ClientStrc
{
    char pad0x000[0x980];
    void* p980;                 // +0x980
    unsigned char n988;         // +0x988
};

// 0x0000000140C872A0
void sub_0000000140C872A0_GetData980(D2ClientStrc* hClient, void** ppOut, unsigned char* pOut)
{
#line 2931 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT(hClient);

    *ppOut = hClient->p980;
    *pOut = hClient->n988;
}
