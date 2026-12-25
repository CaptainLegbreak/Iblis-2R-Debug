// An item casts a skill at a place.
struct D2GameStrc;
struct UNIT;

D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
int sub_0000000140E78860(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel, UNIT* hTarget, int nX, int nY, int* pnTargetType, int* pnTargetId, int* pnTargetX, int* pnTargetY, int nArg12);   // 0x0000000140E78860
void SUNITMSG_QueueItemSkillOnPosition(void* hUnit, unsigned int nSkillId, int nSkillLevel, unsigned short nX, unsigned short nY, int nArg6);   // 0x0000000140DEE0B0
// iblis: differs this caller passes all four bytes of the last argument

// 0x0000000140E786F0
int sub_0000000140E786F0(UNIT* hUnit, int nSkillId, int nSkillLevel, int nX, int nY, int nArg6)
{
    if (!hUnit)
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
    if (!sub_0000000140E78860(ptGame, hUnit, nSkillId, nSkillLevel, nullptr, nX, nY, &nTargetType, &nTargetId, &nTargetX, &nTargetY, nArg6))
        return 0;
    if (!nTargetX)
    {
        nTargetX = nX;
        nTargetY = nY;
    }
    SUNITMSG_QueueItemSkillOnPosition(hUnit, nSkillId, nSkillLevel, nTargetX, nTargetY, nArg6);
    return 1;
}
