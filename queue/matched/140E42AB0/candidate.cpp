// Has a unit use a skill as an item would, and tells the clients.
struct D2GameStrc;
struct UNIT;

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_0000000140E78860(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel, UNIT* hTarget, int nX, int nY, int* pnTargetType, int* pnTargetId, int* pnTargetX, int* pnTargetY, int bSecond);   // 0x0000000140E78860
void sub_0000000140DEE0B0(void* pArg1, unsigned int nArg2, int nArg3, unsigned short nArg4, unsigned short nArg5, int nArg6);   // 0x0000000140DEE0B0
// iblis: differs the last argument is stored here as an int

// 0x0000000140E42AB0
int sub_0000000140E42AB0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    int nTargetType = 6;
    int nTargetId = -1;
    int bSecond = 0;
    int nTargetX = 0;
    int nTargetY = 0;
    int nX = UnitGetGameX(hUnit);
    int nY = UnitGetGameY(hUnit);
    if (!sub_0000000140E78860(ptGame, hUnit, nSkillId, nSkillLevel, nullptr, nX, nY, &nTargetType, &nTargetId, &nTargetX, &nTargetY, bSecond))
        return 0;
    if (nTargetX == 0)
    {
        nTargetX = nX;
        nTargetY = nY;
    }
    sub_0000000140DEE0B0(hUnit, nSkillId, nSkillLevel, (unsigned short)nTargetX, (unsigned short)nTargetY, bSecond);
    return 1;
}
