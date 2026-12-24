// Starting point from Iblis-2R, Release 0x1409637B0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct D2Object1409637B0Strc
{
    char pad0x00[0x114];
    int n114;                           // 0x114
};

[[noreturn]] void sub_0000000143A48590(D2Object1409637B0Strc* pObject, int n);   // 0x0000000143A48590

// 0x0000000143204AE0
void sub_0000000143204AE0(D2Object1409637B0Strc* pObject, int n)
{
    pObject->n114 = n;
    sub_0000000143A48590(pObject, 1);
}
