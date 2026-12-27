// Puts the skill's state and stats on the event's target; one of them also spreads it as an aura.
#include <cstring>

struct UNIT;
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
enum class GameVersion : unsigned char { Invalid = 0 };
struct StatList;
struct Unit;
typedef Unit* UnitHandle; typedef StatList* StatListHandle;
struct D2SkillsTxt
{
    char _unk0x00[0xA2];
    short wAuraTargetState;                 // 0xA2
    char _unk0xA4[0xEC];
    int dwCalc[6];                          // 0x190
    char _unk0x1A8[0x10];
    int dwParam[4];                         // 0x1B8
};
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

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
int sub_0000000140BF7DC0(UNIT*, int, int);   // 0x0000000140BF7DC0
void* sub_0000000140BF07A0(D2CurseStrc*);   // 0x0000000140BF07A0
void sub_0000000140E55470(UNIT*, void*, D2SkillsTxt*, int, int);   // 0x0000000140E55470
int StatListSetStat(GameVersion, StatListHandle, int, int, unsigned short);   // 0x0000000140914E10
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140BF4DB0(unsigned char, void*, int);   // 0x0000000140BF4DB0
void sub_0000000140BF4AA0(D2GameStrc*, UNIT*, int, int, int, int, int, const short*, const short*, int);   // 0x0000000140BF4AA0

// 0x0000000140DDF420
int sub_0000000140DDF420(D2GameStrc* ptGame, int nEvent, UNIT* hUnit, UNIT* hTarget, void* pDamage, int nParam1, int nParam2, int nParam3)
{
    if (!hUnit || !hTarget)
        return 0;
    if (UnitGetType(hTarget) != 1 && UnitGetType(hTarget) != 0)
        return 0;
    if (UnitIsDead(hUnit) || UnitIsDead(hTarget))
        return 0;
    int nSkillId = nParam1;
    int nSkillLevel = nParam2;
    int nCastId = nParam3;
    const D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    int nLength = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkillsTxt->dwCalc[0], nSkillId, nSkillLevel);
    if (nLength <= 0)
        return 0;
    if (ptSkillsTxt->wAuraTargetState < 0 || ptSkillsTxt->wAuraTargetState >= DataTablesGetNumStates(ptGame->gameVersion))
        return 0;
    sub_0000000140BF7DC0(hTarget, ptSkillsTxt->wAuraTargetState, 0);
    D2CurseStrc tCurse;
    memset(&tCurse, 0, sizeof(tCurse));
    tCurse.hOwner = hUnit;
    tCurse.hUnit = hTarget;
    tCurse.nSkillId = nSkillId;
    tCurse.nSkillLevel = nSkillLevel;
    tCurse.nLength = nLength;
    tCurse.nStat = -1;
    tCurse.nValue = 0;
    tCurse.nState = ptSkillsTxt->wAuraTargetState;
    void* hStatList = sub_0000000140BF07A0(&tCurse);
    if (!hStatList)
        return 0;
    sub_0000000140E55470(hUnit, hStatList, (D2SkillsTxt*)ptSkillsTxt, nSkillId, nSkillLevel);
    StatListSetStat((GameVersion)ptGame->gameVersion, (StatListHandle)hStatList, 350, nSkillId, 0);
    StatListSetStat((GameVersion)ptGame->gameVersion, (StatListHandle)hStatList, 351, nSkillLevel, 0);
    StatListSetStat((GameVersion)ptGame->gameVersion, (StatListHandle)hStatList, 202, nCastId, 0);
    int nValue = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkillsTxt->dwCalc[2], nSkillId, nSkillLevel);
    if (nValue > 0)
        StatListSetStat((GameVersion)ptGame->gameVersion, (StatListHandle)hStatList, 84, nValue, 0);
    if (tCurse.nState == 217)
    {
        short anStat[4] = { 2, 1, 15, -1 };
        short nCalc = (short)ptSkillsTxt->dwParam[0];
        short anCalc[4] = { nCalc, nCalc, nCalc, -1 };
        int nCustom = sub_0000000140BF4DB0(ptGame->gameVersion, hStatList, nCastId);
        sub_0000000140BF4AA0(ptGame, hTarget, nSkillId, nSkillLevel, nCustom, 1, tCurse.nState, anStat, anCalc, 4);
    }
    return 1;
}
