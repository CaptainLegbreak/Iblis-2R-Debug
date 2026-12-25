// Sends a missile to the nearest unit it may hit, or else to the one its kind of search finds.
struct ROOM;
struct Record_1400C5F30;
struct UNIT;
// iblis: std:c++17
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2MissilesTxt;
struct D2MissileCollisionStrc
{
    int (*pfFilter)(bool, void*, void*);    // 0x00
    char _unk0x08[0x8];
};
extern D2MissileCollisionStrc gtMissileCollision[];   // 0x00000001499C85B0
// iblis: differs its records are written out in this unit
struct D2HomingFilterStrc
{
    D2GameStrc* ptGame;                     // 0x00
    UNIT* hMissile;                         // 0x08
    void* p10;                              // 0x10
};
struct D2FindTargetStrc
{
    D2GameStrc* ptGame;                     // 0x00
    int nCollideType;                       // 0x08
    void* p10;                              // 0x10

    int operator()(UNIT* hMissile) const;
};

Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
int MissileGetClassIdFromUnit(void*);   // 0x0000000140AF0B40
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int GetCachedSizeX(UNIT*);   // 0x00000001409F6FB0
void* sub_00000001409A2E60(unsigned char nVersion, ROOM* hRoom, int nX, int nY, int (*pfFilter)(bool, void*, void*), void* pArg6, int nSize, int nMask);   // 0x00000001409A2E60
void MISSILE_SetHomeType(UNIT*, UNIT*);   // 0x0000000140AF2860
void D2Common_10235_PATH_UpdateRiderPath(UNIT*, UNIT*);   // 0x0000000140A65970
void sub_0000000140AF0BC0(UNIT*, UNIT*);   // 0x0000000140AF0BC0
int sub_0000000140AF13C0(UNIT*);   // 0x0000000140AF13C0
void* sub_0000000140C44550(void*, UNIT*, int, UNIT*, long long*);   // 0x0000000140C44550

// 0x0000000140C51FF0
int D2FindTargetStrc::operator()(UNIT* hMissile) const
{
    D2HomingFilterStrc tFilter = { ptGame, hMissile, p10 };
    D2MissilesTxt* ptMissilesTxt = (D2MissilesTxt*)sub_00000001403A81B0(ptGame->gameVersion, MissileGetClassIdFromUnit(hMissile));
    ROOM* hRoom = UnitGetRoom(hMissile);
    int nX = UnitGetGameX(hMissile);
    int nY = UnitGetGameY(hMissile);
    int nSize = GetCachedSizeX(hMissile);
    if (gtMissileCollision[nCollideType].pfFilter)
    {
        UNIT* hTarget = (UNIT*)sub_00000001409A2E60(ptGame->gameVersion, hRoom, nX, nY, gtMissileCollision[nCollideType].pfFilter, &tFilter, nSize, 0x180);
        if (hTarget)
        {
            MISSILE_SetHomeType(hMissile, hTarget);
            D2Common_10235_PATH_UpdateRiderPath(hMissile, hTarget);
            sub_0000000140AF0BC0(hMissile, hTarget);
            return 1;
        }
    }
    int nSearch = sub_0000000140AF13C0(hMissile);
    UNIT* hFound = (UNIT*)sub_0000000140C44550(ptGame, hMissile, nSearch, hMissile, nullptr);
    if (hFound)
    {
        MISSILE_SetHomeType(hMissile, hFound);
        D2Common_10235_PATH_UpdateRiderPath(hMissile, hFound);
        return 1;
    }
    return 0;
}
