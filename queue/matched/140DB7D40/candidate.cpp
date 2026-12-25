// Answers a player's press on the trade button, and tells his partner of it, when there is one.
#include <cstring>

struct D2GameStrc;
struct UNIT;
// iblis: std:c++17
#include <string.h>
struct D2ClientStrc;
struct D2TradeRequestStrc
{
    int nId;                                // 0x00
};
bool sub_0000000140DB7030(D2GameStrc*, D2TradeRequestStrc*, D2TradeRequestStrc**, D2ClientStrc**, UNIT**);   // 0x0000000140DB7030
// iblis: differs the records it takes are written out in this unit
bool sub_0000000140DB6E60(D2GameStrc*, D2ClientStrc*, UNIT*, int, D2TradeRequestStrc**, D2ClientStrc**, UNIT**);   // 0x0000000140DB6E60
// iblis: differs the records it takes are written out in this unit
#pragma pack(push, 1)
struct D2GSPacketSrv2E
{
    unsigned char nHeader;                  // 0x00
    unsigned char nAction;                  // 0x01
    int nId;                                // 0x02
};
#pragma pack(pop)

void SCMD_SendRawPacket(D2ClientStrc*, const void*, int);   // 0x0000000140C7C710
// iblis: differs the records it takes are written out in this unit
void sub_0000000140DB7C70(D2GameStrc*, UNIT*, UNIT*);   // 0x0000000140DB7C70
// iblis: differs the records it takes are written out in this unit
void ClientInitTradeState(D2ClientStrc*);   // 0x0000000140C86070
// iblis: differs the records it takes are written out in this unit
void sub_0000000140DB7C20(D2GameStrc*, UNIT*);   // 0x0000000140DB7C20
// iblis: differs the records it takes are written out in this unit
void sub_0000000140DB7A60(D2GameStrc*, UNIT*);   // 0x0000000140DB7A60
// iblis: differs the records it takes are written out in this unit

// 0x0000000140DB7D40
int sub_0000000140DB7D40_AnswerTrade(D2GameStrc* ptGame, UNIT* hPlayer, D2ClientStrc* ptClient, D2TradeRequestStrc* ptRequest, bool bAccept)
{
    if (!ptRequest->nId)
        return 0;
    D2GSPacketSrv2E tAnswer;
    memset(&tAnswer, 0, sizeof(tAnswer));
    tAnswer.nHeader = 0x2E;
    tAnswer.nAction = bAccept ? 4 : 2;
    tAnswer.nId = ptRequest->nId;
    SCMD_SendRawPacket(ptClient, &tAnswer, sizeof(tAnswer));
    D2ClientStrc* ptOther = nullptr;
    D2TradeRequestStrc* ptOtherRequest = nullptr;
    UNIT* hOther = nullptr;
    bool bFound = sub_0000000140DB7030(ptGame, ptRequest, &ptOtherRequest, &ptOther, &hOther);
    if (!bFound)
        bFound = sub_0000000140DB6E60(ptGame, ptClient, hPlayer, ptRequest->nId, &ptOtherRequest, &ptOther, &hOther);
    if (bFound)
    {
        if (!ptOtherRequest->nId)
            ptOtherRequest->nId = ptRequest->nId;
        D2GSPacketSrv2E tNotice;
        memset(&tNotice, 0, sizeof(tNotice));
        tNotice.nHeader = 0x2E;
        tNotice.nAction = bAccept ? 4 : 2;
        tNotice.nId = ptOtherRequest->nId;
        SCMD_SendRawPacket(ptOther, &tNotice, sizeof(tNotice));
        sub_0000000140DB7C70(ptGame, hPlayer, hOther);
        ClientInitTradeState(ptOther);
    }
    else
    {
        sub_0000000140DB7C20(ptGame, hPlayer);
        sub_0000000140DB7A60(ptGame, hPlayer);
    }
    ClientInitTradeState(ptClient);
    return 0;
}
