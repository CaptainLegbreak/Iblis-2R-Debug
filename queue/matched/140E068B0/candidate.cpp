// A monster becomes a player's hireling: the old one goes, and it gets its name, level and skills.
struct D2ClientStrc;
struct D2UnitStrc;
struct Object_140CAB2E0;
struct D2GameStrc;
struct Object_140E7F4E0;
struct ROOM;
struct UNIT;
// iblis: std:c++17
enum class D2DataSet : unsigned char
{
    Classic = 1
};
struct D2GameStrc
{
    char _unk0x000[0x104];
    unsigned char bDifficultyLevel;         // 0x104
    char _unk0x105[0x1];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2HirelingStrc
{
    unsigned short wName;                   // 0x00
    int nSeed;                              // 0x04
};
struct D2HirelingDataStrc
{
    int nId;                                // 0x00
    int nLevel;                             // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int nCost;                          // 0x14
    int nExperience;                        // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    unsigned short w2C;                     // 0x2C
};
struct D2PetInfoStrc
{
    int nSeed;                              // 0x00
    int nName;                              // 0x04
    int nId;                                // 0x08
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void sub_00000001409F45B0(void*, int);   // 0x00000001409F45B0
void sub_00000001409F5930(UNIT* hUnit, int bSet);   // 0x00000001409F5930
// iblis: differs the records it takes are written out in this unit
void sub_00000001409F4550(void*, int);   // 0x00000001409F4550
void sub_0000000140C9E540(UNIT*, unsigned char, int);   // 0x0000000140C9E540
void sub_0000000140E7F4E0(Object_140E7F4E0*, UNIT*, int, int);   // 0x0000000140E7F4E0
int UnitGetTargetListNo(UNIT*);   // 0x00000001409F5FB0
UNIT* sub_0000000140D78200(D2GameStrc*, void*, int, int);   // 0x0000000140D78200
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C7CD70(D2ClientStrc*, unsigned short, int);   // 0x0000000140C7CD70
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void sub_0000000140CC45A0(void*, UNIT*, int, int, int, int);   // 0x0000000140CC45A0
void sub_0000000140D76B60(D2GameStrc*, void*, int, int);   // 0x0000000140D76B60
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
void sub_000000014090CBB0(ROOM*, int, int);   // 0x000000014090CBB0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_0000000140C98F80(D2GameStrc*, D2UnitStrc*);   // 0x0000000140C98F80
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140B00630(unsigned char, int, unsigned short);   // 0x0000000140B00630
int sub_0000000140B000E0(int bExpansion, UNIT* hPlayer, int nSeed, int nClass, int nDifficulty, D2HirelingDataStrc* ptHireling);   // 0x0000000140B000E0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140D77160(D2GameStrc* ptGame, UNIT* hPlayer, UNIT* hPet, int nPetType, D2PetInfoStrc* ptInfo);   // 0x0000000140D77160
// iblis: differs the records it takes are written out in this unit
void sub_00000001409F3A00(void*, int, int);   // 0x00000001409F3A00
void* sub_0000000140A8CB10(unsigned char, int, int, int);   // 0x0000000140A8CB10
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the types here are placeholders, and the code is the same
void MONSTERAI_UpdateMercStatsAndSkills(D2GameStrc* ptGame, UNIT* hPlayer, UNIT* hMerc, int nLevel);   // 0x0000000140E06E90
// iblis: differs the records it takes are written out in this unit
void sub_0000000140E07820(D2GameStrc*, UNIT*, int);   // 0x0000000140E07820
void sub_0000000140CA9D20(Object_140CAB2E0*, UNIT*, int, int);   // 0x0000000140CA9D20
void sub_0000000140D865D0(UNIT*, unsigned char, unsigned char);   // 0x0000000140D865D0

// 0x0000000140E068B0
void MONSTERAI_AssignHireling(D2GameStrc* ptGame, UNIT* hPlayer, UNIT* hMerc, unsigned short wHireling, D2HirelingStrc* ptHireling, int bKeepTarget)
{
    if (!hPlayer)
        return;
    if (!hMerc)
        return;
    if (!ptHireling)
        return;
    if (UnitGetType(hPlayer) != 0)
        return;
    sub_00000001409F45B0(hMerc, 1);
    sub_00000001409F5930(hMerc, 1);
    sub_00000001409F4550(hMerc, 1);
    sub_0000000140C9E540(hMerc, 2, 0);
    if (!bKeepTarget)
        sub_0000000140E7F4E0((Object_140E7F4E0 *)ptGame, hMerc, 0, UnitGetTargetListNo(hPlayer));
    UNIT* hOldMerc = sub_0000000140D78200((D2GameStrc *)ptGame, hPlayer, 7, 1);
    if (hOldMerc)
    {
        sub_0000000140C7CD70(UnitGetClient(hPlayer), 0xFFFF, 0);
        sub_0000000140CC45A0(ptGame, hOldMerc, -1, 1, 0, 0);
#line 90 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterAI.cpp"
        sub_0000000140D76B60((D2GameStrc *)ptGame, hPlayer, UnitGetIdEx(hOldMerc, __FILE__, __LINE__), 0);
#line 91 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterAI.cpp"
        sub_000000014090CBB0(UnitGetRoom(hOldMerc), 1, UnitGetIdEx(hOldMerc, __FILE__, __LINE__));
        sub_0000000140C98F80((D2GameStrc*)ptGame, (D2UnitStrc*)hOldMerc);
    }
    D2PetInfoStrc tPetInfo;
    tPetInfo.nSeed = ptHireling->nSeed;
    tPetInfo.nName = ptHireling->wName;
    int nClass = sub_0000000140B00630(ptGame->gameVersion, (D2DataSet)ptGame->gameVersion != D2DataSet::Classic, ptHireling->wName);
    D2HirelingDataStrc tHireling;
    if (!sub_0000000140B000E0((D2DataSet)ptGame->gameVersion != D2DataSet::Classic, hPlayer, ptHireling->nSeed, nClass, ptGame->bDifficultyLevel, &tHireling))
        return;
    tPetInfo.nId = tHireling.nId;
    sub_0000000140D77160(ptGame, hPlayer, hMerc, 7, &tPetInfo);
    sub_00000001409F3A00(hMerc, 0x80000000, 1);
#line 117 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterAI.cpp"
    sub_0000000140CC45A0(ptGame, hMerc, UnitGetIdEx(hPlayer, __FILE__, __LINE__), UnitGetType(hPlayer), 0, 0);
    if (wHireling == 0xFFFF)
    {
        wHireling = tHireling.nId;
        int nLevel = tHireling.nLevel;
        int n84 = tHireling.n08;
        int n88 = tHireling.n1C;
        int n8C = tHireling.nCost;
        int n90 = tHireling.n20;
        int n94 = tHireling.n24;
        int n98 = tHireling.n28;
        unsigned short w50 = tHireling.w2C;
        void* ptMercStats = sub_0000000140A8CB10(ptGame->gameVersion, (D2DataSet)ptGame->gameVersion != D2DataSet::Classic, wHireling, nLevel);
        if (!ptMercStats)
            return;
        STATLIST_SetUnitStat(hMerc, 13, tHireling.nExperience, 0);
        MONSTERAI_UpdateMercStatsAndSkills(ptGame, hPlayer, hMerc, nLevel);
        sub_0000000140E07820(ptGame, hPlayer, 1);
    }
    sub_0000000140CA9D20((Object_140CAB2E0*)ptGame, hMerc, 19, 0);
    int n70 = 0;
    int n74 = 0;
    int n78 = 0;
    int n7C = 0;
    int n80 = 0;
    sub_0000000140D865D0(hMerc, 0, n70);
    sub_0000000140D865D0(hMerc, 5, n74);
    sub_0000000140D865D0(hMerc, 6, n78);
    sub_0000000140D865D0(hMerc, 7, n7C);
    sub_0000000140D865D0(hMerc, 1, n80);
}
