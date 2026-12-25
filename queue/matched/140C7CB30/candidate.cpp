// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void sub_0000000140C7C530(void*, void*);   // 0x0000000140C7C530
void D2GAME_SendPacket0x9D(void*, void*, void*, unsigned char, int, int);   // 0x0000000140C7E1A0

// 0x0000000140C7CB30
void D2GAME_SendP0x9D_ItemAction_Equip(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    D2GAME_SendPacket0x9D(pArg1, pArg2, pArg3, 9, nArg4, 0);
    sub_0000000140C7C530(pArg1, pArg2);
}
