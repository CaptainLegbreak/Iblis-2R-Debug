// The code of 0x0000000140C7D3F0 with other addresses and constants; the names are placeholders.
void D2GAME_SendPacket0x9D(void* pClient, void* pItem, void* pArg, unsigned char nAction, int nValue, int nUnknown);   // 0x0000000140C7E1A0

// 0x0000000140C7D6A0
void sub_0000000140C7D6A0(void* pClient, void* pItem, void* pArg, int nValue)
{
    D2GAME_SendPacket0x9D(pClient, pItem, pArg, 0x15, nValue, 0);
}
