// Tells a client every state a unit has, with its stats, in as many packets as it takes.
#include "D2Assert.h"
#include <cstring>

struct D2ClientStrc;
// iblis: std:c++17
extern unsigned int gdwBitMasks[];   // 0x0000000146016440
struct UNIT;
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
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the records it takes are written out in this unit
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
int DataTablesGetNumStats(unsigned char);   // 0x000000014070C520
#include <cmath>
#define MAX_STATES 511
#define MAX_STATS 511
#define STATE_ONVAL_BUF_SIZE 244
#pragma pack(push, 1)
struct D2StatesPacketStrc
{
    unsigned char nHeader;                  // 0x00
    unsigned char nUnitType;                // 0x01
    int nUnitGUID;                          // 0x02
    unsigned char nLength;                  // 0x06
    unsigned char abData[STATE_ONVAL_BUF_SIZE];   // 0x07
};
#pragma pack(pop)
struct D2StateStatStrc
{
    int nStat;                              // 0x00
    int nValue;                             // 0x04
    unsigned short wParam;                  // 0x08
    D2ItemStatCostTxt* ptStat;              // 0x10
};
struct D2StateStatsStrc
{
    D2StateStatStrc* pData;                 // 0x00
    size_t nSize;                           // 0x08
    size_t nCapacity;                       // 0x10
    alignas(8) char acStorage[0x188];       // 0x18

    D2StateStatsStrc();   // 0x0000000140DF16E0
    ~D2StateStatsStrc();   // 0x0000000140DF1780
    void clear();   // 0x0000000140DF2290
    D2StateStatStrc& push_back();   // 0x0000000140DF1520
    bool empty();   // 0x0000000140DF2340
    D2StateStatStrc* begin();   // 0x0000000140DF2270
    D2StateStatStrc* end();   // 0x0000000140DF2380
};

void* sub_00000001409D1B40(UNIT*);   // 0x00000001409D1B40
// iblis: differs the records it takes are written out in this unit
int DataTablesGetNumStateBlocks(unsigned char);   // 0x00000001409D4040
unsigned char UnitGetGameVersion(UNIT*);   // 0x00000001409F3830
// iblis: differs the records it takes are written out in this unit
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
void BITMANIP_Initialize(D2BitBufferStrc*, void*, unsigned long long);   // 0x00000001419F3AF0
// iblis: differs the records it takes are written out in this unit
int BITMANIP_GetLowestSetBit(unsigned int);   // 0x00000001419F4450
// iblis: differs the records it takes are written out in this unit
D2StatesTxt* sub_000000014070C680(unsigned char, int);   // 0x000000014070C680
// iblis: differs the records it takes are written out in this unit
void* STATLIST_GetStatListFromUnitAndState(UNIT*, int);   // 0x0000000140911C30
// iblis: differs the records it takes are written out in this unit
int StatsGetStatsInList(void*, D2StatEx*, int);   // 0x00000001409156D0
// iblis: differs the records it takes are written out in this unit
D2ItemStatCostTxt* DataTablesGetItemStatCost(unsigned char, int);   // 0x0000000140506D80
// iblis: differs the records it takes are written out in this unit
unsigned long long BITMANIP_GetSize(D2BitBufferStrc*);   // 0x00000001419F3B90
// iblis: differs the records it takes are written out in this unit
void BitBufferPushInt(D2BitBufferStrc*, int, int, const char*, int);   // 0x00000001419F3BD0
// iblis: differs the records it takes are written out in this unit
void SCMD_SendRawPacket(D2ClientStrc*, void*, unsigned long long);   // 0x0000000140C7C710
// iblis: differs the records it takes are written out in this unit

// Blizzard's names, as the asserts have them; the verified tree calls these functions otherwise.
#define StatsGetState StatsGetState_1409D1C80

