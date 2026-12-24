// Forwards its four arguments to 0x140BF1680 with true as the fifth.

void sub_00000001456A1290(void* pArg0, void* pArg1, void* pArg2, void* pArg3, bool bFlag);   // 0x00000001456A1290

// 0x00000001456BE6F0
void sub_00000001456BE6F0(void* pArg0, void* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001456A1290(pArg0, pArg1, pArg2, pArg3, true);
}
