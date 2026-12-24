// Forwards its four arguments to 0x14115B240 with a null fifth and a zero sixth.

int sub_0000000143537BC0(void* pArg0, void* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5);   // 0x0000000143537BC0

// 0x0000000143537C30
int sub_0000000143537C30(void* pArg0, void* pArg1, void* pArg2, void* pArg3)
{
    return sub_0000000143537BC0(pArg0, pArg1, pArg2, pArg3, nullptr, 0);
}
