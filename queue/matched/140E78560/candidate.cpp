// An item casts a skill at a unit.
struct D2GameStrc;
struct UNIT;

D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
int sub_0000000140E78860(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel, UNIT* hTarget, int nX, int nY, int* pnTargetType, int* pnTargetId, int* pnTargetX, int* pnTargetY, int nArg12);   // 0x0000000140E78860
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
void SUNITMSG_QueueItemSkillOnUnit(UNIT* hUnit, int nSkillId, int nSkillLevel, int nTargetType, int nTargetId, int nArg6);   // 0x0000000140DEE000

// 0x0000000140E78560
int sub_0000000140E78560(UNIT* hUnit, int nSkillId, int nSkillLevel, UNIT* hTarget, int nArg5)
{
    if (!hUnit || !hTarget)
        return 0;
    D2GameStrc* ptGame = SUNIT_GetGameFromUnit(hUnit);
    if (!ptGame)
        return 0;
    if (StatsGetState(hUnit, 54))
        return 0;
    int nTargetType = 6;
    int nTargetId = -1;
    int nTargetX = 0;
    int nTargetY = 0;
    if (!sub_0000000140E78860(ptGame, hUnit, nSkillId, nSkillLevel, hTarget, 0, 0, &nTargetType, &nTargetId, &nTargetX, &nTargetY, nArg5))
        return 0;
    if (nTargetType == 6)
    {
        nTargetType = UnitGetType(hTarget);
#line 293 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItemEffect.cpp"
        nTargetId = UnitGetIdEx(hTarget, __FILE__, __LINE__);
    }
    SUNITMSG_QueueItemSkillOnUnit(hUnit, nSkillId, nSkillLevel, nTargetType, nTargetId, nArg5);
    return 1;
}
