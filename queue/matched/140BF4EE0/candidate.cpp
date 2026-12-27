// A channelled missile on one target: keeps its state and its missile alive while the player goes on with the same target.
#include <cstring>

struct D2StatListExStrc;
struct D2StatListStrc;
struct D2UnitStrc;
struct Game;
struct MissileParams;
struct Object_14057F5D0;
struct Object_140915950;
struct Object_1409176B0;
struct UNIT;
struct Unit;
// iblis: std:c++17
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int nFrame;                         // 0x170
};
struct D2MissileStrc
{
    int nFlags;                             // 0x00
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int nDX;                                // 0x2C
    int nDY;                                // 0x30
    char _unk0x34[0x4];
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x2C];
    int n70;                                // 0x70
    int n74;                                // 0x74
    char _unk0x78[0x28];
};
struct D2SkillsTxt
{
    char _unk0x00[0x68];
    short awSrvMissile[1];                  // 0x68
};
void sub_0000000140BFC840(unsigned char, UNIT*, int, D2StatListStrc*);   // 0x0000000140BFC840

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
// iblis: differs the types here are placeholders, and the code is the same
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void sub_0000000140911120(UNIT*, Object_1409176B0*, int);   // 0x0000000140911120
// iblis: differs the types here are placeholders, and the code is the same
void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
// iblis: differs its verified types are not declared in this unit
void sub_0000000140916530(unsigned char nVersion, void* hStatList, int nValue);   // 0x0000000140916530
void sub_0000000140915950(Object_140915950*, void*);   // 0x0000000140915950
void sub_0000000140914A40(D2StatListStrc*, int);   // 0x0000000140914A40
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
int sub_0000000140914AB0(unsigned char, D2StatListExStrc*, int, unsigned short);   // 0x0000000140914AB0
void sub_00000001409164B0(void*, int);   // 0x00000001409164B0
void sub_0000000140C9C6A0(D2GameStrc*, UNIT*, int);   // 0x0000000140C9C6A0
int sub_00000001409164E0(unsigned char nVersion, void* hStatList);   // 0x00000001409164E0
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
UNIT* sub_0000000140BFC7C0(D2GameStrc*, UNIT*);   // 0x0000000140BFC7C0
int MISSILE_GetFramesLeft(UNIT*);   // 0x0000000140AF0670
int sub_0000000140AF0A60(UNIT*);   // 0x0000000140AF0A60
void sub_0000000140AF0560(UNIT*, int);   // 0x0000000140AF0560
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
UNIT* MISSILES_CreateMissileFromParams(D2GameStrc*, MissileParams*);   // 0x0000000140DDB8E0
void sub_0000000140AF6300(void*, UNIT*);   // 0x0000000140AF6300
void MISSILE_SetHomeType(UNIT*, UNIT*);   // 0x0000000140AF2860

// 0x0000000140BF4EE0
int sub_0000000140BF4EE0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    if (UnitGetType(hUnit) != 0)
        return 0;
    const D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hTarget)
        return 0;
    const int nHitFrame = 6;
    const int nRewindFrame = 9;
    void* hStatList = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hUnit, 216);
    if (!hStatList)
    {
        int nExpire = ptGame->nFrame + 20;
#line 5997 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
        hStatList = sub_0000000140914660(2, nExpire, UnitGetType(hUnit), UnitGetIdEx(hUnit, __FILE__, __LINE__));
        if (!hStatList)
            return 0;
        EVENT_SetEvent((Game*)ptGame, (Unit*)hUnit, 12, nExpire, 0, 0, 0);
        sub_0000000140911120(hUnit, (Object_1409176B0*)hStatList, 1);
        StatListSetStat(ptGame->gameVersion, hStatList, 350, nSkillId, 0);
        sub_0000000140916530(ptGame->gameVersion, hStatList, 1);
        sub_0000000140915950((Object_140915950*)hStatList, (void*)&sub_0000000140BFC840);
        sub_0000000140914A40((D2StatListStrc*)hStatList, 216);
        SKILLS_GetPassiveState(hUnit, 216, 1);
#line 6012 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
        StatListSetStat(ptGame->gameVersion, hStatList, 84, UnitGetIdEx(hTarget, __FILE__, __LINE__), 0);
    }
    else
    {
#line 6018 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
        if (sub_0000000140914AB0(ptGame->gameVersion, (D2StatListExStrc*)hStatList, 84, 0) != UnitGetIdEx(hTarget, __FILE__, __LINE__))
        {
            SKILLS_GetPassiveState(hUnit, 216, 0);
            return 0;
        }
        int nExpire = ptGame->nFrame + (nHitFrame + 1);
        sub_00000001409164B0(hStatList, nExpire);
        EVENT_SetEvent((Game*)ptGame, (Unit*)hUnit, 12, nExpire, 0, 0, 0);
        sub_0000000140C9C6A0(ptGame, hUnit, nRewindFrame - 1);
        sub_0000000140916530(ptGame->gameVersion, hStatList, sub_00000001409164E0(ptGame->gameVersion, hStatList) + 1);
    }
    int nMissile = ptSkill->awSrvMissile[0];
    if (nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion))
    {
        UNIT* hMissile = sub_0000000140BFC7C0(ptGame, (UNIT*)hStatList);
        if (hMissile)
        {
            int nFramesLeft = MISSILE_GetFramesLeft(hMissile);
            const int nMoreFrames = 7;
            if (sub_0000000140AF0A60(hMissile) + nMoreFrames > nFramesLeft)
                sub_0000000140AF0560(hMissile, MISSILE_GetFramesLeft(hMissile) + nMoreFrames);
        }
        else
        {
            D2MissileStrc tMissile;
            sub_000000014057F5D0((Object_14057F5D0*)&tMissile);
            memset(&tMissile, 0, 152);
            tMissile.nFlags = 1;
            tMissile.n20 = nMissile;
            tMissile.p08 = hUnit;
            tMissile.p10 = hTarget;
            tMissile.n3C = nSkillId;
            tMissile.n40 = nSkillLevel;
            tMissile.n24 = UnitGetGameX(hTarget);
            tMissile.n28 = UnitGetGameY(hTarget);
            UNIT* hNewMissile = MISSILES_CreateMissileFromParams(ptGame, (MissileParams*)&tMissile);
            if (hNewMissile)
            {
                sub_0000000140AF6300(hStatList, hNewMissile);
                if (hTarget)
                    MISSILE_SetHomeType(hNewMissile, hTarget);
            }
        }
    }
    return 1;
}
