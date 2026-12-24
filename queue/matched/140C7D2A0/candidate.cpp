// Sends packet 0x9C/0x9D through 0x140479EA0 with action 0x10 (SCmd.cpp).

void sub_0000000140C7E1A0(void* pClient, void* pItem, void* pArg, unsigned char nAction, int nValue, int nUnknown);   // 0x0000000140C7E1A0

// 0x0000000140C7D2A0
void sub_0000000140C7D2A0(void* pClient, void* pItem, void* pArg, int nValue)
{
    sub_0000000140C7E1A0(pClient, pItem, pArg, 0x10, nValue, 0);
}
