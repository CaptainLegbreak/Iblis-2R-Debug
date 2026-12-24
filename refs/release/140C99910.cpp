// Starting point from Iblis-Resurrected, ReleaseAssert 0x14048FDE0 (another build of the same source): right about what the function does, not about Debug's exact form.
// SUnit.cpp (D2MOO SUNIT_GetClientFromPlayer): the player's client (player data +0xF0); null for no unit or a
// non-player.

struct D2UnitStrc;
struct D2ClientStrc;

struct D2PlayerDataStrc
{
    char _unk0x00[0xF0];
    D2ClientStrc* pClient;                           // +0xF0
};

int UNITS_GetUnitType(D2UnitStrc* pUnit);   // 0x00000001409F3CD0
D2PlayerDataStrc* UNITS_GetPlayerData(D2UnitStrc* pUnit);   // 0x00000001409F37A0

// 0x0000000140C99910
D2ClientStrc* SUNIT_GetClientFromPlayer(D2UnitStrc* pPlayer)
{
    if (pPlayer && UNITS_GetUnitType(pPlayer) == 0)
        return UNITS_GetPlayerData(pPlayer)->pClient;
    return nullptr;
}
