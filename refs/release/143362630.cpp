// Starting point from Iblis-2R, Release 0x1409B85D0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct D2Block1409B85D0Strc
{
    long long n[4];                     // 0x00
};

// 0x0000000143362630
void sub_0000000143362630(void* pUnused, char* pBase, unsigned int nOffset, const D2Block1409B85D0Strc* pBlock)
{
    *(D2Block1409B85D0Strc*)(pBase + nOffset) = *pBlock;
}
