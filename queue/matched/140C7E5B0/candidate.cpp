struct D2GameStrc;
struct D2UnitStrc;
struct D2ClientStrc;

D2ClientStrc* SUNIT_GetClientFromPlayer(D2UnitStrc* pPlayer);   // 0x0000000140C99910
void D2GAME_PACKETS_SendPacket(D2ClientStrc* pClient, const void* pPacket, int nPacketSize);   // 0x0000000140C7DA80

// 0x0000000140C7E5B0
void sub_0000000140C7E5B0(D2GameStrc* pGame, D2UnitStrc* pUnit, const void* pPacket)
{
    D2GAME_PACKETS_SendPacket(SUNIT_GetClientFromPlayer(pUnit), pPacket, 10);
}
