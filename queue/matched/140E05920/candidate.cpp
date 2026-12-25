// The bonus for a number of players: from a table up to eight, 10 more for each one after that.
extern const int ganExperienceBonus[];   // 0x0000000145D66198



// 0x0000000140E05920
int MONSTER_GetExperienceBonus(int nPlayers)
{
    if (nPlayers < 9)
        return ganExperienceBonus[nPlayers];
    else
        return ganExperienceBonus[8] + (nPlayers - 9) * 10;
}
