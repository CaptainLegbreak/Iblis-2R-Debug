// Starting point from Iblis-Resurrected, ReleaseAssert 0x140484F90 (another build of the same source): right about what the function does, not about Debug's exact form.
// Clients.cpp: the address of the client's member at +0x2C, asserting the client.
#include "D2Assert.h"

struct D2ClientStrc
{
    char _unk0x00[0x2C];
    char sz2C[1];                                    // +0x2C
};

// 0x0000000140C831A0
char* sub_0000000140C831A0(D2ClientStrc* ptClient)
{
#line 2343 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT(ptClient);
    return ptClient->sz2C;
}