// 0x0000000140DEEFB0
void UnitSendStates(UNIT* hUnit, D2ClientStrc* hClient)
{
#line 378 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
    D2_ASSERT(DataTablesGetNumStates(UnitGetGameVersion(hUnit)) <= MAX_STATES);
    D2_ASSERT(DataTablesGetNumStats(UnitGetGameVersion(hUnit)) <= MAX_STATS);
    D2_ASSERT(DataTablesGetNumStateBlocks(UnitGetGameVersion(hUnit)) <= MAX_STATE_BLOCKS);
#line 382 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit || !hClient)
        return;
    void* pStates = sub_00000001409D1B40(hUnit);
    int nBlocks = DataTablesGetNumStateBlocks(UnitGetGameVersion(hUnit));
    unsigned int adwStates[MAX_STATE_BLOCKS];
    memcpy(adwStates, pStates, nBlocks * sizeof(unsigned int));
    int block = 0;
    int nFirst = 0;
    int flag = 0;
    bool bMore = true;
    D2StateStatsStrc tStats;
    const size_t nEmptyBits = 1;
    while (bMore)
    {
        D2StatesPacketStrc tPacket;
        tPacket.nHeader = 170;
        tPacket.nUnitType = UnitGetType(hUnit);
#line 406 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
        tPacket.nUnitGUID = UnitGetIdEx(hUnit, __FILE__, __LINE__);
        D2BitBufferStrc tBuffer;
        D2BitBufferStrc* ptBuffer = &tBuffer;
        BITMANIP_Initialize(ptBuffer, tPacket.abData, sizeof(tPacket.abData));
        size_t len;
        for (; block < nBlocks; ++block, nFirst += 32)
        {
            flag = BITMANIP_GetLowestSetBit(adwStates[block]);
            while (flag >= 0)
            {
                size_t nBits = 18;
                tStats.clear();
                int state = flag + nFirst;
                D2StatesTxt* ptStatesTxt = sub_000000014070C680(UnitGetGameVersion(hUnit), state);
                if (!ptStatesTxt || ptStatesTxt->anFlags[0] & gdwBitMasks[0])
                {
                    (&adwStates[block])[flag >> 5] &= g_00000001460164C0[flag & 31];
                    flag = BITMANIP_GetLowestSetBit(adwStates[block]);
                    continue;
                }
#line 430 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
                D2_ASSERT(StatsGetState(hUnit, state));
                void* ptStatList = STATLIST_GetStatListFromUnitAndState(hUnit, state);
                if (ptStatList)
                {
                    D2StatEx atStats[16];
                    int nStats = StatsGetStatsInList(ptStatList, atStats, 16);
                    if (nStats > 0)
                    {
                        ++nBits;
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
#line 459 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
                                    D2_ASSERT(nValue > -(1 << (ptStat->bSendBits - 1)) && nValue < (1 << (ptStat->bSendBits - 1)));
                                    nValue = D2_MIN(D2_MAX(nValue, -(1 << (ptStat->bSendBits - 1))), (1 << (ptStat->bSendBits - 1)) - 1);
                                }
                                else
                                {
#line 464 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
                                    D2_ASSERT(nValue >= 0 && nValue < (1 << ptStat->bSendBits));
                                    nValue = D2_MIN(D2_MAX(nValue, 0), (1 << ptStat->bSendBits) - 1);
                                }
                            }
                            D2StateStatStrc& tStat = tStats.push_back();
                            tStat.ptStat = ptStat;
                            tStat.nStat = nStat;
                            nBits += 9;
                            if (ptStat->bSendParamBits)
                            {
#line 476 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
                                D2_ASSERT(wParam < (1 << ptStat->bSendParamBits));
                                tStat.wParam = wParam;
                                nBits += ptStat->bSendParamBits;
                            }
                            tStat.nValue = nValue;
                            nBits += ptStat->bSendBits;
                        }
                        nBits += 9;
                    }
                    else
                    {
                        ++nBits;
                    }
                }
                else
                {
                    ++nBits;
                }
                size_t nBytes = (size_t)ceil(nBits / 8.0);
                size_t nTotal = BITMANIP_GetSize(ptBuffer) + (tPacket.abData - &tPacket.nHeader) + nBytes;
                if (nTotal >= STATE_ONVAL_BUF_SIZE)
                    goto SEND;
#line 504 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
                BitBufferPushInt(ptBuffer, state, 9, __FILE__, __LINE__);
                if (tStats.empty())
                {
#line 509 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
                    BitBufferPushInt(ptBuffer, 0, 1, __FILE__, __LINE__);
                }
                else
                {
#line 513 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
                    BitBufferPushInt(ptBuffer, 1, 1, __FILE__, __LINE__);
                    for (const D2StateStatStrc& tStat : tStats)
                    {
#line 516 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
                        BitBufferPushInt(ptBuffer, tStat.nStat, 9, __FILE__, __LINE__);
                        if (tStat.ptStat->bSendParamBits)
                        {
#line 519 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
                            BitBufferPushInt(ptBuffer, tStat.wParam, tStat.ptStat->bSendParamBits, __FILE__, __LINE__);
                        }
#line 521 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
                        BitBufferPushInt(ptBuffer, tStat.nValue, tStat.ptStat->bSendBits, __FILE__, __LINE__);
                    }
#line 523 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
                    BitBufferPushInt(ptBuffer, 511, 9, __FILE__, __LINE__);
                }
                (&adwStates[block])[flag >> 5] &= g_00000001460164C0[flag & 31];
                flag = BITMANIP_GetLowestSetBit(adwStates[block]);
            }
        }
        bMore = false;
    SEND:
#line 533 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
        BitBufferPushInt(ptBuffer, 511, 9, __FILE__, __LINE__);
        len = BITMANIP_GetSize(ptBuffer) + (tPacket.abData - &tPacket.nHeader);
#line 536 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
        D2_ASSERT(len < STATE_ONVAL_BUF_SIZE);
        tPacket.nLength = len;
        SCMD_SendRawPacket(hClient, &tPacket, len);
    }
}
