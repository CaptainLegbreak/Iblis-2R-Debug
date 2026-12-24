struct D2GameStrc;
struct UNIT;
struct D2ClientStrc;

D2ClientStrc* SUNIT_GetClientFromPlayer(UNIT* pPlayer);   // 0x0000000140C99910
void D2GAME_PACKETS_SendPacket(D2ClientStrc* pClient, const void* pPacket, int nPacketSize);   // 0x0000000140C7DA80

// 0x0000000140C7E530
void sub_0000000140C7E530(D2GameStrc* pGame, UNIT* pUnit, const void* pPacket)
{
    D2GAME_PACKETS_SendPacket(SUNIT_GetClientFromPlayer(pUnit), pPacket, 11);
}
