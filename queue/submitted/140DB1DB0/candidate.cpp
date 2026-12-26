// Handles what a client sends while he trades: he opens or closes the trade, agrees or takes it back, or says how his side looks now. When both have agreed, the trade is done.
#include "D2Assert.h"
#include <cstring>

struct D2GameStrc;
struct UNIT;
// iblis: std:c++17
#include <string.h>
enum class D2TradeOther : unsigned char;
#pragma pack(push, 1)
struct D2PackedTradeStrc
{
    unsigned char nCmd;                     // 0x00
    unsigned short nBytes;                  // 0x01
    unsigned char abData[1];                // 0x03
};
struct D2TradeMoveStrc
{
    int nItemId;                            // 0x00
    int nPage;                              // 0x04
    int nKind;                              // 0x08
    unsigned short nX;                      // 0x0C
    unsigned short nY;                      // 0x0E
    int n10;                                // 0x10
    unsigned char n14;                      // 0x14
    int n15;                                // 0x15
};
struct D2TradeOtherStrc
{
    int nItemId;                            // 0x00
    D2TradeOther nKind;                     // 0x04
    unsigned char nBodyLoc;                 // 0x05
    unsigned char nPage;                    // 0x06
    unsigned char nX;                       // 0x07
    unsigned char nY;                       // 0x08
};
struct D2TradeCommandStrc
{
    unsigned char nCmd;                     // 0x00
    int n01;                                // 0x01
    int n05;                                // 0x05
    unsigned char n09;                      // 0x09
    unsigned char n0A;                      // 0x0A
    unsigned char n0B;                      // 0x0B
    unsigned char nMoves;                   // 0x0C
    unsigned char nOthers;                  // 0x0D
};
#pragma pack(pop)
struct D2TradeBufferStrc
{
    void* p00;                              // 0x00

    void clear();   // 0x00000001404863D0
    void resize(unsigned long long nSize);   // 0x0000000140486560
    unsigned char* data();   // 0x0000000140486430
};
struct D2ClientStrc;
struct D2UndoBuffer
{
    void* p00;                              // 0x00

    D2UndoBuffer(D2TradeBufferStrc& tBuffer);   // 0x0000000140DC2B40
};
struct D2GuardBuffer
{
    D2UndoBuffer tUndo;                     // 0x00
    bool bActive;                           // 0x08

    D2GuardBuffer(D2UndoBuffer&& tUndo);   // 0x0000000140DC3090
    ~D2GuardBuffer();   // 0x0000000140DC33C0
};
struct D2TradeItemStrc
{
    int nItemId;                            // 0x00
    int nKind;                              // 0x04
    int nPage;                              // 0x08
    unsigned short nX;                      // 0x0C
    unsigned short nY;                      // 0x0E
    int n10;                                // 0x10
};
struct D2TradePlaceStrc
{
    int nItemId;                            // 0x00
    D2TradeOther nKind;                     // 0x04
    unsigned char nBodyLoc;                 // 0x05
    unsigned char nPage;                    // 0x06
    unsigned short nX;                      // 0x08
    unsigned short nY;                      // 0x0A
};
struct D2TradeItemsStrc
{
    void* ap00[3];                          // 0x00

    void clear();   // 0x0000000140C8E930
    void push_back(D2TradeItemStrc&& tItem);   // 0x0000000140DC1B40
};
struct D2TradePlacesStrc
{
    void* ap00[3];                          // 0x00

    void clear();   // 0x0000000140C8E990
    void push_back(D2TradePlaceStrc&& tPlace);   // 0x0000000140DC1C30
};
struct D2TradeStateStrc
{
    int nOtherId;                           // 0x00
    int nTradeId;                           // 0x04
    int an08[2];                            // 0x08
    int nAgreedId;                          // 0x10
    int nKind;                              // 0x14
    char ab18[0x30];                        // 0x18
    D2TradeItemsStrc tItems;                // 0x48
    D2TradePlacesStrc tPlaces;              // 0x60
};
#pragma pack(push, 1)
struct D2TradeDoneStrc
{
    unsigned char nHeader;                  // 0x00
    unsigned char nKind;                    // 0x01
    int nOtherId;                           // 0x02
};
#pragma pack(pop)

D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
D2TradeBufferStrc& sub_0000000140C83FA0(D2ClientStrc*);   // 0x0000000140C83FA0
// iblis: differs the records it takes are written out in this unit
bool sub_0000000140DBA3C0(D2GameStrc*, const D2PackedTradeStrc*, D2TradeCommandStrc**, D2TradeBufferStrc&);   // 0x0000000140DBA3C0
void ClientGetTradeState(D2ClientStrc*, D2TradeStateStrc**);   // 0x0000000140C83F60
// iblis: differs the records it takes are written out in this unit
int sub_0000000140DB7D40(D2GameStrc*, UNIT*, D2ClientStrc*, D2TradeStateStrc*, bool);   // 0x0000000140DB7D40
// iblis: differs the records it takes are written out in this unit
int sub_0000000140DB8000(D2GameStrc*, UNIT*, D2ClientStrc*, D2TradeStateStrc*);   // 0x0000000140DB8000
// iblis: differs the records it takes are written out in this unit
int sub_0000000140DB7F70(D2GameStrc*, UNIT*, D2ClientStrc*, D2TradeStateStrc*);   // 0x0000000140DB7F70
// iblis: differs the records it takes are written out in this unit
bool sub_0000000140DB7030(D2GameStrc*, D2TradeStateStrc*, D2TradeStateStrc**, D2ClientStrc**, UNIT**);   // 0x0000000140DB7030
// iblis: differs the records it takes are written out in this unit
int sub_0000000140DBA260(D2GameStrc*, UNIT*, D2ClientStrc*, D2TradeStateStrc*, UNIT*, D2ClientStrc*, D2TradeStateStrc*);   // 0x0000000140DBA260
// iblis: differs the records it takes are written out in this unit
bool sub_0000000140DB8080(D2GameStrc*, D2ClientStrc*, UNIT*, D2TradeStateStrc*, UNIT*, D2TradeStateStrc*);   // 0x0000000140DB8080
// iblis: differs the records it takes are written out in this unit
void SCMD_SendRawPacket(D2ClientStrc*, void*, unsigned long long);   // 0x0000000140C7C710
// iblis: differs the records it takes are written out in this unit
void ClientInitTradeState(D2ClientStrc*);   // 0x0000000140C86070
// iblis: differs the records it takes are written out in this unit
void sub_0000000140DB7C70(D2GameStrc*, UNIT*, UNIT*);   // 0x0000000140DB7C70
// iblis: differs the records it takes are written out in this unit

