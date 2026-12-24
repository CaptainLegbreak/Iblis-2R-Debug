// Forwarder: calls 0x1411474C0 with the second argument, the value 0x14113AAA0 makes from the first, and the third.
// Written from the disassembly.

void* sub_000000014347BD90(void* pFirst);   // 0x000000014347BD90
void sub_00000001434ACB40(void* pSecond, void* pValue, void* pThird);   // 0x00000001434ACB40

// 0x000000014347BE40
void sub_000000014347BE40(void* pFirst, void* pSecond, void* pThird)
{
    sub_00000001434ACB40(pSecond, sub_000000014347BD90(pFirst), pThird);
}
