// Starting point from Iblis-2R, Release 0x1412A5740 (another build of the same source): right about what the function does, not about Debug's exact form.
void sub_00000001415A41B0(unsigned int code, int n);   // 0x00000001415A41B0

// 0x0000000143A44424
void sub_0000000143A44424(long hr)
{
    sub_00000001415A41B0(hr == (long)0x8007000E ? 0xC0000017 : 0xC000001D, 1);
    __assume(0);
}
