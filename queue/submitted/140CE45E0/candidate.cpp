// Handles a client that sells an item to a trader, and notes the sale.
#include "D2Assert.h"
#include <cstring>

struct UNIT;
// iblis: std:c++17
#include <string.h>
struct D2ItemCellStrc
{
    unsigned short nX;                      // 0x00
    unsigned short nY;                      // 0x02
};
struct D2EventTimeStrc
{
    const void* pTime;                      // 0x00

    D2EventTimeStrc(const D2EventTimeStrc& tOther);
};
struct D2SellCallStrc
{
    void* pCall;                            // 0x00

    D2SellCallStrc(const D2SellCallStrc& tOther);
};
#pragma pack(push, 1)
struct D2CommandStrc
{
    unsigned char nCmd;                     // 0x00
    int n01;                                // 0x01
    int nNpcId;                             // 0x05
    int nItemId;                            // 0x09
    unsigned short nX;                      // 0x0D
    unsigned short nY;                      // 0x0F
    unsigned short nToX;                    // 0x11
    unsigned short nToY;                    // 0x13
    unsigned char n15;                      // 0x15
    unsigned char n16;                      // 0x16
    unsigned char nFlags;                   // 0x17
};
#pragma pack(pop)
struct D2GameStrc;
struct D2SellEventStrc
{
    void* ap00[5];                          // 0x00

    D2SellEventStrc(int nPlayerId, D2GameStrc*& ptGame, D2CommandStrc& command);   // 0x0000000140D06960
};
D2SellCallStrc sub_0000000140CFDED0(D2SellEventStrc&& tEvent);   // 0x0000000140CFDED0
D2EventTimeStrc EVENTS_MakeTime(const long long& nTime);   // 0x0000000140CFDD50
// iblis: differs the records it takes are written out in this unit
struct D2EventQueueStrc
{
    char n00;                               // 0x00

    void Post(const char* szName, const D2EventTimeStrc& tTime, const D2SellCallStrc& tCall);   // 0x0000000140CFD950
};
struct D2EventClockStrc
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual long long GetTime();
};
struct D2ClockHolderStrc
{
    char n00;                               // 0x00

    D2EventClockStrc* operator->();   // 0x0000000140BA3EF0
};
struct D2GameStrc
{
    char _unk0x000[0x5818];
    D2EventQueueStrc tEvents;               // 0x5818
    char _unk0x5819[0x15297];
    D2ClockHolderStrc tClock;               // 0x1AAB0
};
void* sub_0000000140DF8C70(UNIT*, int, unsigned int);   // 0x0000000140DF8C70
int sub_0000000140DF2860(D2GameStrc*, UNIT*, void*, int, int, D2ItemCellStrc, int, D2ItemCellStrc, int, bool, bool);   // 0x0000000140DF2860
// iblis: differs the records it takes are written out in this unit

int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30

// 0x0000000140CE45E0
int Handle_CCMD_SELL_TRANSACTION(D2GameStrc* ptGame, UNIT* hPlayer, const void* pData, int len)
{
    D2CommandStrc command;
#line 6040 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT(len == sizeof(command));
    memcpy(&command, pData, len);
    long long nTime = ptGame->tClock->GetTime();
    int nResult = sub_0000000140DF2860(ptGame, hPlayer, sub_0000000140DF8C70(hPlayer, command.nItemId, 50), command.nNpcId, command.n16, D2ItemCellStrc{ command.nToX, command.nToY }, command.n15, D2ItemCellStrc{ command.nX, command.nY }, command.n01, command.nFlags & 1, false);
    if (nResult != 4)
        return nResult;
#line 6063 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    ptGame->tEvents.Post("", EVENTS_MakeTime(nTime), sub_0000000140CFDED0(D2SellEventStrc(UnitGetIdEx(hPlayer, __FILE__, __LINE__), ptGame, command)));
    return 0;
}
