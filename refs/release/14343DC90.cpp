// Starting point from Iblis-2R, Release 0x140A757C0 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x000000014343DC90
int sub_000000014343DC90(char* pThis, int nIndex)
{
    int* pValues = *(int**)(pThis + 0x18);
    return pValues[nIndex * 2 + 1] - 1;
}
