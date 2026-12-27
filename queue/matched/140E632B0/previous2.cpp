// Brings a dead unit back: full life, its flags, and for a monster its mode, lists and collision.
struct ROOM;
struct D2GameStrc;
struct D2DynamicPathStrc;
struct UNIT;
struct D2GameStrc
{
    char _unk0x000[0x1D8];
    void* ap1D8[1];                         // 0x1D8
};

ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720
void UNITS_SetUnitFlag04(UNIT*, int);   // 0x00000001409F4780
void sub_00000001409F47E0(UNIT*, int);   // 0x00000001409F47E0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void sub_00000001409F45B0(void*, int);   // 0x00000001409F45B0
void sub_00000001409F4550(void*, int);   // 0x00000001409F4550
void sub_0000000140E03D20(D2GameStrc*, UNIT*, unsigned char);   // 0x0000000140E03D20
void MONSTERREGION_UndoMonsterKill(void** ppList, UNIT* hUnit);   // 0x0000000140D8A250
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140D9D600(D2GameStrc*, void*, ROOM*, int);   // 0x0000000140D9D600
// iblis: differs the types here are placeholders, and the code is the same
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void PATH_SetFootprintCollisionMask(D2DynamicPathStrc*, int);   // 0x00000001409E92C0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409E82A0(void*);   // 0x00000001409E82A0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409E9F90(UNIT*);   // 0x00000001409E9F90
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void sub_0000000140A364D0(void*, int, int, int, int);   // 0x0000000140A364D0

// 0x0000000140E632B0
int SKILLS_ResurrectUnit(D2GameStrc* ptGame, UNIT* hUnit)
{
    ROOM* hRoom = UnitGetRoom(hUnit);
    if (!hRoom)
        return 0;
    int nMaxLife = StatsGetCurrentStat(hUnit, 7, 0);
    STATLIST_SetUnitStat(hUnit, 6, nMaxLife, 0);
    sub_00000001409F4720(hUnit, 1);
    UNITS_SetUnitFlag04(hUnit, 1);
    sub_00000001409F47E0(hUnit, 1);
    if (UnitGetType(hUnit) == 1)
    {
        sub_00000001409F45B0(hUnit, 1);
        sub_00000001409F4550(hUnit, 1);
        sub_0000000140E03D20(ptGame, hUnit, 0);
        MONSTERREGION_UndoMonsterKill(&ptGame->ap1D8[0], hUnit);
        sub_0000000140D9D600((D2GameStrc*)ptGame, hUnit, hRoom, 0);
        PATH_SetFootprintCollisionMask(sub_00000001409F41F0(hUnit), 0x100);
        sub_00000001409E82A0(hUnit);
        int nSize = sub_00000001409E9F90(hUnit);
        int nY = UnitGetGameY(hUnit);
        int nX = UnitGetGameX(hUnit);
        sub_0000000140A364D0(hRoom, nX, nY, nSize, 0x100);
    }
    else
    {
        PATH_SetFootprintCollisionMask(sub_00000001409F41F0(hUnit), 0x80);
        sub_00000001409E82A0(hUnit);
        int nSize = sub_00000001409E9F90(hUnit);
        int nY = UnitGetGameY(hUnit);
        int nX = UnitGetGameX(hUnit);
        sub_0000000140A364D0(hRoom, nX, nY, nSize, 0x80);
    }
    return 1;
}
