// Tells a client about the states of a unit that have changed, with the stats that come with them.
#include "D2Assert.h"
#include <cstring>

struct D2ClientStrc;
// iblis: std:c++17
extern unsigned int gdwBitMasks[];   // 0x0000000146016440
struct UNIT;
int StatsTestStateChanged(UNIT*, int);   // 0x00000001409D1EC0
extern unsigned int g_00000001460164C0[];   // 0x00000001460164C0
// iblis: differs the records it takes are written out in this unit
#include <cstring>
#define MAX_STATE_BLOCKS 16
#define D2_MAX(a, b) ((a) > (b) ? (a) : (b))
#define D2_MIN(a, b) ((a) < (b) ? (a) : (b))
struct D2StatEx
{
    int nLayerStat;                         // 0x00
    int nValue;                             // 0x04
};
struct D2StatesTxt
{
    char _unk0x000[0x10];
    unsigned char anFlags[4];               // 0x010
};
struct D2ItemStatCostTxt
{
    char _unk0x000[0x4];
    unsigned char anFlags[4];               // 0x004
    unsigned char bSendBits;                // 0x008
    unsigned char bSendParamBits;           // 0x009
};
struct D2BitBufferStrc
{
    void* ap00[6];                          // 0x00
};
#pragma pack(push, 1)
struct D2StatePacketStrc
{
    unsigned char nHeader;                  // 0x00
    unsigned char nUnitType;                // 0x01
    unsigned char nLength;                  // 0x02
    unsigned short nState;                  // 0x03
    int nUnitGUID;                          // 0x05
    unsigned char abData[244];              // 0x09
};
#pragma pack(pop)

void* sub_00000001409D1B70(UNIT*);   // 0x00000001409D1B70
// iblis: differs the records it takes are written out in this unit
int DataTablesGetNumStateBlocks(unsigned char);   // 0x00000001409D4040
unsigned char UnitGetGameVersion(UNIT*);   // 0x00000001409F3830
// iblis: differs the records it takes are written out in this unit
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
int BITMANIP_GetLowestSetBit(unsigned int);   // 0x00000001419F4450
// iblis: differs the records it takes are written out in this unit
D2StatesTxt* sub_000000014070C680(unsigned char, int);   // 0x000000014070C680
// iblis: differs the records it takes are written out in this unit
int StatsGetState_1409D1C80(void*, int);   // 0x00000001409D1C80
void* STATLIST_GetStatListFromUnitAndState(UNIT*, int);   // 0x0000000140911C30
// iblis: differs the records it takes are written out in this unit
int StatsGetStatsInList(void*, D2StatEx*, int);   // 0x00000001409156D0
// iblis: differs the records it takes are written out in this unit
void BITMANIP_Initialize(D2BitBufferStrc*, void*, unsigned long long);   // 0x00000001419F3AF0
// iblis: differs the records it takes are written out in this unit
D2ItemStatCostTxt* DataTablesGetItemStatCost(unsigned char, int);   // 0x0000000140506D80
// iblis: differs the records it takes are written out in this unit
void DebugTrace(const char*, ...);   // 0x0000000141962F20
void BitBufferPushInt(D2BitBufferStrc*, int, int, const char*, int);   // 0x00000001419F3BD0
// iblis: differs the records it takes are written out in this unit
unsigned long long BITMANIP_GetSize(D2BitBufferStrc*);   // 0x00000001419F3B90
// iblis: differs the records it takes are written out in this unit
void SCMD_SendRawPacket(D2ClientStrc*, void*, unsigned long long);   // 0x0000000140C7C710
// iblis: differs the records it takes are written out in this unit
void D2GAME_PACKETS_SendPacket0xA7_StateOn(D2ClientStrc*, unsigned char, int, int);   // 0x0000000140C7B2F0
// iblis: differs the records it takes are written out in this unit
void D2GAME_PACKETS_SendPacket0xA9_StateOff(D2ClientStrc*, unsigned char, int, int);   // 0x0000000140C7B350
// iblis: differs the records it takes are written out in this unit

