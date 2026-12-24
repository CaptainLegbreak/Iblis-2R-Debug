struct D2GameStrc;
struct D2UnitStrc;
struct D2ClientStrc;

D2ClientStrc* SUNIT_GetClientFromPlayer(D2UnitStrc* pPlayer);   // 0x0000000140C99910
void sub_0000000140C79810(D2ClientStrc* pClient, unsigned char nHeader, unsigned char nArg2, int nUnitGUID, bool bArg4);   // 0x0000000140C79810

// 0x0000000140BE26F0
void sub_0000000140BE26F0(D2GameStrc* pGame, D2UnitStrc* pUnit)
{
    sub_0000000140C79810(SUNIT_GetClientFromPlayer(pUnit), 0x62, 6, 0, false);
}
