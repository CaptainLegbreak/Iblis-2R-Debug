// Stuns a target, and when that worked the ones around it.
struct D2GameStrc;
struct D2UnitStrc;
struct Game;
struct UNIT;

int sub_0000000140E59E10(Game*, void*, D2UnitStrc*, int, int, int);   // 0x0000000140E59E10
void sub_0000000140E5A090(D2GameStrc*, UNIT*, void*, int, int, int, int);   // 0x0000000140E5A090

// 0x0000000140E55790
int sub_0000000140E55790(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, int nLength, int nSkillId, int nSkillLevel, int nCastId)
{
    if (nSkillLevel <= 0)
        return 0;
    if (sub_0000000140E59E10((Game*)ptGame, hUnit, (D2UnitStrc*)hTarget, nLength, nSkillId, nSkillLevel))
        sub_0000000140E5A090(ptGame, hUnit, hTarget, nLength, nSkillId, nSkillLevel, nCastId);
    return 1;
}
