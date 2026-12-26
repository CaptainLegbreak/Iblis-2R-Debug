// Tells a client that a monster walks to a place, at a distance the caller gives.
#include "D2Assert.h"

struct UNIT;
// iblis: std:c++17
struct D2ClientStrc;
struct D2GameStrc;
struct D2PathStrc;
#pragma pack(push, 1)
struct D2MonsterPacketStrc
{
    unsigned char nCmd;                     // 0x00
    int nUnitId;                            // 0x01
    unsigned char nMode;                    // 0x05
    unsigned short nTargetX;                // 0x06
    unsigned short nTargetY;                // 0x08
    unsigned short nX;                      // 0x0A
    unsigned short nY;                      // 0x0C
    unsigned char n0E;                      // 0x0E
    unsigned char n0F;                      // 0x0F
    unsigned char nPathType;                // 0x10
    short nVelocity;                        // 0x11
    unsigned char nDistance;                // 0x13
    unsigned char nPathBytes;               // 0x14
    bool b1;                                // 0x15
    unsigned char abPath[60];               // 0x16
};
#pragma pack(pop)
D2GameStrc* sub_0000000140C82120(D2ClientStrc* ptClient);   // 0x0000000140C82120
// iblis: differs the records it takes are written out in this unit
UNIT* SUNIT_GetServerUnit(D2GameStrc* ptGame, int nType, int nUnitId);   // 0x0000000140C99C80
// iblis: differs the records it takes are written out in this unit
D2PathStrc* sub_00000001409F41F0(UNIT* hUnit);   // 0x00000001409F41F0
// iblis: differs the records it takes are written out in this unit
unsigned char sub_00000001409E96E0(D2PathStrc* hPath);   // 0x00000001409E96E0
// iblis: differs the records it takes are written out in this unit
unsigned char sub_00000001409E97B0(D2PathStrc* hPath);   // 0x00000001409E97B0
// iblis: differs the records it takes are written out in this unit
int sub_00000001409E90C0(D2PathStrc* hPath);   // 0x00000001409E90C0
// iblis: differs the records it takes are written out in this unit
int sub_00000001409E9110(D2PathStrc* hPath);   // 0x00000001409E9110
// iblis: differs the records it takes are written out in this unit
unsigned char sub_0000000140AD1FE0(D2PathStrc* hPath, unsigned char nHeaderSize, unsigned char* pnSize, void* pData, bool bLimit);   // 0x0000000140AD1FE0
// iblis: differs the records it takes are written out in this unit
bool sub_00000001409EB290(D2PathStrc* hPath);   // 0x00000001409EB290
// iblis: differs the records it takes are written out in this unit
void D2GAME_PACKETS_SendPacket(D2ClientStrc* ptClient, const void* pData, int nSize);   // 0x0000000140C7DA80
// iblis: differs the records it takes are written out in this unit
#define D2_MIN(a, b) ((a) < (b) ? (a) : (b))
#define D2_MAX(a, b) ((a) > (b) ? (a) : (b))

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int StatsGetCurrentStat(UNIT*, int, unsigned short = 0);   // 0x0000000140912380

// 0x0000000140C75F20
void D2GAME_PACKETS_SendPacket0x67Ex(D2ClientStrc* ptClient, unsigned char nCmd, int nUnitId, unsigned char nMode, unsigned short nTargetX, unsigned short nTargetY, unsigned char n0E, unsigned char nDistance, unsigned char n0F)
{
    D2MonsterPacketStrc tPacket = {};
    tPacket.nCmd = nCmd;
    tPacket.nUnitId = nUnitId;
    tPacket.nMode = nMode;
    tPacket.nTargetX = nTargetX;
    tPacket.nTargetY = nTargetY;
    UNIT* hUnit = SUNIT_GetServerUnit(sub_0000000140C82120(ptClient), 1, nUnitId);
#line 558 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return;
    D2PathStrc* hPath = sub_00000001409F41F0(hUnit);
    tPacket.n0E = n0E;
    tPacket.n0F = n0F;
    tPacket.nPathType = sub_00000001409E96E0(hPath);
    switch (tPacket.nPathType)
    {
    case 5:
    case 6:
        tPacket.nPathType = 1;
        tPacket.nTargetX = (unsigned short)sub_00000001409E90C0(hPath);
        tPacket.nTargetY = (unsigned short)sub_00000001409E9110(hPath);
        break;
    case 8:
        tPacket.nPathType = 11;
        break;
    }
    tPacket.nX = (unsigned short)UnitGetGameX(hUnit);
    tPacket.nY = (unsigned short)UnitGetGameY(hUnit);
    int nVel = StatsGetCurrentStat(hUnit, 67, 0);
#line 585 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT(nVel >= (-32768) && nVel < 32767);
    nVel = D2_MIN(D2_MAX(nVel, -32768), 32767);
    tPacket.nVelocity = (short)nVel;
    tPacket.nDistance = nDistance;
    unsigned char nSize = 0;
    const bool bLimit = true;
    tPacket.nPathBytes = sub_0000000140AD1FE0(hPath, 22, &nSize, tPacket.abPath, bLimit);
    tPacket.b1 = sub_00000001409EB290(hPath);
    D2GAME_PACKETS_SendPacket(ptClient, &tPacket, nSize);
}
