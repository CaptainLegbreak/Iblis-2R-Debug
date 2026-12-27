// Tells a client about a missile: its class, place, frames and what it follows.
#include "D2Assert.h"
#include <cstring>
#include "D2Common/CmnAccess.h"

struct D2SeedStrc;
struct Object_140A3EC90;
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
struct D2MissilesTxt
{
    char _unk0x00[0x24];
    unsigned char an24[4];                  // 0x24
};
enum
{
    UNIT_MISSILE = 3
};
struct D2ClientStrc
{
    char _unk0x000[0x270];
    int n270;                               // 0x270
};
struct D2MissileUnitStrc
{
    char _unk0x000[0x1B4];
    unsigned char bSync;                    // 0x1B4
};
struct D2MissileValueStrc
{
    int nValue;                             // 0x00
};
#pragma pack(push, 1)
struct D2MissilePathStrc
{
    char _unk0x00[0x10];
};
struct D2MissileEntryStrc
{
    int nMissileId;                         // 0x00
    int n04;                                // 0x04
    unsigned char b08;                      // 0x08
    int n09;                                // 0x09
    unsigned char b0D;                      // 0x0D
    int nX;                                 // 0x0E
    int nY;                                 // 0x12
    char nDX;                               // 0x16
    char nDY;                               // 0x17
    unsigned short wClass;                  // 0x18
    unsigned short wFrames;                 // 0x1A
    unsigned char nLevel;                   // 0x1C
    unsigned char nPierce;                  // 0x1D
    D2MissileValueStrc t1E;                 // 0x1E
    D2MissileValueStrc t22;                 // 0x22
    int n26;                                // 0x26
    unsigned char b2A;                      // 0x2A
    int nSeedLow;                           // 0x2B
    int nSeedHigh;                          // 0x2F
    D2MissilePathStrc t33;                  // 0x33
};
struct D2MissilePacketStrc
{
    unsigned char nHeader;                  // 0x00
    int n01;                                // 0x01
    int nSkillId;                           // 0x05
    int nCastId;                            // 0x09
    char _unk0x0D[0x2];
    unsigned char nOwnerType;               // 0x0F
    int nOwnerId;                           // 0x10
    unsigned char nMissiles;                // 0x14
    D2MissileEntryStrc atMissiles[5];       // 0x15

    D2MissilePacketStrc();   // 0x0000000140C507E0
};
#pragma pack(pop)

UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000140AF4F00(void*, int);   // 0x0000000140AF4F00
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
int MissileGetClassIdFromUnit(void*);   // 0x0000000140AF0B40
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409F5770(void*);   // 0x00000001409F5770
int sub_00000001409F57A0(void*);   // 0x00000001409F57A0
int MISSILE_GetFramesLeft(UNIT*);   // 0x0000000140AF0670
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void* sub_0000000140AF7D60(UNIT*);   // 0x0000000140AF7D60
void* sub_0000000140AF7F00(UNIT*);   // 0x0000000140AF7F00
int sub_0000000140AF3FC0(UNIT*);   // 0x0000000140AF3FC0
unsigned char sub_0000000140AF3E20(UNIT* hMissile);   // 0x0000000140AF3E20
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140A3EC90(Object_140A3EC90*, int*, int*);   // 0x0000000140A3EC90
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void* sub_0000000140AF4980(UNIT*);   // 0x0000000140AF4980
void sub_0000000140C79E60(D2ClientStrc* ptClient, D2MissilePacketStrc* ptPacket);   // 0x0000000140C79E60
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140DDC8E0
void MISSILES_SyncToClient(D2ClientStrc* ptClient, D2GameStrc* ptGame, UNIT* hMissile, int bDelta)
{
#line 573 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\Missiles.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || UnitGetType(hMissile) != UNIT_MISSILE)
        return;
    UNIT* hOwner = SUNIT_GetOwner(ptGame, hMissile);
    if (!hOwner)
        return;
#line 585 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\Missiles.cpp"
    D2MissilesTxt* ptStats = (D2MissilesTxt*)((Record_1400C5F30*)DataTables_GetMissileTxt(ptGame->gameVersion, UnitGetClassEx(hMissile, __FILE__, __LINE__)));
#line 586 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\Missiles.cpp"
    D2_ASSERT(ptStats);
    if (!ptStats || (!(ptStats->an24[0] & gdwBitMasks[5]) && !((D2MissileUnitStrc*)hMissile)->bSync && !sub_0000000140AF4F00(hMissile, ptClient->n270)))
        return;
    D2MissilePacketStrc tPacket;
    memset(&tPacket, 0, sizeof(tPacket));
    tPacket.nHeader = 0x73;
    tPacket.n01 = 0;
    tPacket.nMissiles = 1;
    tPacket.nSkillId = sub_0000000140AF0260(hMissile);
    tPacket.nCastId = GetUnitCastId(hMissile);
    tPacket.nOwnerType = UnitGetType(hOwner);
#line 603 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\Missiles.cpp"
    tPacket.nOwnerId = UnitGetIdEx(hOwner, __FILE__, __LINE__);
    D2MissileEntryStrc& tEntry = tPacket.atMissiles[0];
#line 605 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\Missiles.cpp"
    tEntry.nMissileId = UnitGetIdEx(hMissile, __FILE__, __LINE__);
    tEntry.wClass = MissileGetClassIdFromUnit(hMissile);
    tEntry.nX = UnitGetGameX(hMissile);
    tEntry.nY = UnitGetGameY(hMissile);
    if (bDelta)
    {
        tEntry.nDX = sub_00000001409F5770(hMissile) - tEntry.nX;
        tEntry.nDY = sub_00000001409F57A0(hMissile) - tEntry.nY;
    }
    tEntry.wFrames = MISSILE_GetFramesLeft(hMissile);
    tEntry.nLevel = sub_0000000140AF0030(hMissile);
    tEntry.nPierce = StatsGetCurrentStat(hMissile, 328, 0);
    D2MissileValueStrc* pt1E = (D2MissileValueStrc*)sub_0000000140AF7D60(hMissile);
    if (pt1E)
        tEntry.t1E = *pt1E;
    D2MissileValueStrc* pt22 = (D2MissileValueStrc*)sub_0000000140AF7F00(hMissile);
    if (pt22)
        tEntry.t22 = *pt22;
    tEntry.n04 = -1;
    tEntry.b08 = 6;
    tEntry.n09 = -1;
    tEntry.b0D = 6;
    int n26 = sub_0000000140AF3FC0(hMissile);
    tEntry.n26 = n26;
    tEntry.b2A = sub_0000000140AF3E20(hMissile);
    sub_0000000140A3EC90((Object_140A3EC90*)UNITS_GetSeed(hMissile), &tEntry.nSeedLow, &tEntry.nSeedHigh);
    D2MissilePathStrc* ptPath = (D2MissilePathStrc*)sub_0000000140AF4980(hMissile);
    if (ptPath)
        tEntry.t33 = *ptPath;
    sub_0000000140C79E60(ptClient, &tPacket);
}
