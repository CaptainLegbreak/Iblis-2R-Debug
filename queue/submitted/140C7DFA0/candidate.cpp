// Sends a client an item that changed its place, with everything he may know of it.
#include "D2Assert.h"

struct UNIT;
// iblis: std:c++17
struct D2ClientStrc;
struct D2SCmdItemCtx
{
    void* p00;                              // 0x00

    D2SCmdItemCtx();   // 0x0000000140BC1730
};
struct SCmdItemEx
{
    unsigned char nHeader;                  // 0x00
    unsigned char nAction;                  // 0x01
    unsigned char nSize;                    // 0x02
    unsigned char nComponent;               // 0x03
    int nItemId;                            // 0x04
    unsigned char abData[244];              // 0x08
};

UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
unsigned char sub_00000001409FE730(UNIT*, UNIT*);   // 0x00000001409FE730
int ITEMSDataGetFlags(UNIT*);   // 0x0000000140A40370
void ItemSetFlags(UNIT*, int, int);   // 0x0000000140A40250
// iblis: differs the records it takes are written out in this unit
void sub_0000000140C80C70(unsigned char*);   // 0x0000000140C80C70
// iblis: differs the records it takes are written out in this unit
int sub_0000000140A4B2F0(UNIT*, unsigned char*, int, int, int, int, D2SCmdItemCtx*);   // 0x0000000140A4B2F0
// iblis: differs the records it takes are written out in this unit
void D2GAME_PACKETS_SendPacket(D2ClientStrc*, const void*, unsigned long long);   // 0x0000000140C7DA80
// iblis: differs the records it takes are written out in this unit
void sub_0000000140C7DEC0(D2ClientStrc*, UNIT*, int);   // 0x0000000140C7DEC0
// iblis: differs the records it takes are written out in this unit

// 0x0000000140C7DFA0
void D2GAME_SendPacket0x9C(D2ClientStrc* hClient, UNIT* hItem, unsigned char nAction, int nFlags, int nArg5)
{
    UNIT* hUnit = CLIENTS_GetPlayerFromClient(hClient, 0);
#line 2030 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT(hUnit);
    SCmdItemEx msg;
    msg.nHeader = 0x9C;
    msg.nAction = nAction;
#line 2033 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    msg.nItemId = UnitGetIdEx(hItem, __FILE__, __LINE__);
    msg.nComponent = sub_00000001409FE730(hUnit, hItem);
    int nItemFlags = ITEMSDataGetFlags(hItem);
    ItemSetFlags(hItem, nFlags, 1);
    sub_0000000140C80C70(msg.abData);
    D2SCmdItemCtx tContext;
    int len = sub_0000000140A4B2F0(hItem, msg.abData, 244, 0, 0, nArg5, &tContext) + (int)(msg.abData - (unsigned char*)&msg);
#line 2048 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT(len <= sizeof(SCmdItemEx));
    msg.nSize = len;
    ItemSetFlags(hItem, -1, 0);
    ItemSetFlags(hItem, nItemFlags, 1);
    D2GAME_PACKETS_SendPacket(hClient, &msg, msg.nSize);
    sub_0000000140C7DEC0(hClient, hItem, nFlags);
}
