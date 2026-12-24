// Starting point from Iblis-Resurrected, ReleaseAssert 0x140077E10 (another build of the same source): right about what the function does, not about Debug's exact form.
struct D2ClientGlobalsStrc
{
    char _unk0x00[0xDC8];
    unsigned char nFlagDC8;                          // +0xDC8
};

D2ClientGlobalsStrc* sub_00000001403341C0_GetClientGlobals();   // 0x00000001403341C0
extern bool g_0000000142A23274;

// 0x0000000140336790
bool sub_0000000140336790()
{
    return sub_00000001403341C0_GetClientGlobals()->nFlagDC8 || g_0000000142A23274;
}
