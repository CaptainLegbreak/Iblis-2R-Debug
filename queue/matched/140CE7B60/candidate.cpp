// Handles a client that asks something of another player for the party: to invite, join, leave and the like.
#include "D2Assert.h"
#include <cstring>

struct D2GameStrc;
struct UNIT;
// iblis: std:c++17
#include <string.h>
#pragma pack(push, 1)
struct D2CommandStrc
{
    unsigned char nCmd;                     // 0x00
    unsigned char nParam;                   // 0x01
    int nPlayerId;                          // 0x02
};
#pragma pack(pop)
struct D2ParamError
{
    void* ap00[3];                          // 0x00

    D2ParamError(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D04470
};
int sub_0000000140D40A60(const D2ParamError& tError);   // 0x0000000140D40A60
// iblis: differs the records it takes are written out in this unit
struct D2PlayerError
{
    void* ap00[3];                          // 0x00

    D2PlayerError(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D02340
};
int sub_0000000140D2E840(const D2PlayerError& tError);   // 0x0000000140D2E840
// iblis: differs the records it takes are written out in this unit
struct D2PartyError
{
    void* ap00[3];                          // 0x00

    D2PartyError(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D019D0
};
int sub_0000000140D29CC0(const D2PartyError& tError);   // 0x0000000140D29CC0
// iblis: differs the records it takes are written out in this unit

UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
// iblis: differs the records it takes are written out in this unit
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the records it takes are written out in this unit
bool sub_0000000140F24740(D2GameStrc*, UNIT*, UNIT*, int, bool);   // 0x0000000140F24740
// iblis: differs the records it takes are written out in this unit

// 0x0000000140CE7B60
int Handle_CCMD_PARTYPARAM(D2GameStrc* ptGame, UNIT* hPlayer, const void* pData, int len)
{
    D2CommandStrc command;
#line 6777 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT(sizeof(command) == len);
    memcpy(&command, pData, len);
    if ((command.nParam & 127) >= 8)
        return sub_0000000140D40A60(D2ParamError(ptGame, hPlayer, command));
    UNIT* hOther = SUNIT_GetServerUnit(ptGame, 0, command.nPlayerId);
    if (!hOther || (hOther == hPlayer && (command.nParam & 127) != 7) || (hOther != hPlayer && (command.nParam & 127) == 7) || StatsGetState_1409D1C80(hOther, 7) || StatsGetState_1409D1C80(hOther, 186))
        return sub_0000000140D2E840(D2PlayerError(ptGame, hPlayer, command));
    if (!sub_0000000140F24740(ptGame, hPlayer, hOther, command.nParam & 127, command.nParam > 127))
        return sub_0000000140D29CC0(D2PartyError(ptGame, hPlayer, command));
    return 0;
}
