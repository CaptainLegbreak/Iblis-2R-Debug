// Handles one message of a client: finds his game, hands the message over, and keeps it for later when the game says so.
#include "D2Assert.h"

struct UNIT;
// iblis: std:c++17
struct D2ClientStrc;
struct D2GameStrc
{
    char _unk0x000[0x170];
    int dwGameFrame;                        // 0x170
    char _unk0x174[0x1A574];
    int bInMessage;                         // 0x1A6E8
};
struct D2ClientStrc
{
    char _unk0x000[0x4E8];
    unsigned long long n4E8;                // 0x4E8
};
enum D2UnitTypes
{
    UNIT_PLAYER = 0
};
int UnitGetType(UNIT* hUnit);   // 0x00000001409F3CD0
struct D2ClientMessageStrc
{
    unsigned char abData[1];                // 0x00
};
struct D2MessageCallback
{
    void* ap00[5];                          // 0x00

};
bool sub_0000000140DA8F40(const D2MessageCallback&);   // 0x0000000140DA8F40
void sub_0000000140DA98C0(const D2MessageCallback&, D2GameStrc*);   // 0x0000000140DA98C0

D2GameStrc* GameOpenFromClientID(int);   // 0x0000000140B99F70
// iblis: differs the records it takes are written out in this unit
void SrvPrint(int, void*, ...);   // 0x0000000140B99CF0
D2ClientStrc* GameGetClientByID(D2GameStrc*, int);   // 0x0000000140C846F0
// iblis: differs the records it takes are written out in this unit
unsigned long long sub_0000000143701610();   // 0x0000000143701610
// iblis: differs the records it takes are written out in this unit
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910
int sub_0000000140CCAB50(D2GameStrc*, UNIT*, unsigned char*, int);   // 0x0000000140CCAB50
// iblis: differs the records it takes are written out in this unit
void ClientSetQueuedPacketData(D2ClientStrc*, unsigned char*, int, int);   // 0x0000000140C84800
// iblis: differs the records it takes are written out in this unit
void LogWrite(const char*, int, const char*, int, const char*, ...);   // 0x00000001437D6450
int ClientGetID(D2ClientStrc*);   // 0x0000000140C82180
// iblis: differs the records it takes are written out in this unit
void ClientResetQueuedPacketFrames(D2ClientStrc*);   // 0x0000000140C84980
// iblis: differs the records it takes are written out in this unit

// 0x0000000140DA6910
void ProcessClientMessage(unsigned char* pData, int nSize, bool bKeepTime, const D2MessageCallback& pfnRetry)
{
    unsigned char* pRead = pData;
    int nClientId = *(int*)pRead;
    pRead += sizeof(int);
    D2ClientMessageStrc* ptMessage = (D2ClientMessageStrc*)pRead;
    D2GameStrc* ptGame = GameOpenFromClientID(nClientId);
    if (!ptGame)
    {
        SrvPrint(9, "[ProcessClientMessage] Client %u is not in any game", nClientId);
        return;
    }
    D2ClientStrc* ptClient = GameGetClientByID(ptGame, nClientId);
#line 555 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\CCmd.cpp"
    D2_ASSERT(ptClient);
    if (!bKeepTime)
        ptClient->n4E8 = sub_0000000143701610();
    UNIT* hControlUnit = CLIENTS_GetPlayerFromClient(ptClient, 0);
    if (!hControlUnit)
        return;
#line 571 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\CCmd.cpp"
    D2_ASSERT(UnitGetType(hControlUnit) == UNIT_PLAYER);
    ptGame->bInMessage = 1;
    int eResult = sub_0000000140CCAB50(ptGame, hControlUnit, ptMessage->abData, nSize);
    ptGame->bInMessage = 0;
    if (!GameGetClientByID(ptGame, nClientId))
        return;
    if (eResult == 4)
    {
        if (sub_0000000140DA8F40(pfnRetry))
            sub_0000000140DA98C0(pfnRetry, ptGame);
        else
        {
            ClientSetQueuedPacketData(ptClient, pData, nSize + sizeof(int), ptGame->dwGameFrame);
#line 599 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\CCmd.cpp"
            LogWrite("\"CCmd.cpp\"", 2, __FILE__, __LINE__, "ProcessClientMessage, queuing message %d for client %d at frame %d", ptMessage->abData[0], ClientGetID(ptClient), ptGame->dwGameFrame);
        }
        return;
    }
    ClientResetQueuedPacketFrames(ptClient);
}
