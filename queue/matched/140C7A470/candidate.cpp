// Tells a client who owns a portal, where it leads and how it looks.
#include <cstring>

struct UNIT;
// iblis: std:c++17
struct D2ClientStrc;
struct D2StatListStrc;
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2PlayerInfoStrc;
#pragma pack(push, 1)
struct D2GSPacketSrv82
{
    unsigned char nHeader;                  // 0x00
    int nOwnerId;                           // 0x01
    char szOwner[61];                       // 0x05
    int nPortalId;                          // 0x42
    int n46;                                // 0x46
    unsigned char n4A;                      // 0x4A
    unsigned short n4B;                     // 0x4B
    unsigned short n4D;                     // 0x4D
    unsigned char n4F;                      // 0x4F
};
#pragma pack(pop)

UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
// iblis: differs the records it takes are written out in this unit
int sub_0000000140D8FA80(UNIT*);   // 0x0000000140D8FA80
// iblis: differs the records it takes are written out in this unit
void sub_000000014037ECD0(char*, const char*);   // 0x000000014037ECD0
// iblis: differs the records it takes are written out in this unit
D2PlayerInfoStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
// iblis: differs the records it takes are written out in this unit
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the records it takes are written out in this unit
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(UNIT*, int);   // 0x0000000140911C30
// iblis: differs the records it takes are written out in this unit
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
void D2GAME_PACKETS_SendPacket(D2ClientStrc*, const void*, unsigned long long);   // 0x0000000140C7DA80
// iblis: differs the records it takes are written out in this unit

// 0x0000000140C7A470
void D2GAME_PACKETS_SendPacket0x82(D2GameStrc* ptGame, D2ClientStrc* hClient, int nPortalId, int nArg4, unsigned char nArg5, unsigned short nArg6, unsigned short nArg7)
{
    D2GSPacketSrv82 msg;
    memset(&msg, 0, sizeof(msg));
    msg.nHeader = 0x82;
    UNIT* hPortal = SUNIT_GetServerUnit(ptGame, 2, nPortalId);
    msg.szOwner[0] = 0;
    if (!hPortal)
        return;
    UNIT* hOwner = SUNIT_GetServerUnit(ptGame, 0, sub_0000000140D8FA80(hPortal));
    if (!hOwner)
        return;
    sub_000000014037ECD0(msg.szOwner, (const char*)UnitGetPlayerInfo(hOwner));
#line 3265 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    msg.nOwnerId = UnitGetIdEx(hOwner, __FILE__, __LINE__);
    msg.nPortalId = nPortalId;
    msg.n46 = nArg4;
    msg.n4A = nArg5;
    msg.n4B = nArg6;
    msg.n4D = nArg7;
    if (StatsGetState_1409D1C80(hOwner, 220))
    {
        msg.n4F = 0;
        D2StatListStrc* ptStatList = STATLIST_GetStatListFromUnitAndState(hOwner, 220);
        if (ptStatList)
            msg.n4F = STATLIST_GetStatValue(ptGame->gameVersion, ptStatList, 364, 0);
    }
    D2GAME_PACKETS_SendPacket(hClient, &msg, sizeof(msg));
}