// 0x0000000140DEFC30
void UnitSendStatesChangeEx(UNIT* hUnit, D2ClientStrc* hClient)
{
#line 550 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
    D2_ASSERT(DataTablesGetNumStateBlocks(UnitGetGameVersion(hUnit)) <= MAX_STATE_BLOCKS);
#line 552 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit || !hClient)
        return;
    void* pStates = sub_00000001409D1B70(hUnit);
    int nBlocks = DataTablesGetNumStateBlocks(UnitGetGameVersion(hUnit));
    unsigned int adwStates[MAX_STATE_BLOCKS];
    memcpy(adwStates, pStates, nBlocks * sizeof(unsigned int));
    unsigned char nUnitType = UnitGetType(hUnit);
#line 564 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
    int nUnitGUID = UnitGetIdEx(hUnit, __FILE__, __LINE__);
    for (int block = 0, nFirst = 0; block < nBlocks; ++block, nFirst += 32)
    {
        int flag = BITMANIP_GetLowestSetBit(adwStates[block]);
        while (flag >= 0)
        {
#line 571 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
            D2_ASSERT(!(block == 0 && flag == 0));
            (&adwStates[block])[flag >> 5] &= g_00000001460164C0[flag & 31];
            int state = flag + nFirst;
#line 574 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
            D2_ASSERT(StatsTestStateChanged(hUnit, state));
            D2StatesTxt* ptStatesTxt = sub_000000014070C680(UnitGetGameVersion(hUnit), state);
            if (!ptStatesTxt)
            {
                flag = BITMANIP_GetLowestSetBit(adwStates[block]);
                continue;
            }
            if (ptStatesTxt->anFlags[0] & gdwBitMasks[0])
            {
                flag = BITMANIP_GetLowestSetBit(adwStates[block]);
                continue;
            }
            if (StatsGetState_1409D1C80(hUnit, state))
            {
                void* ptStatList = STATLIST_GetStatListFromUnitAndState(hUnit, state);
                if (ptStatList)
                {
                    D2StatEx atStats[16];
                    int nStats = StatsGetStatsInList(ptStatList, atStats, 16);
                    if (nStats > 0)
                    {
                        D2BitBufferStrc tBuffer;
                        D2StatePacketStrc tPacket;
                        tPacket.nHeader = 168;
                        tPacket.nUnitType = nUnitType;
                        tPacket.nUnitGUID = nUnitGUID;
                        tPacket.nState = state;
                        D2BitBufferStrc* ptBuffer = &tBuffer;
                        BITMANIP_Initialize(ptBuffer, tPacket.abData, sizeof(tPacket.abData));
                        for (int i = 0; i < nStats; ++i)
                        {
                            int nStat = atStats[i].nLayerStat >> 16 & 0xFFFF;
                            unsigned short wParam = atStats[i].nLayerStat & 0xFFFF;
                            int nValue = atStats[i].nValue;
                            D2ItemStatCostTxt* ptStat = DataTablesGetItemStatCost(UnitGetGameVersion(hUnit), nStat);
                            if (!ptStat)
                                continue;
                            if (ptStat->bSendBits <= 0)
                                continue;
                            if (ptStat->bSendBits < 32)
                            {
                                if (ptStat->anFlags[0] & gdwBitMasks[1])
                                {
                                    if (nValue <= -(1 << (ptStat->bSendBits - 1)) || nValue >= (1 << (ptStat->bSendBits - 1)))
                                        DebugTrace("Stat:%d value:%d out of bounds in UnitSendStatesChangeEx", nStat, nValue);
#line 635 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
                                    D2_ASSERT(nValue > -(1 << (ptStat->bSendBits - 1)) && nValue < (1 << (ptStat->bSendBits - 1)));
                                    nValue = D2_MIN(D2_MAX(nValue, -(1 << (ptStat->bSendBits - 1))), (1 << (ptStat->bSendBits - 1)) - 1);
                                }
                                else
                                {
#line 640 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
                                    D2_ASSERT(nValue >= 0 && nValue < (1 << ptStat->bSendBits));
                                    nValue = D2_MIN(D2_MAX(nValue, 0), (1 << ptStat->bSendBits) - 1);
                                }
                            }
#line 644 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
                                BitBufferPushInt(ptBuffer, nStat, 9, __FILE__, __LINE__);
                            if (ptStat->bSendParamBits)
                            {
#line 647 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
                                D2_ASSERT(wParam < (1 << ptStat->bSendParamBits));
#line 648 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
                                BitBufferPushInt(ptBuffer, wParam, ptStat->bSendParamBits, __FILE__, __LINE__);
                            }
#line 650 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
                                BitBufferPushInt(ptBuffer, nValue, ptStat->bSendBits, __FILE__, __LINE__);
                        }
#line 652 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
                                BitBufferPushInt(ptBuffer, 511, 9, __FILE__, __LINE__);
                        unsigned long long len = BITMANIP_GetSize(ptBuffer) + (tPacket.abData - &tPacket.nHeader);
#line 655 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
                        D2_ASSERT(len < 0xff);
                        tPacket.nLength = len;
                        SCMD_SendRawPacket(hClient, &tPacket, len);
                    }
                    else
                    {
                        D2GAME_PACKETS_SendPacket0xA7_StateOn(hClient, nUnitType, nUnitGUID, state);
                    }
                }
                else
                {
                    D2GAME_PACKETS_SendPacket0xA7_StateOn(hClient, nUnitType, nUnitGUID, state);
                }
            }
            else
            {
                D2GAME_PACKETS_SendPacket0xA9_StateOff(hClient, nUnitType, nUnitGUID, state);
            }
            flag = BITMANIP_GetLowestSetBit(adwStates[block]);
        }
    }
}
