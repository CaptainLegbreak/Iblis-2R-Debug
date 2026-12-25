// The 1.14d version in Iblis-Codex: same name.
struct UNIT;
struct D2GameStrc;
struct D2ClientStrc;

void* sub_0000000140BC9360(void* pGame, void* pUnit);   // 0x0000000140BC9360
D2ClientStrc* UnitGetClient(UNIT* hUnit);   // 0x0000000140C99910
void D2GAME_SendPacket0x28(D2ClientStrc* pClient, unsigned char nHeader, unsigned char nKind, int nUnitGUID, void* pQuestFlags, unsigned char nTimer);   // 0x0000000140C79760

// 0x0000000140DA0FE0
void QUESTS_UpdatePlayerFlags(D2GameStrc* ptGame, UNIT* hUnit)
{
    void* pQuestFlags = sub_0000000140BC9360(ptGame, hUnit);
    D2ClientStrc* pClient = UnitGetClient(hUnit);
    D2GAME_SendPacket0x28(pClient, 0x28, 6, 0, pQuestFlags, 0);
}
