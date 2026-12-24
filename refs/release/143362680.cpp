// Starting point from Iblis-2R, Release 0x1409B85F0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Stores a pointer into slot nIndex of the table at nOffset + 0x20 inside the block.
// 0x0000000143362680
void sub_0000000143362680(void* pUnused, char* pBlock, unsigned int nOffset, unsigned int nIndex, void* pValue)
{
    ((void**)(pBlock + nOffset + 0x20))[nIndex] = pValue;
}
