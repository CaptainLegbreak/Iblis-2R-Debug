// 0x0000000140E66850  (D2R)
// A scroll/book skill: it only tells the player's client (packet 0x3F, 0x14047F520) which skill it used.
struct D2GameStrc;
struct D2UnitStrc;
struct D2ClientStrc;

D2ClientStrc* SUNIT_GetClientFromPlayer(D2UnitStrc* pPlayer);   // 0x0000000140C99910
void sub_0000000140C7D1B0(D2ClientStrc* pClient, unsigned short nSkillId);   // 0x0000000140C7D1B0

// 0x0000000140E66850
int sub_0000000140E66850(D2GameStrc* pGame, D2UnitStrc* pUnit, int nSkillId, int nSkillLevel)
{
    sub_0000000140C7D1B0(SUNIT_GetClientFromPlayer(pUnit), nSkillId);
    return 1;
}
