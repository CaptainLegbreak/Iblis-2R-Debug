// 0x0000000140BB3010  Source/D2Game/Player/PlrMsgCheats.cpp
// The "killmonster" cheat handler (D2R-only): kills the player's pet of type 7 (0x1404FF1A0), the player as the
// killer; refused without one. Handler signature as the cheat table's other entries use it: (game, player, arguments).
struct D2GameStrc;
struct UNIT;

UNIT* sub_0000000140D78200(D2GameStrc* pGame, UNIT* pPlayer, int nPetType, int bAlive); // 0x0000000140D78200
void sub_0000000140C1F650_KillUnit(D2GameStrc* pGame, UNIT* pVictim, UNIT* pKiller, int nFlag);   // 0x0000000140C1F650

// 0x0000000140BB3010
int PLRMSGCHEATS_CheatKillmonster(D2GameStrc* pGame, UNIT* pPlayer, const char* szArgs)
{
    UNIT* pPet = sub_0000000140D78200(pGame, pPlayer, 7, 0);
    if (!pPet)
    {
        return 0;
    }

    sub_0000000140C1F650_KillUnit(pGame, pPet, pPlayer, 1);
    return 1;
}
