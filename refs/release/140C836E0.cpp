// Starting point from Iblis-Resurrected, ReleaseAssert 0x140486260 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140C836E0  CLIENTS_SetExperienceLoss (D2MOO, Clients.cpp): stores the experience lost on death
// mxl2012-d2r ties it to the death penalty path (1.13c 0x6fc583a0).

#include "D2Assert.h"

struct D2ClientStrc
{
    char _unk0x00[0x68C];
    int nExpLoss;                                    // +0x68C
};

// 0x0000000140C836E0
void CLIENTS_SetExperienceLoss(D2ClientStrc* pClient, int nExpLoss)
{
#line 2675 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT(nExpLoss >= 0);

    pClient->nExpLoss = nExpLoss;
}
