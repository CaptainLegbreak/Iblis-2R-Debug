// Moves every client of a game a step on: into the game, through loading, and to the point where the others hear of him.
struct Object_140C837D0;
struct Object_140C83E40;
struct Object_140C90050;
struct ROOM;
struct UNIT;
// iblis: std:c++17
#pragma pack(push, 1)
struct D2GSPacketSrv5A
{
    unsigned char nHeader;                  // 0x00
    unsigned char nEvent;                   // 0x01
    unsigned char nColor;                   // 0x02
    int nArg;                               // 0x03
    unsigned char n07;                      // 0x07
    unsigned long long nAccountId;          // 0x08
    unsigned long long n10;                 // 0x10
    unsigned long long nCharacterId;        // 0x18
    unsigned short n20;                     // 0x20
};
#pragma pack(pop)
struct D2GameServiceStrc
{
    virtual void Slot00();
    virtual void Slot08();
    virtual void Slot10();
    virtual void Slot18();
    virtual void OnClientJoined(unsigned int nGameId, unsigned long long nSession, const char* szName, unsigned short nClass, unsigned short nLevel, unsigned short nFlags, unsigned long long nAccountId, int n28, unsigned long long n20, bool bHost);
};
struct D2GameServicePtr
{
    D2GameServiceStrc* ptService;           // 0x00

    D2GameServiceStrc* operator->();   // 0x0000000140BA3EF0
};
struct D2ActArray
{
    void* apActs[5];                        // 0x00

    void*& operator[](unsigned long long nAct);   // 0x0000000140BA3D00
};
struct D2ClientStrc
{
    int nId;                                // 0x000
    int eState;                             // 0x004
    char _unk0x008[0x4];
    unsigned char nClass;                   // 0x00C
    char _unk0x00D[0x1];
    unsigned short nCharFlags;              // 0x00E
    unsigned long long nSession;            // 0x010
    unsigned long long nAccountId;          // 0x018
    unsigned long long n20;                 // 0x020
    int n28;                                // 0x028
    char szName[16];                        // 0x02C
    char _unk0x03C[0x284];
    ROOM* hRoom;                            // 0x2C0
    char _unk0x2C8[0x218];
    unsigned int dwFlags;                   // 0x4E0
    char _unk0x4E4[0x144];
    D2ClientStrc* pNext;                   // 0x628
};
struct D2GameStrc
{
    char _unk0x000[0x8];
    unsigned short nGameId;                 // 0x008
    char _unk0x00A[0x106];
    unsigned long long nHostAccountId;      // 0x110
    char _unk0x118[0x20];
    D2ClientStrc* ptClients;                // 0x138
    char _unk0x140[0x50];
    D2ActArray tActs;                       // 0x190
    char _unk0x1B8[0x54B0];
    unsigned int dwFlags;                   // 0x5668
    char _unk0x566C[0x1A4];
    long long nLastJoinTick;                // 0x5810
    char _unk0x5818[0x14DCC];
    int n1A5E4;                             // 0x1A5E4
    char _unk0x1A5E8[0x4C8];
    D2GameServicePtr ptService;             // 0x1AAB0
};
#define SET_FLAG(flags, bit, on) ((!!(on)) ? ((flags) |= (1u << (bit))) : ((flags) &= ~(1u << (bit))))

