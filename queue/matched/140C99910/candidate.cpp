// Starting point from Iblis-Resurrected, ReleaseAssert 0x14048FDE0 (another build of the same source): right about what the function does, not about Debug's exact form.
// SUnit.cpp (D2MOO sub_0000000140C99910): the player's client (player data +0xF0); null for no unit or a
// non-player.

struct UNIT;
struct D2ClientStrc;

struct D2PlayerDataStrc
{
    char _unk0x00[0xF0];
    D2ClientStrc* pClient;                           // +0xF0
};

int UnitGetType(UNIT* pUnit);   // 0x00000001409F3CD0
D2PlayerDataStrc* UNITS_GetPlayerData(UNIT* pUnit);   // 0x00000001409F37A0

// 0x0000000140C99910
D2ClientStrc* sub_0000000140C99910(UNIT* pPlayer)
{
    if (!pPlayer || UnitGetType(pPlayer) != 0)
        return nullptr;
    D2PlayerDataStrc* pData = UNITS_GetPlayerData(pPlayer);
    return pData->pClient;
}
