// Starting point from Iblis-Resurrected, ReleaseAssert 0x140077D80 (another build of the same source): right about what the function does, not about Debug's exact form.
// Whether the client globals' flag at +0xDC8 is set.

struct D2ClientGlobalsStrc
{
    char _unk0x000[0xDC8];
    unsigned char nFlagDC8;                                    // +0xDC8
};

D2ClientGlobalsStrc* sub_00000001403341C0_GetClientGlobals();   // 0x00000001403341C0

// 0x0000000140336690
bool sub_0000000140336690()
{
    return sub_00000001403341C0_GetClientGlobals()->nFlagDC8 != 0;
}
