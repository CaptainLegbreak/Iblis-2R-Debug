// Fills a packet with a group of missiles and sends it to a client.
#include <cstring>

struct D2SeedStrc;
struct Object_140A3EC90;
struct UNIT;
// iblis: std:c++17
struct D2ClientStrc;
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
struct D2SendMissilesStrc
{
    D2MissilePacketStrc& tPacket;           // 0x00
    unsigned char& nMissiles;               // 0x08
    UNIT**& ahMissiles;                     // 0x10
    UNIT*& hFrom;                           // 0x18
    UNIT*& hTo;                             // 0x20

    void operator()(D2ClientStrc* ptClient) const;
};

bool sub_0000000140DDC830(void*, void*);   // 0x0000000140DDC830
int MissileGetClassIdFromUnit(void*);   // 0x0000000140AF0B40
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_00000001409F5770(void*);   // 0x00000001409F5770
int sub_00000001409F57A0(void*);   // 0x00000001409F57A0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int MISSILE_GetFramesLeft(UNIT*);   // 0x0000000140AF0670
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void* sub_0000000140AF7D60(UNIT*);   // 0x0000000140AF7D60
void* sub_0000000140AF7F00(UNIT*);   // 0x0000000140AF7F00
int sub_0000000140AF3FC0(UNIT*);   // 0x0000000140AF3FC0
unsigned char sub_0000000140AF3E20(UNIT* hMissile);   // 0x0000000140AF3E20
void sub_0000000140A3EC90(Object_140A3EC90*, int*, int*);   // 0x0000000140A3EC90
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void* sub_0000000140AF4980(UNIT*);   // 0x0000000140AF4980
void sub_0000000140C79E60(D2ClientStrc* ptClient, D2MissilePacketStrc* ptPacket);   // 0x0000000140C79E60

// 0x0000000140C51820
void D2SendMissilesStrc::operator()(D2ClientStrc* ptClient) const
{
    memset(tPacket.atMissiles, 0, sizeof(tPacket.atMissiles));
    for (int i = 0; i < nMissiles; ++i)
    {
        UNIT* hMissile = ahMissiles[i];
        if (sub_0000000140DDC830(ptClient, hMissile))
        {
            D2MissileEntryStrc& tEntry = tPacket.atMissiles[i];
            tEntry.wClass = MissileGetClassIdFromUnit(hMissile);
#line 3810 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
            tEntry.nMissileId = UnitGetIdEx(hMissile, __FILE__, __LINE__);
            tEntry.nX = UnitGetGameX(hMissile);
            tEntry.nY = UnitGetGameY(hMissile);
            tEntry.nDX = sub_00000001409F5770(hMissile) - tEntry.nX;
            tEntry.nDY = sub_00000001409F57A0(hMissile) - tEntry.nY;
            if (hFrom && UnitGetGameX(hFrom) == sub_00000001409F5770(hMissile) && UnitGetGameY(hFrom) == sub_00000001409F57A0(hMissile))
            {
#line 3818 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
                tEntry.n04 = UnitGetIdEx(hFrom, __FILE__, __LINE__);
                tEntry.b08 = UnitGetType(hFrom);
            }
            else
            {
                tEntry.n04 = -1;
                tEntry.b08 = 6;
            }
            if (hTo)
            {
#line 3829 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
                tEntry.n09 = UnitGetIdEx(hTo, __FILE__, __LINE__);
                tEntry.b0D = UnitGetType(hTo);
            }
            else
            {
                tEntry.n09 = -1;
                tEntry.b0D = 6;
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
            int n26 = sub_0000000140AF3FC0(hMissile);
            tEntry.n26 = n26;
            tEntry.b2A = sub_0000000140AF3E20(hMissile);
            sub_0000000140A3EC90((Object_140A3EC90*)UNITS_GetSeed(hMissile), &tEntry.nSeedLow, &tEntry.nSeedHigh);
            D2MissilePathStrc* ptPath = (D2MissilePathStrc*)sub_0000000140AF4980(hMissile);
            if (ptPath)
                tEntry.t33 = *ptPath;
        }
    }
    sub_0000000140C79E60(ptClient, &tPacket);
}