// 0x0000000140DB1DB0
int sub_0000000140DB1DB0_HandleTrade(D2GameStrc* ptGame, UNIT* hPlayer, const void* pData, int nBytes)
{
    const D2PackedTradeStrc* ptPacked = (const D2PackedTradeStrc*)pData;
    D2ClientStrc* hClient = UnitGetClient(hPlayer);
#line 2428 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
    D2_ASSERT(hClient);
    D2TradeBufferStrc& tBuffer = sub_0000000140C83FA0(hClient);
    tBuffer.clear();
    D2GuardBuffer tGuard(D2UndoBuffer{ tBuffer });
    D2TradeCommandStrc* ptTrade = nullptr;
    if (!sub_0000000140DBA3C0(ptGame, ptPacked, &ptTrade, tBuffer))
        return 2;
    D2TradeStateStrc* ptState = nullptr;
    ClientGetTradeState(hClient, &ptState);
    if (ptTrade->n0B && (ptTrade->n01 == ptState->nOtherId || ptState->nOtherId == 0))
    {
        if (ptState->nOtherId == 0)
            ptState->nOtherId = ptTrade->n01;
        return sub_0000000140DB7D40(ptGame, hPlayer, hClient, ptState, false);
    }
    if (ptTrade->n0A != ptState->nKind)
    {
        if (!ptTrade->n0A)
            return sub_0000000140DB8000(ptGame, hPlayer, hClient, ptState);
        return sub_0000000140DB7F70(ptGame, hPlayer, hClient, ptState);
    }
    if (ptState->nOtherId && ptTrade->n01 == ptState->nOtherId && ptTrade->n05 == ptState->nTradeId)
    {
        if (ptTrade->n09)
            ptState->nAgreedId = ptState->nTradeId;
        else
            ptState->nAgreedId = 0;
        D2ClientStrc* ptOtherClient = nullptr;
        D2TradeStateStrc* ptOtherState = nullptr;
        UNIT* hOther = nullptr;
        if (!sub_0000000140DB7030(ptGame, ptState, &ptOtherState, &ptOtherClient, &hOther))
            return sub_0000000140DB7D40(ptGame, hPlayer, hClient, ptState, false);
        ptState->tItems.clear();
        D2TradeMoveStrc* ptMoves = (D2TradeMoveStrc*)(ptTrade + 1);
        for (int i = 0; i < ptTrade->nMoves; i++)
            ptState->tItems.push_back(D2TradeItemStrc{ ptMoves[i].nItemId, ptMoves[i].nKind, ptMoves[i].nPage, ptMoves[i].nX, ptMoves[i].nY, ptMoves[i].n10 });
        ptState->tPlaces.clear();
        D2TradeOtherStrc* ptOthers = (D2TradeOtherStrc*)(ptMoves + ptTrade->nMoves);
        for (int i = 0; i < ptTrade->nOthers; i++)
            ptState->tPlaces.push_back(D2TradePlaceStrc{ ptOthers[i].nItemId, ptOthers[i].nKind, ptOthers[i].nBodyLoc, ptOthers[i].nPage, ptOthers[i].nX, ptOthers[i].nY });
        int nResult = sub_0000000140DBA260(ptGame, hPlayer, hClient, ptState, hOther, ptOtherClient, ptOtherState);
        switch (nResult)
        {
        case 0:
            if (!sub_0000000140DB8080(ptGame, hClient, hPlayer, ptState, hOther, ptOtherState) || !sub_0000000140DB8080(ptGame, ptOtherClient, hOther, ptOtherState, hPlayer, ptState))
                return sub_0000000140DB7D40(ptGame, hPlayer, hClient, ptState, true);
            return 0;
        case 1:
            return sub_0000000140DB7D40(ptGame, hPlayer, hClient, ptState, true);
        case 2:
        {
            D2TradeDoneStrc tDone;
            memset(&tDone, 0, sizeof(tDone));
            tDone.nHeader = 46;
            tDone.nKind = 3;
            tDone.nOtherId = ptState->nOtherId;
            SCMD_SendRawPacket(hClient, &tDone, sizeof(tDone));
            ClientInitTradeState(hClient);
            D2TradeDoneStrc tOtherDone;
            memset(&tOtherDone, 0, sizeof(tOtherDone));
            tOtherDone.nHeader = 46;
            tOtherDone.nKind = 3;
            tOtherDone.nOtherId = ptOtherState->nOtherId;
            SCMD_SendRawPacket(ptOtherClient, &tOtherDone, sizeof(tOtherDone));
            ClientInitTradeState(ptOtherClient);
            sub_0000000140DB7C70(ptGame, hPlayer, hOther);
            return 0;
        }
        }
    }
    return 1;
}