unsigned long long sub_0000000143701610();   // 0x0000000143701610
// iblis: differs the records it takes are written out in this unit
void sub_0000000140B9BC00(D2GameStrc*);   // 0x0000000140B9BC00
D2ClientStrc* sub_0000000140C83BB0(D2GameStrc*);   // 0x0000000140C83BB0
// iblis: differs the records it takes are written out in this unit
D2ClientStrc* CLIENTS_GetNext(D2ClientStrc*);   // 0x0000000140C83BD0
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910
void sub_0000000140B99950(D2GameStrc*);   // 0x0000000140B99950
// iblis: differs the records it takes are written out in this unit
int ClientAddPlayerToGame(D2ClientStrc*, D2GameStrc*);   // 0x0000000140C84FB0
// iblis: differs the records it takes are written out in this unit
void SrvSendActInit(D2GameStrc*, D2ClientStrc*);   // 0x0000000140B99150
// iblis: differs the records it takes are written out in this unit
void sub_0000000140C821E0(D2ClientStrc*, UNIT*, D2GameStrc*, void*, int, int);   // 0x0000000140C821E0
// iblis: differs the records it takes are written out in this unit
bool sub_0000000140C837D0(Object_140C837D0*);   // 0x0000000140C837D0
void sub_0000000140C91190(void*, D2ClientStrc*);   // 0x0000000140C91190
// iblis: differs the records it takes are written out in this unit
void sub_0000000140C86B70(D2GameStrc*, D2ClientStrc*);   // 0x0000000140C86B70
// iblis: differs the records it takes are written out in this unit
void ClientSetState(void*, int);   // 0x0000000140C86E60
void SrvPrint(int, void*, ...);   // 0x0000000140B99CF0
int ClientGetID(D2ClientStrc*);   // 0x0000000140C82180
// iblis: differs the records it takes are written out in this unit
void sub_0000000140B99F20(int);   // 0x0000000140B99F20
int sub_000000014090CD40(ROOM*);   // 0x000000014090CD40
// iblis: differs the records it takes are written out in this unit
void D2GAME_PACKETS_SendHeaderOnlyPacket(void*, unsigned char);   // 0x0000000140C750D0
void D2GAME_ITEMS_UpdateInventoryItems(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C633E0
// iblis: differs the records it takes are written out in this unit
void SrvSendClients(D2GameStrc*, D2ClientStrc*);   // 0x0000000140B9B0F0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140B9B0C0(D2GameStrc*, D2ClientStrc*);   // 0x0000000140B9B0C0
void PLAYERLIST_InitializePlayerRelations(D2GameStrc*, UNIT*);   // 0x0000000140D890E0
// iblis: differs the records it takes are written out in this unit
UNIT* sub_0000000140D78200(D2GameStrc*, UNIT*, int, int);   // 0x0000000140D78200
// iblis: differs the records it takes are written out in this unit
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
void sub_0000000140D76CE0(D2GameStrc*, UNIT*, UNIT*);   // 0x0000000140D76CE0
// iblis: differs the records it takes are written out in this unit
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
void sub_0000000140C83E40(Object_140C83E40*, void**);   // 0x0000000140C83E40
void GameBroadcastSystemMessage(D2GameStrc*, D2GSPacketSrv5A*);   // 0x0000000140CCBBA0
// iblis: differs the records it takes are written out in this unit
bool sub_0000000140C90050(Object_140C90050*);   // 0x0000000140C90050
void sub_0000000140C76590(D2ClientStrc*);   // 0x0000000140C76590
void sub_0000000140C7C280(D2ClientStrc*);   // 0x0000000140C7C280
// iblis: differs the records it takes are written out in this unit
bool sub_0000000140336850();   // 0x0000000140336850
void sub_0000000140C78770(D2ClientStrc*, D2GSPacketSrv5A*);   // 0x0000000140C78770
// iblis: differs the records it takes are written out in this unit

// 0x0000000140B9BCF0
void SrvJoinAct(D2GameStrc* ptGame)
{
    int bTimeout = 0;
    if (ptGame->nLastJoinTick)
    {
        long long nElapsed = sub_0000000143701610() - ptGame->nLastJoinTick;
        if (nElapsed > 300000)
            bTimeout = 1;
    }
    else
        ptGame->nLastJoinTick = sub_0000000143701610();
    sub_0000000140B9BC00(ptGame);
    if (bTimeout)
    {
        for (D2ClientStrc* ptWaiting = sub_0000000140C83BB0(ptGame); ptWaiting; ptWaiting = CLIENTS_GetNext(ptWaiting))
        {
            if (CLIENTS_GetPlayerFromClient(ptWaiting, 0))
            {
                sub_0000000140B99950(ptGame);
                break;
            }
        }
    }
    D2ClientStrc* ptCurrent = ptGame->ptClients;
    while (ptCurrent)
    {
        D2ClientStrc* ptClient = ptCurrent;
        D2ClientStrc* pNext = ptCurrent->pNext;
        switch (ptCurrent->eState)
        {
        case 1:
            if (!CLIENTS_GetPlayerFromClient(ptCurrent, 0) && (ptCurrent->dwFlags & 8))
            {
                if (!ClientAddPlayerToGame(ptClient, ptGame))
                {
                    SrvSendActInit(ptGame, ptClient);
                    sub_0000000140C821E0(ptClient, CLIENTS_GetPlayerFromClient(ptClient, 1), ptGame, nullptr, 0, 0);
                    unsigned char nAct = sub_0000000140C837D0((Object_140C837D0*)ptClient);
                    sub_0000000140C91190(ptGame->tActs[nAct], ptClient);
                    sub_0000000140C86B70(ptGame, ptCurrent);
                    ClientSetState(ptClient, 3);
                    SET_FLAG(ptGame->dwFlags, 17, 0);
                    SrvPrint(6, "[JOIN 5] %u clientid, SrvJoinAct: Added to game.", ClientGetID(ptClient));
                }
                else
                {
                    ClientSetState(ptClient, 2);
                    sub_0000000140B99F20(ClientGetID(ptClient));
                }
            }
            break;
        case 4:
            sub_0000000140C86B70(ptGame, ptCurrent);
            break;
        case 5:
            sub_0000000140C86B70(ptGame, ptCurrent);
            if (sub_000000014090CD40(ptCurrent->hRoom))
            {
                D2GAME_PACKETS_SendHeaderOnlyPacket(ptClient, 4);
                ClientSetState(ptClient, 4);
                UNIT* hPlayer = CLIENTS_GetPlayerFromClient(ptClient, 0);
                if (hPlayer)
                    D2GAME_ITEMS_UpdateInventoryItems(ptGame, hPlayer, 0, 1);
            }
            break;
        case 3:
            sub_0000000140C86B70(ptGame, ptCurrent);
            if (sub_000000014090CD40(ptCurrent->hRoom) && CLIENTS_GetPlayerFromClient(ptClient, 0))
            {
                SrvPrint(6, "[JOIN 6] %u clientid, sUpdateClients: SCMD_STARTACT - Player(%s)", ptCurrent->nId, ptCurrent->szName);
                D2GAME_PACKETS_SendHeaderOnlyPacket(ptClient, 4);
                ClientSetState(ptClient, 4);
                UNIT* hPlayer = CLIENTS_GetPlayerFromClient(ptClient, 0);
                if (hPlayer)
                    D2GAME_ITEMS_UpdateInventoryItems(ptGame, hPlayer, 0, 1);
                SrvSendClients(ptGame, ptClient);
                sub_0000000140B9B0C0(ptGame, ptClient);
                PLAYERLIST_InitializePlayerRelations(ptGame, CLIENTS_GetPlayerFromClient(ptClient, 1));
                UNIT* hHireling = sub_0000000140D78200(ptGame, hPlayer, 7, 1);
                if (hHireling && UnitIsDead(hHireling))
                    sub_0000000140D76CE0(ptGame, hPlayer, hHireling);
                UNIT* hJoined = CLIENTS_GetPlayerFromClient(ptClient, 0);
                if (hJoined)
                    ptGame->ptService->OnClientJoined(ptGame->nGameId, ptCurrent->nSession, ptCurrent->szName, ptCurrent->nClass, STATLIST_GetUnitBaseStat(hJoined, 12, 0), ptCurrent->nCharFlags, ptCurrent->nAccountId, ptCurrent->n28, ptCurrent->n20, ptCurrent->nAccountId == ptGame->nHostAccountId ? true : false);
                D2GSPacketSrv5A msg = {};
                msg.nHeader = 0x5A;
                msg.nEvent = 2;
                msg.nColor = 4;
                msg.nArg = 0;
                sub_0000000140C83E40((Object_140C83E40*)ptClient, (void**)&msg.nCharacterId);
                msg.nAccountId = ptClient->nAccountId;
                GameBroadcastSystemMessage(ptGame, &msg);
                if (sub_0000000140C90050((Object_140C90050*)ptGame))
                    sub_0000000140C76590(ptCurrent);
                sub_0000000140C7C280(ptClient);
                if (sub_0000000140336850() && (ptGame->n1A5E4 == 1 || ptGame->n1A5E4 == 2))
                {
                    msg = D2GSPacketSrv5A{};
                    msg.nHeader = 0x5A;
                    msg.nEvent = 18;
                    msg.nColor = 4;
                    msg.nArg = 5;
                    sub_0000000140C78770(ptCurrent, &msg);
                }
            }
            break;
        }
        ptCurrent = pNext;
    }
}
