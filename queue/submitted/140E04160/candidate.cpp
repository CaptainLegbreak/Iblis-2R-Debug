// The bonus for a number of players: from a table up to eight, 50 more for each one after that.
extern const int ganHpBonus[];   // 0x0000000145D66168



// 0x0000000140E04160
int MONSTER_GetHpBonus(int nPlayers)
{
    if (nPlayers < 9)
        return ganHpBonus[nPlayers];
    else
        return ganHpBonus[8] + (nPlayers - 9) * 50;
}
