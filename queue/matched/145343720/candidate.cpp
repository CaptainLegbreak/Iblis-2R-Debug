// Forwards its arguments to 0x141A65C70 with 3 inserted as the fourth.

int sub_0000000145344AF0(void* pArg0, void* pArg1, void* pArg2, int nMode, void* pArg3);   // 0x0000000145344AF0

// 0x0000000145343720
int sub_0000000145343720(void* pArg0, void* pArg1, void* pArg2, void* pArg3)
{
    return sub_0000000145344AF0(pArg0, pArg1, pArg2, 3, pArg3);
}
