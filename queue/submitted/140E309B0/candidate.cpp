// Chills the event's target by the unit's slowing stat: up to 50 percent, 90 for ordinary monsters.
#include <cstring>

struct UNIT;
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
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

int sub_0000000140912590(void*, int, unsigned short);   // 0x0000000140912590
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
bool MonsterUniqueTestFlag(UNIT*, unsigned short);   // 0x0000000140A80620
void* sub_0000000140BF07A0(D2CurseStrc*);   // 0x0000000140BF07A0
int sub_0000000140914E60(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E60
void UnitUpdateAnimRateAndVel(void*, void*, int);   // 0x00000001409FA190

// 0x0000000140E309B0
int sub_0000000140E309B0(D2GameStrc* ptGame, int nEvent, UNIT* hUnit, UNIT* hTarget)
{
    if (!hUnit || !hTarget)
        return 0;
    int nSlow = sub_0000000140912590(hUnit, 150, 0);
    if (!nSlow)
        return 0;
    if (UnitGetType(hTarget) == 0)
    {
        nSlow = nSlow < 50 ? nSlow : 50;
    }
    else if (UnitGetType(hTarget) == 1)
    {
        if (MonsterUniqueTestFlag(hTarget, 12))
            nSlow = nSlow < 50 ? nSlow : 50;
        else
            nSlow = nSlow < 90 ? nSlow : 90;
    }
    else
    {
        return 0;
    }
    D2CurseStrc tCurse;
    memset(&tCurse, 0, sizeof(tCurse));
    tCurse.hOwner = hUnit;
    tCurse.hUnit = hTarget;
    tCurse.nSkillId = 0;
    tCurse.nSkillLevel = 1;
    tCurse.nLength = 750;
    tCurse.nStat = 67;
    tCurse.nValue = -nSlow;
    tCurse.nState = 24;
    void* hStatList = sub_0000000140BF07A0(&tCurse);
    if (!hStatList)
        return 0;
    sub_0000000140914E60(ptGame->gameVersion, hStatList, 68, -nSlow, 0);
    sub_0000000140914E60(ptGame->gameVersion, hStatList, 69, -nSlow, 0);
#line 3114 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    UnitUpdateAnimRateAndVel(hTarget, (void*)__FILE__, __LINE__);
    return 1;
}
