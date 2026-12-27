// iblis: std:c++17
// Puts the curse a search describes on each living unit it finds; a monster that can think starts anew.
#include <cstring>
#include "D2Common/CmnAccess.h"

struct D2AiControlStrc;
struct D2StatListStrc;
struct UNIT;
struct D2CurseStrc
{
    UNIT* hOwner;                           // 0x00
    UNIT* hUnit;                            // 0x08
    int nSkillId;                           // 0x10
    int nSkillLevel;                        // 0x14
    int nLength;                            // 0x18
    int nStat;                              // 0x1C
    int nValue;                             // 0x20
    int nState;                             // 0x24
    void* pfnRemove;                        // 0x28
};
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2AuraDataStrc
{
    int nSkillId;                           // 0x00
    int nSkillLevel;                        // 0x04
    int nLength;                            // 0x08
    int nState;                             // 0x0C
    int anStat[6];                          // 0x10
    int anValue[6];                         // 0x28
};
struct D2AuraSearchStrc
{
    D2GameStrc* ptGame;                     // 0x00
    UNIT* hOwner;                           // 0x08
    char _unk0x10[0x8];
    D2AuraDataStrc* ptData;                 // 0x18
};
enum class GameVersion : unsigned char { Invalid = 0 };
struct StatList;
struct Unit;
typedef Unit* UnitHandle; typedef StatList* StatListHandle;
void sub_0000000140E30BC0(unsigned char, UNIT*, int, D2StatListStrc*);   // 0x0000000140E30BC0

int UnitIsDead(UNIT*);   // 0x00000001409F67C0
void* sub_0000000140BF07A0(D2CurseStrc*);   // 0x0000000140BF07A0
int StatListSetStat(GameVersion, StatListHandle, int, int, unsigned short);   // 0x0000000140914E10
// iblis: differs the types here are placeholders, and the code is the same
bool sub_00000001409F6620(UNIT*, unsigned char, unsigned char, unsigned char, unsigned char);   // 0x00000001409F6620
void sub_0000000140CC00A0(void*, void*, void*, int);   // 0x0000000140CC00A0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E50BC0
int sub_0000000140E50BC0(D2AuraSearchStrc* ptSearch, UNIT* hUnit)
{
    D2AuraDataStrc* ptData = ptSearch->ptData;
    if (UnitIsDead(hUnit))
        return 0;
    D2CurseStrc tCurse;
    memset(&tCurse, 0, sizeof(tCurse));
    tCurse.hOwner = ptSearch->hOwner;
    tCurse.hUnit = hUnit;
    tCurse.nSkillId = ptData->nSkillId;
    tCurse.nSkillLevel = ptData->nSkillLevel;
    tCurse.nLength = ptData->nLength;
    tCurse.nStat = ptData->anStat[0] > 0 ? ptData->anStat[0] : -1;
    tCurse.nValue = ptData->anValue[0];
    tCurse.nState = ptData->nState;
    tCurse.pfnRemove = (void*)&sub_0000000140E30BC0;
    unsigned char nVersion = ptSearch->ptGame->gameVersion;
    void* hStatList = sub_0000000140BF07A0(&tCurse);
    if (!hStatList)
        return 0;
    for (int i = 1; i < 6; ++i)
    {
        if (ptData->anStat[i] < 0)
            continue;
        StatListSetStat((GameVersion)nVersion, (StatListHandle)hStatList, ptData->anStat[i], ptData->anValue[i], 0);
    }
    if (UnitGetType(hUnit) == 1 && sub_00000001409F6620(hUnit, true, true, true, true))
    {
        D2AiControlStrc* ptAiControl = CMNACCESS_GetMonsterUnk30(hUnit);
        D2GameStrc* ptGame = ptSearch->ptGame;
        sub_0000000140CC00A0(ptGame, hUnit, ptAiControl, 10);
    }
    return 1;
}
