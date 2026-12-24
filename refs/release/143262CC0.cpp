// Starting point from Iblis-2R, Release 0x140971E60 (another build of the same source): right about what the function does, not about Debug's exact form.
extern const unsigned char g_000000014157DD30[];

// 0x0000000143262CC0
int sub_0000000143262CC0(unsigned int nChar)
{
    if (nChar <= 0x7F)
        return (1 << (nChar & 7)) & g_000000014157DD30[nChar >> 3];
    return 0;
}
