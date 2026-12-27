// Mind Blast on one unit: turns it to the assassin's side for a while, at her level at most.
struct D2SeedStrc;
struct D2StatListStrc;
struct D2UnitStrc;
struct Game;
struct Object_1409147C0;
struct Object_140915950;
struct Object_1409176B0;
struct Object_140E7F4E0;
struct UNIT;
struct Unit;
#define D2_MIN(a, b) ((a) < (b) ? (a) : (b))
#define D2_MAX(a, b) ((a) > (b) ? (a) : (b))
// iblis: std:c++17
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int nFrame;                         // 0x170
};
struct DamageHead
{
    int n00;                                // 0x00
    unsigned short wResultFlags;            // 0x04
    int nSkillId;                           // 0x08
    bool b0C;                               // 0x0C
    char _unk0x0D[0xB];
    int nPhysicalDamage;                    // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    char _unk0x24[0x8];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
};
struct DamageStats
{
    char _unk0x00[0xD8];

    DamageStats();   // 0x0000000140BC1330
};
struct DamageList
{
    char _unk0x00[0x28];

    DamageList();   // 0x0000000140BC1400
};
struct DamageTail
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x4];
    int n14;                                // 0x14
    char _unk0x18[0x4];
    int n1C;                                // 0x1C
    char _unk0x20[0xC];
    int nHitClass;                          // 0x2C
    bool b30;                               // 0x30
    unsigned char b31;                      // 0x31
    char _unk0x32[0x2];
    int n34;                                // 0x34
    char _unk0x38[0x8];
};
struct D2DamageStrc
{
    DamageHead tHead;                       // 0x00
    DamageStats tStats;                     // 0x40
    DamageTail tTail;                       // 0x118
    DamageList tList;                       // 0x158

    ~D2DamageStrc();   // 0x0000000140BC19B0
};

struct D2MindBlastStrc
{
    D2DamageStrc* ptDamage;                 // 0x00
    int nChance;                            // 0x08
    int nLength;                            // 0x0C
    int nDelay;                             // 0x10
};
void SKILLS_StatRemoveCallback_MindBlast(unsigned char, UNIT*, int, D2StatListStrc*);   // 0x0000000140E512F0

int sub_0000000140E51240(D2GameStrc*, UNIT*, UNIT*, int);   // 0x0000000140E51240
int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the types here are placeholders, and the code is the same
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
void sub_0000000140914A40(D2StatListStrc*, int);   // 0x0000000140914A40
void sub_0000000140915950(Object_140915950*, void*);   // 0x0000000140915950
void sub_0000000140911120(UNIT*, Object_1409176B0*, int);   // 0x0000000140911120
// iblis: differs the types here are placeholders, and the code is the same
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
void sub_00000001409164B0(void*, int);   // 0x00000001409164B0
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void sub_0000000140BF7F10(UNIT*);   // 0x0000000140BF7F10
void sub_0000000140C9E540(UNIT*, unsigned char, int);   // 0x0000000140C9E540
void sub_0000000140E7F4E0(Object_140E7F4E0*, UNIT*, int, int);   // 0x0000000140E7F4E0
int UnitGetTargetListNo(UNIT*);   // 0x00000001409F5FB0
void* sub_0000000140912C50(void*, int);   // 0x0000000140912C50
int sub_00000001409160B0_Forward(UNIT*, void*);   // 0x00000001409160B0
void sub_00000001409147C0(unsigned char, Object_1409147C0*);   // 0x00000001409147C0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409F7A00(UNIT*, void*);   // 0x00000001409F7A00
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0
void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
// iblis: differs its verified types are not declared in this unit
int sub_000000014040F460(int, int, int, const char*, int);   // 0x000000014040F460
// iblis: differs it returns a number, which is used here
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E51530
int sub_0000000140E51530(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, D2MindBlastStrc* ptMindBlast)
{
    if (!sub_0000000140E51240(ptGame, hUnit, hTarget, ptMindBlast->nChance))
        return 0;
    int nExpire = ptGame->nFrame + ptMindBlast->nLength + sub_0000000140491090(UNITS_GetSeed(hUnit), ptMindBlast->nDelay);
    void* hStatList = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hTarget, 53);
    if (!hStatList)
    {
#line 2746 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
        int nOwnerId = UnitGetIdEx(hUnit, __FILE__, __LINE__);
        int nOwnerType = UnitGetType(hUnit);
        hStatList = sub_0000000140914660(0x802, nExpire, nOwnerType, nOwnerId);
        if (!hStatList)
            return 0;
        sub_0000000140914A40((D2StatListStrc*)hStatList, 53);
        sub_0000000140915950((Object_140915950*)hStatList, (void*)&SKILLS_StatRemoveCallback_MindBlast);
        sub_0000000140911120(hTarget, (Object_1409176B0*)hStatList, 1);
        SKILLS_GetPassiveState(hTarget, 53, 1);
    }
    sub_00000001409164B0(hStatList, nExpire);
    EVENT_SetEvent((Game*)ptGame, (Unit*)hTarget, 12, nExpire, 0, 0, 0);
    sub_0000000140BF7F10(hTarget);
    sub_0000000140C9E540(hTarget, 2, 1);
    sub_0000000140E7F4E0((Object_140E7F4E0*)ptGame, hTarget, 0, UnitGetTargetListNo(hUnit));
    void* hOldList = sub_0000000140912C50(hTarget, 8);
    while (hOldList)
    {
        sub_00000001409160B0_Forward(hTarget, hOldList);
        sub_00000001409147C0(ptGame->gameVersion, (Object_1409147C0*)hOldList);
        hOldList = sub_0000000140912C50(hTarget, 8);
    }
    sub_00000001409F7A00(hUnit, nullptr);
    int nTargetLevel = StatsGetCurrentStat(hTarget, 12, 0);
    int nLevel = StatsGetCurrentStat(hUnit, 12, 0);
    if (nTargetLevel && nLevel < nTargetLevel && !STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hTarget, 109))
    {
#line 2783 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
        int nTargetId = UnitGetIdEx(hTarget, __FILE__, __LINE__);
        int nTargetType = UnitGetType(hTarget);
        void* hLevelList = sub_0000000140914660(0, 0, nTargetType, nTargetId);
        if (!hLevelList)
            return 1;
        sub_0000000140914A40((D2StatListStrc*)hLevelList, 109);
        sub_0000000140911120(hTarget, (Object_1409176B0*)hLevelList, 1);
        int nLife = StatsGetCurrentStat(hTarget, 6, 0) >> 8;
        int nMaxLife = StatsGetCurrentMaxHP(hTarget) >> 8;
        StatListSetStat(ptGame->gameVersion, hLevelList, 176, nTargetLevel, 0);
        StatListSetStat(ptGame->gameVersion, hLevelList, 177, nMaxLife, 0);
#line 2798 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
        int nNewLife = sub_000000014040F460(nLife, nLevel, nTargetLevel, __FILE__, __LINE__) << 8;
#line 2799 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
        int nNewMaxLife = sub_000000014040F460(nMaxLife, nLevel, nTargetLevel, __FILE__, __LINE__) << 8;
        nNewMaxLife = nNewMaxLife < 1 ? 1 : nNewMaxLife;
        nNewLife = D2_MIN(D2_MAX(nNewLife, 1), nNewMaxLife);
        STATLIST_SetUnitStat(hTarget, 12, nLevel, 0);
        STATLIST_SetUnitStat(hTarget, 6, nNewLife, 0);
        STATLIST_SetUnitStat(hTarget, 7, nNewMaxLife, 0);
    }
    return 1;
}
