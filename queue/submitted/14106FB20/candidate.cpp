// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000140367230(int, int);   // 0x0000000140367230
void sub_0000000142F68520(void*, int);   // 0x0000000142F68520
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014106FB20
void sub_000000014106FB20(int* pArg1, int nArg2, unsigned char nArg3)
{
    if (nArg3)
    {
        sub_0000000142F68520(pArg1, sub_0000000140367230(*pArg1, nArg2));
        return;
    }
    sub_0000000142F68520(pArg1, *pArg1 & ~nArg2);
}
