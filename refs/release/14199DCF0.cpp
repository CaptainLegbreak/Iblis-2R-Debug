// Starting point from Iblis-Resurrected, ReleaseAssert 0x1409FC300 (another build of the same source): right about what the function does, not about Debug's exact form.
// Fog platform services: flag bit 4 of the state 0x1409EEC10 returns.

struct sub_000000014199DCF0_State
{
    unsigned char nBits0 : 4;                        // +0x00 bits 0-3
    bool bFlag : 1;                                  // +0x00 bit 4
};

sub_000000014199DCF0_State* sub_00000001409EEC10(void* pObject);

// 0x000000014199DCF0
bool sub_000000014199DCF0(void* pObject)
{
    return sub_00000001409EEC10(pObject)->bFlag;
}
