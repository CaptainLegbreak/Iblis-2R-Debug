// Starting point from Iblis-2R, Release 0x1401052B0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct sub_00000001401052B0Strc
{
    char pad0[0x128];
    unsigned int dwFlags;
};

sub_00000001401052B0Strc* sub_000000014039A770();   // 0x000000014039A770

// 0x0000000140629830
int sub_0000000140629830()
{
    sub_00000001401052B0Strc* p = sub_000000014039A770();
    if (p)
        p->dwFlags |= 0x40000;
    return 1;
}
