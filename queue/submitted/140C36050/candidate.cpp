// A gold mine's missile: sounds at its end, opens its object, and drops gold around it.
#include <cstring>

struct D2SeedStrc;
struct UNIT;
struct Object_1409F7650_1;
struct Object_140C30D70;
struct Object_140C9ED20;
struct Object_140D8A3C0;
struct ROOM;
struct Record_1400C5F30;
// iblis: std:c++17
struct D2GameStrc
{
    char _unk0x000[0x104];
    unsigned char bDifficultyLevel;     // 0x104
    char _unk0x105[0x1];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x21];
    unsigned short wVersion;            // 0x128
    char _unk0x12A[0x46];
    int nFrame;                         // 0x170
};
struct D2MissilesTxt
{
    char _unk0x00[0x5C];
    int dwPar[5];                           // 0x5C
    char _unk0x70[0x4C];
    int dwRangeCalc;                        // 0xBC
};
struct D2CoordStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};
enum class D2DataSet : unsigned char
{
    Classic = 1
};
struct D2ObjectOperateStrc
{
    D2GameStrc* ptGame;                     // 0x00
    UNIT* hObject;                          // 0x08
    UNIT* hOperator;                        // 0x10
    void* ptSeed;                           // 0x18
    int nClassId;                           // 0x20
};
struct D2ItemCreateStrc
{
    UNIT* hSource;                          // 0x00
    void* p08;                              // 0x08
    D2GameStrc* ptGame;                     // 0x10
    int nItemLevel;                         // 0x18
    int n1C;                                // 0x1C
    int nItemId;                            // 0x20
    int nMode;                              // 0x24
    D2CoordStrc tCoord;                     // 0x28
    ROOM* hRoom;                            // 0x30
    short w38;                              // 0x38
    unsigned short wItemFormat;             // 0x3A
    char _unk0x3C[0x4];
    int nQuality;                           // 0x40
    char _unk0x44[0x84];
};

Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
int MISSILE_GetFramesLeft(UNIT*);   // 0x0000000140AF0670
int sub_0000000140AF1AE0(void*);   // 0x0000000140AF1AE0
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
void SUNIT_AttachSound(UNIT*, unsigned short, UNIT*);   // 0x0000000140C9A500
int sub_0000000140AE7410(unsigned char, void*, void*, int, int, int);   // 0x0000000140AE7410
// iblis: differs the types here are placeholders, and the code is the same
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void OBJMODE_OpenSparklyChest(D2ObjectOperateStrc* ptOperate);   // 0x0000000140E81B40
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140AF2320(void*, unsigned char);   // 0x0000000140AF2320
bool sub_0000000140AF22E0(void*);   // 0x0000000140AF22E0
void UNITS_GetCoords(UNIT*, Object_1409F7650_1*);   // 0x00000001409F7650
int sub_0000000140491100(void*, int);   // 0x0000000140491100
UNIT* sub_0000000140C05420(D2GameStrc*, ROOM*, D2CoordStrc*, D2CoordStrc*, unsigned char);   // 0x0000000140C05420
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140D8A3C0(Object_140D8A3C0*, int, unsigned char, int);   // 0x0000000140D8A3C0
// iblis: differs the types here are placeholders, and the code is the same
int RoomGetLevelID(ROOM*);   // 0x000000014090C630
// iblis: differs the types here are placeholders, and the code is the same
int sub_000000014095E120(unsigned char, int);   // 0x000000014095E120
void* GAME_CreateItemEx(void*, void*, int);   // 0x0000000140C05F20
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140C30D70(Object_140C30D70*, void*);   // 0x0000000140C30D70
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140C36050
int MISSMODE_SrvDo_DropGoldAround(D2GameStrc* ptGame, UNIT* hMissile)
{
#line 2169 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2MissilesTxt* ptMissilesTxt = (D2MissilesTxt*)sub_00000001403A81B0(ptGame->gameVersion, UnitGetClassEx(hMissile, __FILE__, __LINE__));
    if (!ptMissilesTxt)
        return 2;
    int nFrame = MISSILE_GetFramesLeft(hMissile);
    if (nFrame == 1)
    {
        int nObjectId = sub_0000000140AF1AE0(hMissile);
        UNIT* hObject = (UNIT*)SUNIT_GetServerUnit((Object_140C9ED20*)ptGame, 2, nObjectId);
        if (hObject)
            SUNIT_AttachSound(hObject, 99, nullptr);
    }
#line 2188 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    int nFrames = sub_0000000140AE7410(ptGame->gameVersion, hMissile, SUNIT_GetOwner(ptGame, hMissile), ptMissilesTxt->dwRangeCalc, UnitGetClassEx(hMissile, __FILE__, __LINE__), sub_0000000140AF0030(hMissile));
    if (nFrame == nFrames - ptMissilesTxt->dwPar[0])
    {
        int nObjectId = sub_0000000140AF1AE0(hMissile);
        D2ObjectOperateStrc tOperate;
        tOperate.ptGame = ptGame;
        tOperate.hOperator = nullptr;
        UNIT* hObject = (UNIT*)SUNIT_GetServerUnit((Object_140C9ED20*)ptGame, 2, nObjectId);
        if (hObject)
        {
            tOperate.hObject = hObject;
            tOperate.ptSeed = UNITS_GetSeed(hObject);
#line 2200 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
            tOperate.nClassId = UnitGetClassEx(hObject, __FILE__, __LINE__);
            OBJMODE_OpenSparklyChest(&tOperate);
        }
        sub_0000000140AF2320(hMissile, 1);
    }
    if (sub_0000000140AF22E0(hMissile))
    {
        int nDelay = ptMissilesTxt->dwPar[1] << 2;
        nDelay = nDelay < 1 ? 1 : nDelay;
        if (nFrame % nDelay == 0)
        {
            D2CoordStrc tCoord;
            UNITS_GetCoords((UNIT*)hMissile, (Object_1409F7650_1*)&tCoord);
            int nRange = ptMissilesTxt->dwPar[2];
            D2SeedStrc* ptSeed = UNITS_GetSeed(hMissile);
            tCoord.nX += sub_0000000140491100(ptSeed, nRange * 2 + 1) - nRange;
            tCoord.nY += sub_0000000140491100(ptSeed, nRange * 2 + 1) - nRange;
            D2CoordStrc tFree;
            ROOM* hRoom = (ROOM*)sub_0000000140C05420(ptGame, UnitGetRoom(hMissile), &tCoord, &tFree, 1);
            if (hRoom)
            {
                int nItemLevel = sub_0000000140D8A3C0((Object_140D8A3C0*)ptGame, RoomGetLevelID(hRoom), ptGame->bDifficultyLevel, (D2DataSet)ptGame->gameVersion != D2DataSet::Classic);
                D2ItemCreateStrc tItem;
                memset(&tItem, 0, 200);
                tItem.hSource = hMissile;
                tItem.p08 = nullptr;
                tItem.ptGame = ptGame;
                tItem.wItemFormat = ptGame->wVersion;
                tItem.nItemId = sub_000000014095E120(ptGame->gameVersion, 0x20646c67);
                tItem.nMode = 3;
                tItem.tCoord.nX = tFree.nX;
                tItem.tCoord.nY = tFree.nY;
                tItem.hRoom = hRoom;
                tItem.w38 = 1;
                tItem.nQuality = 2;
                tItem.nItemLevel = nItemLevel;
                GAME_CreateItemEx(ptGame, &tItem, 0);
            }
        }
    }
    return sub_0000000140C30D70((Object_140C30D70*)ptGame, hMissile);
}
