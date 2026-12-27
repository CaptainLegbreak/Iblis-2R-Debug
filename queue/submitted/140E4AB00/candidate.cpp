// Inferno's start: gives the unit state 12 with the skill for 20 frames, or keeps it on for 7 more.
struct D2StatListStrc;
struct D2UnitStrc;
struct Game;
struct Object_140915950;
struct UNIT;
// iblis: std:c++17
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int nFrame;                         // 0x170
};
struct D2SkillsTxt
{
    char _unk0x00[0x36];
    unsigned char n36;                      // 0x36
    char _unk0x37[0x1ED];
    short nStartMana;                       // 0x224
};
struct D2SkillStrc
{
    D2SkillsTxt* pSkillsTxt;                // 0x00
    char _unk0x08[0x1C];
    int nParam1;                            // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
};
enum class GameVersion : unsigned char { Invalid = 0 };
struct StatList;
struct Unit;
typedef Unit* UnitHandle; typedef StatList* StatListHandle;
void sub_0000000140E50DE0(unsigned char, UNIT*, int, D2StatListStrc*);   // 0x0000000140E50DE0

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int sub_0000000140E47DC0(UNIT*, int);   // 0x0000000140E47DC0
void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void sub_0000000140911120(void*, void*, int);   // 0x0000000140911120
// iblis: differs the types here are placeholders, and the code is the same
int StatListSetStat(GameVersion, StatListHandle, int, int, unsigned short);   // 0x0000000140914E10
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140915950(Object_140915950*, void*);   // 0x0000000140915950
void sub_0000000140914A40(D2StatListStrc*, int);   // 0x0000000140914A40
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
void sub_00000001409164B0(void*, int);   // 0x00000001409164B0
void sub_0000000140C9C6A0(D2GameStrc*, UNIT*, int);   // 0x0000000140C9C6A0

// 0x0000000140E4AB00
int sub_0000000140E4AB00(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    int nMissile = sub_0000000140E47DC0(hUnit, nSkillId);
    if (nMissile < 0)
        return 0;
    D2SkillStrc* hSkill = (D2SkillStrc*)sub_00000001409D4A80(hUnit, nSkillId, 0);
    if (!hSkill)
        return 0;
    D2SkillStrc* ptSkill = hSkill;
    void* hStatList = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hUnit, 12);
    if (!hStatList)
    {
        if (ptSkillsTxt->nStartMana > 0 && StatsGetCurrentStat(hUnit, 8, 0) < ptSkillsTxt->nStartMana << 8)
            return 0;
        int nExpireFrame = ptGame->nFrame + 20;
#line 2287 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
        hStatList = sub_0000000140914660(2, nExpireFrame, UnitGetType(hUnit), UnitGetIdEx(hUnit, __FILE__, __LINE__));
        if (!hStatList)
            return 0;
        EVENT_SetEvent((Game*)ptGame, (Unit*)hUnit, 12, nExpireFrame, 0, 0, 0);
        sub_0000000140911120(hUnit, hStatList, 1);
        StatListSetStat((GameVersion)ptGame->gameVersion, (StatListHandle)hStatList, 350, nSkillId, 0);
        sub_0000000140915950((Object_140915950*)hStatList, (void*)&sub_0000000140E50DE0);
        sub_0000000140914A40((D2StatListStrc*)hStatList, 12);
        SKILLS_GetPassiveState(hUnit, 12, 1);
        ptSkill->nParam1 = 0;
    }
    else
    {
        int nExpireFrame = ptGame->nFrame + 7;
        sub_00000001409164B0(hStatList, nExpireFrame);
        EVENT_SetEvent((Game*)ptGame, (Unit*)hUnit, 12, nExpireFrame, 0, 0, 0);
        sub_0000000140C9C6A0(ptGame, hUnit, ptSkillsTxt->n36 - 1);
    }
    return 1;
}
