// iblis: std:c++17
// The end of a state that held a monster's mind: it thinks as before.
#include "D2Common/CmnAccess.h"

struct D2AiControlStrc;
struct D2GameStrc;
struct D2StatListStrc;
struct UNIT;

D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140CC00A0(void*, void*, void*, int);   // 0x0000000140CC00A0
// iblis: differs the types here are placeholders, and the code is the same
void SKILLS_RemoveStateAndRefreshPassives(unsigned char, UNIT*, int, D2StatListStrc*);   // 0x0000000140BF1460

// 0x0000000140BFC520
void SKILLS_StatRemoveCallback_ResetAiAndRefresh(unsigned char nVersion, UNIT* hUnit, int nState, D2StatListStrc* ptStatList)
{
    D2GameStrc* ptGame = SUNIT_GetGameFromUnit(hUnit);
    if (StatsGetState_1409D1C80(hUnit, 54))
        return;
    if (UnitGetType(hUnit) == 1)
        sub_0000000140CC00A0(ptGame, hUnit, CMNACCESS_GetMonsterUnk30(hUnit), 0);
    SKILLS_RemoveStateAndRefreshPassives(nVersion, hUnit, nState, ptStatList);
}
