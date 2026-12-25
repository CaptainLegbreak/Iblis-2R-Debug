// Whether a corpse can still give the skill something.
struct D2GameStrc;
struct UNIT;

UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
int sub_00000001409D7CB0(void*);   // 0x00000001409D7CB0
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80

// 0x0000000140E3E980
int SKILLS_SrvSt33_FindPotion_GrimWard(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hTarget)
        return 0;
    int nResult = sub_00000001409D7CB0(hTarget);
    if (nResult && StatsGetState(hTarget, 118))
        return 0;
    return nResult;
}
