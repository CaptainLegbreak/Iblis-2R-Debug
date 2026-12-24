// D2Game skills : forwards its four arguments to 0x1404395E0 with 0x83 as the fifth.

int sub_0000000140BFC620(void* pArg0, void* pArg1, void* pArg2, void* pArg3, int nArg4);   // 0x0000000140BFC620

// 0x0000000140BF4E40
int sub_0000000140BF4E40(void* pArg0, void* pArg1, void* pArg2, void* pArg3)
{
    return sub_0000000140BFC620(pArg0, pArg1, pArg2, pArg3, 0x83);
}
