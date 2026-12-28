// Source/D2Game/Debug/SDebugReader.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 21 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstdlib>
#include <new>
#include "D2R/Game.h"
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"
#include "D2Game/DebugPrivate.h"


struct Array_140572060;
struct Array_140DAFA20;
struct D2AssertSite;
struct D2DebugString;
struct D2DebugWriter;
struct D2DrlgRoomStrc;
struct D2InventoryStrc;
struct D2MinionFunction;
struct D2MonsterRegionListStrc;
struct D2MonsterRegionStrc;
struct D2PetDebugData;
struct D2StatArray;
struct D2StatEntryStrc;
struct D2StatListStrc;
struct D2SubstTxt;
struct D2WriteMinion;
struct D2WriteStats;
struct Object_140A0D9D0_1;
struct Object_140B159B0;
struct Object_140B159B0_3;
struct Object_140C941A0_1;
struct Object_140DAA7F0;
struct Object_140DAA7F0_1;
struct Object_140DAA7F0_2;
struct Object_140DAA7F0_3;
struct Object_140DAAA40;
struct Object_140DAB720;
struct Object_140DAB720_1;
struct Object_140DAB820;
struct Object_140DAB820_1;
struct Object_140DABC20;
struct Object_140DABC20_1;
struct Object_140DABC20_2;
struct Object_140DABE70;
struct Object_140DABE70_1;
struct Object_140DABE70_2;
struct Object_140DABE70_3;
struct Object_140DABE70_4;
struct Object_140DABE70_5;
struct Object_140DABE70_6;
struct Object_140DABE70_7;
struct Object_140DABE70_8;
struct Object_140DAD380;
struct Object_140DAD600;
struct Object_140DAD7F0;
struct Object_140DADC00;
struct Object_140DADCE0;
struct Object_140DADCE0_1;
struct Object_140DADCE0_2;
struct Object_140DADCE0_3;
struct Object_140DADCE0_4;
struct Object_140DAE070;
struct Object_140DAE210;
struct Object_140DAE210_1;
struct Object_140DAE210_2;
struct Object_140DAE210_3;
struct Object_140DAE210_4;
struct Object_140DAE210_5;
struct Object_140DAE210_6;
struct Object_140DAE210_7;
struct Object_140DAF190;
struct Object_140DAF190_1;
struct Object_140DAF190_2;
struct Object_140DAF190_3;
struct Object_140DAF190_4;
struct Object_140DAF190_5;
struct Object_140DAFB90_Arg3;
struct Object_14379ECC0;

typedef int int32;
enum class Byte : unsigned char {};

struct Array_140572060
{
    ~Array_140572060();   // 0x0000000140572060
    void* _unk0x00[1];
};
struct Array_140DAFA20
{
    void* pData;                            // 0x00
    unsigned long long nSize;               // 0x08
    unsigned long long nCapacity : 63;      // 0x10
    unsigned long long bFixed : 1;
};
struct D2DebugString
{
    char ab00[0x60];                        // 0x00

    D2DebugString();   // 0x00000001405715E0
    ~D2DebugString();   // 0x0000000140572060
    void Format(const char* szFormat, ...);   // 0x00000001404109E0
    const char* c_str() const;   // 0x000000014033DC20
};
struct D2DebugWriter
{
    void* p00;                              // 0x00

    void WriteBool(const char* szName, unsigned char bValue, int nIndex);   // 0x0000000140B157D0
    void WriteShort(const char* szName, unsigned short nValue, int nIndex);   // 0x0000000140B15820
    void WriteInt(const char* szName, int nValue, int nIndex);   // 0x0000000140B15870
    void WriteLong(const char* szName, long long nValue, int nIndex);   // 0x0000000140B158C0
};
struct D2DrlgRoomStrc
{
    char _unk0x00[0x1C0];
    long long nDrlgId;                      // 0x1C0
};
struct D2MinionFunction
{
    void* ap00[5];                          // 0x00

    D2MinionFunction(D2WriteMinion tWrite);   // 0x0000000140DACC10
    D2MinionFunction(const D2MinionFunction& tOther);
    ~D2MinionFunction();
};
struct D2MonsterRegionStrc
{
    char _unk0x00[0x2EC];
    int n2EC;                               // 0x2EC
    unsigned char n2F0;                     // 0x2F0
};
struct D2PetDebugData
{
    int32 index;                            // 0x00
    D2DebugWriter* ptWriter;                // 0x08

    D2PetDebugData(D2DebugWriter& tWriter);   // 0x0000000140DAD600
};
struct D2StatEntryStrc
{
    int nLayerStat;                         // 0x00
    int nValue;                             // 0x04
};
struct D2StatArray
{
    D2StatEntryStrc atStats[1022];          // 0x0000

    unsigned long long size() const;   // 0x0000000140DAFF00
    D2StatEntryStrc* data();   // 0x0000000140DAFAA0
    D2StatEntryStrc& operator[](unsigned long long nIndex);   // 0x0000000140DAD8B0
};
struct D2SubstTxt
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x7F];
    unsigned char n8C;                      // 0x8C
};
struct D2WriteMinion
{
    D2DebugWriter* ptWriter;                // 0x00
    int* pnCount;                           // 0x08

    D2WriteMinion(D2DebugWriter& tWriter, int& nCount);   // 0x0000000140DAD1E0
};
struct D2WriteStats
{
    D2DebugWriter* ptWriter;                // 0x00

    D2WriteStats(D2DebugWriter& tWriter);   // 0x0000000140DAD180
    bool Write(const char* szName, D2StatArray& tStats, int nStats) const;   // 0x0000000140DADCE0
};
#pragma pack(push, 1)
struct alignas(8) Object_140DAA7F0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    int n02;                            // 0x02
    int n06;                            // 0x06
    int a0A[3];
    char _unk0x16[0x2];
    unsigned char n18;                  // 0x18
    unsigned char n19;                  // 0x19
    int n1A;                            // 0x1A
    char _unk0x1E[0x4];
    int a22[5];
    char _unk0x36[0x2];
    unsigned char n38;                  // 0x38
    int n39;                            // 0x39
    int a3D[2];
    unsigned int n45;                   // 0x45
    unsigned char n49;                  // 0x49
    char _unk0x4A[0x1EA];
    int n234;                           // 0x234
};
#pragma pack(pop)
struct Object_140DAA7F0_1
{
    void* _unk0x00[7];
};
struct Object_140DAA7F0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_140DAA7F0_3
{
    char _unk0x00[0x1AAA8];
    Object_140DAA7F0_2* p1AAA8;         // 0x1AAA8
};
struct Object_140DAAA40
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
};
struct Object_140DAB720
{
    void* _unk0x00[5];
};
struct Object_140DAB720_1
{
    char _unk0x00[0x2238];
    unsigned char n2238;                    // 0x2238
    char _unk0x2239[0x3FF];
    unsigned char n2638;                    // 0x2638
    char _unk0x2639[0x3FF];
    unsigned char n2A38;                    // 0x2A38
};
struct Object_140DAB820
{
    char _unk0x00[0x104];
    unsigned char n104;                     // 0x104
    char _unk0x105[0x1];
    unsigned char n106;                     // 0x106
    char _unk0x107[0xD1];
    void* ap1D8[1];                         // 0x1D8
    char _unk0x1E0[0x5650];
    unsigned char n5830;                    // 0x5830
    char _unk0x5831[0x1F07];
    unsigned char n7738;                    // 0x7738
    char _unk0x7739[0x12E97];
    int n1A5D0;                             // 0x1A5D0
    int n1A5D4;                             // 0x1A5D4
};
struct Object_140DAB820_1
{
    int n00;                                // 0x00
    char _unk0x04[0x8C];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x6FF];
};
struct Object_140DABC20
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140DABC20_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x54];
    unsigned char n60;                      // 0x60
};
struct Object_140DABC20_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x8];
    int n14;                                // 0x14
};
struct Object_140DABE70
{
    char _unk0x00[0xA0];
    unsigned char nA0;                      // 0xA0
};
struct Object_140DABE70_1
{
    char _unk0x00[0x1AAA8];
    Object_140DABE70* p1AAA8;               // 0x1AAA8
};
struct Object_140DABE70_2
{
    void* _unk0x00[3];
};
struct Object_140DABE70_3
{
    void* _unk0x00[3];
};
struct Object_140DABE70_4
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    Object_140DABE70_6* p10;                // 0x10
    unsigned char n18;                      // 0x18
};
struct Object_140DABE70_5
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_140DABE70_6
{
    char _unk0x00[0x2];
    short n02;                              // 0x02
    char _unk0x04[0x4C];
    unsigned char n50;                      // 0x50
};
struct Object_140DABE70_7
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140DABE70_8
{
    void* _unk0x00[3];
};
struct Object_140DAD380
{
    char _unk0x00[0x98];
    unsigned char n98;                  // 0x98
};
struct Object_140DAD600
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
};
struct Object_140DAD7F0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x9F];
    unsigned char nA0;                      // 0xA0
};
struct Object_140DADC00
{
    void* p00;                          // 0x00
};
struct Object_140DADCE0
{
    long long _unk0x00[12];
};
struct Object_140DADCE0_1
{
    long long _unk0x00[12];
};
struct Object_140DADCE0_2
{
    void* p00;                          // 0x00
};
struct Object_140DADCE0_3
{
    void* p00;                          // 0x00
};
struct Object_140DADCE0_4
{
    long long _unk0x00[12];
};
struct Object_140DAE070
{
    void* p00;                              // 0x00
    int* p08;                               // 0x08
};
struct Object_140DAE210
{
    void* p00;                          // 0x00
};
struct Object_140DAE210_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x3F];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x697];
    int n6F8;                           // 0x6F8
};
struct Object_140DAE210_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_140DAE210_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    char _unk0x24[0x4];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x5F];
    int n88;                            // 0x88
    int n8C;                            // 0x8C
    unsigned char n90;                  // 0x90
};
struct Object_140DAE210_4
{
    long long _unk0x00[8];
};
struct Object_140DAE210_5
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_140DAE210_6
{
    long long _unk0x00[8];
};
struct Object_140DAE210_7
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_140DAF190
{
    int n00;                            // 0x00
};
struct Object_140DAF190_1
{
    Object_140DAF190* p00;              // 0x00
    Object_140DAF190_2* p08;            // 0x08
    Object_140DAF190_4* p10;            // 0x10
    void* p18;                          // 0x18
};
struct Object_140DAF190_2
{
    unsigned char n00;                  // 0x00
};
struct Object_140DAF190_3
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
};
struct Object_140DAF190_4
{
    Object_140DAF190_3* p00;            // 0x00
};
struct Object_140DAF190_5
{
    int n00;                            // 0x00
};
struct Object_140DAFB90_Arg3
{
    char _unk0x00[0x18];
};

extern char g_00000001499D9B30[];   // 0x00000001499D9B30
extern char gszEmptyAssertText[];   // 0x0000000145B8E87C


void sub_0000000140D77FF0(D2GameStrc*, UNIT*, void (*)(D2GameStrc*, UNIT*, UNIT*, void*), void*, bool);   // 0x0000000140D77FF0
// iblis: differs the caller's types

static void sub_0000000140DAAA40(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, Object_140DAAA40* pArg4);
static void sub_0000000140DAAB80_WriteUnit(D2GameStrc* ptGame, D2DebugWriter& tWriter, int nId, int nType);
static void sub_0000000140DAB720(Object_140DAB720_1* pArg1, void* pArg2, int nArg3, int nArg4);
static void sub_0000000140DAB820(Object_140DAB820* pArg1, void* pArg2, int nArg3, int nArg4);
static void sub_0000000140DABC20(Object_140DABC20* pArg1, void* pArg2, int nArg3, int nArg4);
static void DebugData_PopulateTreasure(Object_140DABE70_1* pArg1, void* pArg2, void* pArg3);
static void sub_0000000140DAC1E0(void* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5);
static void sub_0000000140DAC260(void* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6);
static void sub_0000000140DADAC0(void** pArg1, D2SubstTxt* pArg2, int nArg3);
bool sub_0000000140DADCE0(Object_140DADCE0_3* pArg1, void* pArg2, void* pArg3, int nArg4);
void sub_0000000140DAE070(Object_140DAE070* pArg1, UNIT* pArg2);
static void sub_0000000140DAE210(Object_140DAE210* pArg1, Object_140DAE210_1* pArg2);
static void sub_0000000140DAF190(Object_140DAF190_1* pArg1, void* pArg2, Object_140DAF190_5* pArg3);

extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140DAA7F0
void GAME_SendDebugData(Object_140DAA7F0_3* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5)
{
    Object_140DAA7F0 tLocal1;
    tLocal1.n00 = 85;
    tLocal1.n01 = 1;
    tLocal1.n02 = nArg3;
    tLocal1.a0A[0] = nArg4;
    tLocal1.a0A[1] = nArg5;
    Object_140DAA7F0_1 tLocal2;
    sub_0000000140B15790(&tLocal2, &pArg1->p1AAA8->n00);
    sub_0000000140DAC260(pArg1, pArg2, &tLocal2, nArg3, nArg4, nArg5);
    tLocal1.n06 = (int)(long long)sub_0000000140DAF790(&tLocal2);
    sub_0000000140C7C310((D2ClientStrc*)pArg2, &tLocal1);
    tLocal1.n38 = 86;
    tLocal1.n39 = nArg3;
    tLocal1.a3D[0] = nArg4;
    tLocal1.a3D[1] = nArg5;
    unsigned int nLocal3 = 0;
    for (; (void*)(unsigned long long)nLocal3 < sub_0000000140DAF790(&tLocal2); ++nLocal3)
    {
        tLocal1.n45 = nLocal3;
        tLocal1.n234 = 0;
        memset(&tLocal1.n49, 255, 491);
        sub_0000000140B159B0((Object_140B159B0*)(&tLocal2), nLocal3, &tLocal1.n49, (Object_140B159B0_3*)(&tLocal1.n234));
        sub_0000000140C7C340((D2ClientStrc*)pArg2, &tLocal1.n38);
    }
    tLocal1.n1A = nArg3;
    tLocal1.n18 = 85;
    tLocal1.n19 = 0;
    tLocal1.a22[0] = nArg4;
    tLocal1.a22[1] = nArg5;
    sub_0000000140C7C310((D2ClientStrc*)pArg2, &tLocal1.n18);
    sub_0000000140DAD7C0(&tLocal2);
}

// 0x0000000140DAAA40
static void sub_0000000140DAAA40(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, Object_140DAAA40* pArg4)
{
    Object_140DAAA40* pLocal1 = pArg4;
    int nLocal2 = pLocal1->n00;
    ++pLocal1->n00;
    int nLocal3 = nLocal2;
    void* pLocal4 = pLocal1->p08;
    sub_0000000140B15870(pLocal4, (void*)"Pet#ID", UnitGetIdEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Debug\\SDebugReader.cpp", 70), nLocal3);
    sub_0000000140B15870(pLocal4, (void*)"Pet#Class", UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Debug\\SDebugReader.cpp", 71), nLocal3);
    sub_0000000140B157D0(pLocal4, (void*)"Pet#Type", sub_0000000140D771C0(pArg2, UnitGetIdEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Debug\\SDebugReader.cpp", 72)), nLocal3);
    sub_0000000140B157D0(pLocal4, (void*)"Pet#Inactive", sub_0000000140D776F0(pArg2, UnitGetIdEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Debug\\SDebugReader.cpp", 73), 1), nLocal3);
}

// 0x0000000140DAAB80
static void sub_0000000140DAAB80_WriteUnit(D2GameStrc* ptGame, D2DebugWriter& tWriter, int nId, int nType)
{
    int nUnitId = nId;
    int nUnitType = nType;
    if (nUnitType != 0 && nUnitType != 1 && nUnitType != 2 && nUnitType != 4 && nUnitType != 3)
        return;
    UNIT* hUnit = SUNIT_GetServerUnit(ptGame, nUnitType, nUnitId);
    if (hUnit && UnitGetType(hUnit) != nUnitType)
        return;
    if (!hUnit)
        tWriter.WriteBool("UnitIsValid", false, -1);
    tWriter.WriteBool("UnitIsValid", true, -1);
    const unsigned short nMaxStats = 1022;
    D2WriteStats tWriteStats(tWriter);
    if (hUnit)
    {
    tWriter.WriteInt("Transform#X", UnitGetGameX(hUnit), -1);
    tWriter.WriteInt("Transform#Y", UnitGetGameY(hUnit), -1);
    tWriter.WriteInt("Transform#Mode", UnitGetMode(hUnit), -1);
    ROOM* hRoom = UnitGetRoom(hUnit);
    tWriter.WriteInt("Transform#LevelID", hRoom ? RoomGetLevelID(hRoom) : 0, -1);
    tWriter.WriteLong("Transform#DrlgID", hRoom ? sub_000000014090E3B0(hRoom)->nDrlgId : -1, -1);
    if (nUnitType == 0 || nUnitType == 1 || nUnitType == 4)
    {
        D2StatArray tStats;
        int nStats = sub_00000001409154F0(hUnit, tStats.data(), (int)tStats.size());
        short nWritten = 0;
        for (int i = 0; i < nStats && i < 0xFFFF; i++)
        {
            D2StatEntryStrc tEntry = tStats[i];
            int nStatParam = tEntry.nLayerStat;
            int nValue = tEntry.nValue;
            tWriter.WriteInt("Stat#StatParam", nStatParam, i);
            tWriter.WriteInt("Stat#Value", nValue, i);
            nWritten++;
        }
        tWriter.WriteShort("Stats#Count", nWritten, -1);
        short nLists = 0;
        for (int i = 0; i < 32; i++)
        {
            unsigned int nFlag = 1 << i;
            if (nFlag > 0x10000)
                break;
            D2StatListStrc* ptStatList = sub_0000000140912C50(hUnit, sub_00000001403A66D0((unsigned int)nFlag));
            if (ptStatList)
            {
                D2DebugString tName;
                tName.Format("StatsList#ListFlag%u", nFlag);
                D2StatArray tListStats;
                int nListStats = StatsGetStatsInList(ptStatList, tListStats.data(), (int)tListStats.size());
                if (tWriteStats.Write(tName.c_str(), tListStats, nListStats))
                {
                    tWriter.WriteInt("StatsList#ListFlag", sub_00000001403A66D0((unsigned int)nFlag), nLists);
                    nLists += 1;
                }
            }
        }
        tWriter.WriteShort("StatsList#Count", nLists, -1);
        short nStates = 0;
        int nMaxStates = DataTablesGetNumStates(ptGame->gameVersion);
        for (int i = 0; i < nMaxStates && i < 0xFFFF; i++)
        {
            if (StatsGetState(hUnit, i))
            {
                tWriter.WriteShort("State#State", i, nStates);
                D2StatListStrc* ptStateList = STATLIST_GetStatListFromUnitAndState(hUnit, i);
                if (ptStateList)
                {
                    int nExpireFrame = sub_0000000140914A00(ptStateList);
                    if (nExpireFrame > 0)
                        tWriter.WriteInt("State#FramesLeft", nExpireFrame - ptGame->nFrame, nStates);
                    D2StatArray tStateStats;
                    int nStateStats = StatsGetStatsInList(ptStateList, tStateStats.data(), (int)tStateStats.size());
                    if (nStateStats > 0)
                    {
                        D2DebugString tName;
                        tName.Format("State#StatsList%d", i);
                        tWriteStats.Write(tName.c_str(), tStateStats, nStateStats);
                    }
                }
                nStates++;
            }
        }
        tWriter.WriteShort("States#Count", nStates, -1);
#line 238 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Debug\\SDebugReader.cpp"
        void* hInventory = UNITS_GetInventory(hUnit, __FILE__, __LINE__);
        tWriter.WriteBool("Items#HasInventory", hInventory != nullptr, -1);
        if (hInventory)
        {
            for (int i = 1; i < 13; i++)
            {
                int nBodyLoc = i;
                UNIT* hItem = sub_0000000140A6C8B0(hInventory, nBodyLoc);
                tWriter.WriteBool("Items#HasItem", hItem != nullptr, i);
                if (hItem)
                {
#line 250 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Debug\\SDebugReader.cpp"
                    tWriter.WriteInt("Items#ID", UnitGetIdEx(hItem, __FILE__, __LINE__), i);
#line 251 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Debug\\SDebugReader.cpp"
                    tWriter.WriteInt("Items#Class", UnitGetClassEx(hItem, __FILE__, __LINE__), i);
#line 252 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Debug\\SDebugReader.cpp"
                    tWriter.WriteBool("Items#ReqMet", !ITEMSDataTestFlagsDebug(hItem, 0x4000, __LINE__, __FILE__), i);
#line 253 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Debug\\SDebugReader.cpp"
                    tWriter.WriteBool("Items#Broken", ITEMSDataTestFlagsDebug(hItem, 0x100, __LINE__, __FILE__) != 0, i);
                }
            }
        }
    }
    if (nUnitType == 1)
    {
        UNIT* hOwner = AIGENERAL_GetMinionOwner(hUnit);
        if (hOwner)
        {
            tWriter.WriteBool("Party#HasParty", true, -1);
#line 269 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Debug\\SDebugReader.cpp"
            tWriter.WriteInt("Party#BossID", UnitGetIdEx(hOwner, __FILE__, __LINE__), -1);
#line 270 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Debug\\SDebugReader.cpp"
            tWriter.WriteInt("Party#BossClass", UnitGetClassEx(hOwner, __FILE__, __LINE__), -1);
            tWriter.WriteBool("Party#BossType", (unsigned char)UnitGetType(hOwner), -1);
            int nMinions = 0;
            D2WriteMinion tWriteMinion(tWriter, nMinions);
            sub_0000000140CC47F0(hUnit, tWriteMinion);
            tWriter.WriteInt("Party#Count", nMinions, -1);
        }
        else
            tWriter.WriteBool("Party#HasParty", false, -1);
    }
    if (nUnitType == 0)
    {
        unsigned char numPets = ((unsigned char(*)(UNIT*))sub_0000000140D78350)(hUnit);
        tWriter.WriteBool("Pets#NumPets", numPets, -1);
        D2PetDebugData petData(tWriter);
        petData.index = 0;
        sub_0000000140D77FF0(ptGame, hUnit, (void (*)(D2GameStrc*, UNIT*, UNIT*, void*))((void(*)(D2GameStrc*, UNIT*, UNIT*, void*))sub_0000000140DAAA40), &petData, true);
#line 300 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Debug\\SDebugReader.cpp"
        D2_ASSERT(petData.index == static_cast<int32>(numPets));
    }
    }
}

// 0x0000000140DAB720
static void sub_0000000140DAB720(Object_140DAB720_1* pArg1, void* pArg2, int nArg3, int nArg4)
{
    unsigned char nLocal1 = (unsigned char)nArg3;
    int nLocal2 = nArg4;
    Object_140DAB720 tLocal3;
    sub_0000000140DAD250(&tLocal3, &nLocal2, &nLocal1, &pArg1, pArg2);
    Object_140DAB720* pLocal4 = &tLocal3;
    int nLocal5 = 0;
    sub_0000000140DAF190((Object_140DAF190_1*)pLocal4, &pArg1->n2238, (Object_140DAF190_5*)(&nLocal5));
    sub_0000000140DAF190((Object_140DAF190_1*)pLocal4, &pArg1->n2638, (Object_140DAF190_5*)(&nLocal5));
    sub_0000000140DAF190((Object_140DAF190_1*)pLocal4, &pArg1->n2A38, (Object_140DAF190_5*)(&nLocal5));
    sub_0000000140B15870(pArg2, (void*)"UnitList#Count", nLocal5, -1);
}

// 0x0000000140DAB820
static void sub_0000000140DAB820(Object_140DAB820* pArg1, void* pArg2, int nArg3, int nArg4)
{
    void* pLocal1;
    sub_0000000140DAD0B0(&pLocal1, pArg2);
    void* pLocal2;
    sub_0000000140DAD220(&pLocal2, pArg2);
    int nLocal3 = 0;
    int nLocal4 = nArg3;
    bool bLocal5 = nArg4 == 1;
    int nLocal6 = 0;
    void* pLocal7 = &pArg1->n5830;
    D2SubstTxt* pLocal8 = (D2SubstTxt*)sub_0000000140C94130(pLocal7);
    for (D2SubstTxt* pLocal9 = (D2SubstTxt*)sub_0000000140C94170(pLocal7); pLocal8 != pLocal9; ++pLocal8)
    {
        D2SubstTxt* pLocal10 = pLocal8;
        sub_0000000140DADAC0(&pLocal1, pLocal10, nLocal3);
        if (nLocal4 == pLocal10->n00 && !bLocal5)
        {
            D2MonsterRegionStrc* pLocal11 = MonsterRegion_GetByLevelId((D2MonsterRegionListStrc*)(&pArg1->ap1D8[0]), pLocal10->n00);
            if (pLocal11)
            {
                sub_0000000140B15870(pArg2, (void*)"DesecrateDiff#BaseLevel", pLocal11->n2EC, -1);
                sub_0000000140B15870(pArg2, (void*)"DesecrateDiff#AdjustedLevel", sub_0000000140D8A3C0(pArg1, pLocal10->n00, pArg1->n104, Byte(pArg1->n106) != Byte(1) ? 1 : 0), -1);
                sub_0000000140DAE210((Object_140DAE210*)(&pLocal2), (Object_140DAE210_1*)(&pLocal11->n2F0));
            }
        }
        ++nLocal6;
        ++nLocal3;
    }
    sub_0000000140B15870(pArg2, (void*)"Desecrate#ActiveLevelsCount", nLocal6, -1);
    nLocal6 = 0;
    Object_140C941A0_1* pLocal12 = (Object_140C941A0_1*)(&pArg1->n7738);
    Object_140DAB820_1* pLocal13 = (Object_140DAB820_1*)sub_0000000140C94150(pLocal12);
    for (Object_140DAB820_1* pLocal14 = (Object_140DAB820_1*)sub_0000000140C941A0(pLocal12); pLocal13 != pLocal14; ++pLocal13)
    {
        Object_140DAB820_1* pLocal15 = pLocal13;
        sub_0000000140DADAC0(&pLocal1, (D2SubstTxt*)(&pLocal15->n00), nLocal3);
        if (nLocal4 == pLocal15->n00 && bLocal5 == true)
            sub_0000000140DAE210((Object_140DAE210*)(&pLocal2), (Object_140DAE210_1*)(&pLocal15->n90));
        ++nLocal6;
        ++nLocal3;
    }
    sub_0000000140B15870(pArg2, (void*)"Desecrate#QueuedLevelsCount", nLocal6, -1);
    sub_0000000140B15870(pArg2, (void*)"Desecrate#HeraldTokens", pArg1->n1A5D0, -1);
    sub_0000000140B15870(pArg2, (void*)"Desecrate#MaxHeraldTokens", sub_0000000140A0D6C0(pArg1->n106, pArg1->n104), -1);
    sub_0000000140B15870(pArg2, (void*)"Desecrate#HeraldTier", pArg1->n1A5D4, -1);
    sub_0000000140B15870(pArg2, (void*)"Desecrate#MaxHeraldTiers", sub_0000000140A0D700(pArg1->n106, pArg1->n104), -1);
}

// 0x0000000140DABC20
static void sub_0000000140DABC20(Object_140DABC20* pArg1, void* pArg2, int nArg3, int nArg4)
{
    sub_0000000140B15870(pArg2, (void*)"TreasureData#MaxHeraldTiers", sub_0000000140A0D700(pArg1->n106, nArg3), -1);
    unsigned char nLocal1 = pArg1->n106;
    Object_140A0D9D0_1* pLocal2 = nullptr;
    if (nArg4 > 0 && nArg4 < DataTablesGetNumLevels(nLocal1))
        pLocal2 = (Object_140A0D9D0_1*)sub_0000000140A0DEF0(nLocal1, nArg4);
    else
    {
        for (int nLocal3 = 1; nLocal3 < DataTablesGetNumLevels(nLocal1); ++nLocal3)
        {
            int nLocal4 = nLocal3;
            pLocal2 = (Object_140A0D9D0_1*)sub_0000000140A0DEF0(nLocal1, nLocal4);
            if (pLocal2)
                break;
        }
    }
    if (pLocal2)
    {
        Object_140DABC20_1* pLocal5 = (Object_140DABC20_1*)sub_0000000140A0D9D0(pLocal2, pArg1->n106, nArg3);
        sub_0000000140B15870(pArg2, (void*)"TreasureData#BoostLevel", pLocal5->n08, -1);
        sub_0000000140B15870(pArg2, (void*)"TreasureData#BoundInclusiveMin", pLocal5->n00, -1);
        sub_0000000140B15870(pArg2, (void*)"TreasureData#BoundInclusiveMax", pLocal5->n04, -1);
        sub_0000000140B15870(pArg2, (void*)"TreasureData#CountHeraldTiers", (int)sub_0000000140CBFC40(&pLocal5->n60), -1);
        for (long long nLocal6 = 1; (unsigned long long)nLocal6 <= (unsigned long long)sub_0000000140CBFC40(&pLocal5->n60); ++nLocal6)
        {
            void* pLocal7 = &pLocal5->n60;
            Object_140DABC20_2* pLocal8 = (Object_140DABC20_2*)sub_0000000140CBBF60(pLocal7, (void*)(nLocal6 - 1));
            sub_0000000140B15870(pArg2, (void*)"TreasureData#HeraldTreasureClassLevelBoost", pLocal8->n08, (int)nLocal6);
            sub_0000000140B15870(pArg2, (void*)"TreasureData#HeraldMinionTreasureClassLevelBoost", pLocal8->n14, (int)nLocal6);
        }
    }
}

// 0x0000000140DABE70
static void DebugData_PopulateTreasure(Object_140DABE70_1* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->p1AAA8->nA0;
    int nLocal2 = ClientGetID(pArg2);
    Object_140DABE70_2 tLocal3;
    sub_0000000140DAFDA0(pLocal1, &tLocal3, &nLocal2);
    void* pLocal4 = &pArg1->p1AAA8->nA0;
    Object_140DABE70_3 tLocal5;
    if (sub_0000000140DAD860(&tLocal3, sub_0000000140DAFB00(pLocal4, &tLocal5)))
    {
        sub_0000000140B15870(pArg3, (void*)"Treasure#Fail", 1, -1);
        return;
    }
    Object_140DABE70_4* pLocal6 = (Object_140DABE70_4*)(&((Object_140DABE70_5*)sub_0000000140DAD9E0(&tLocal3))->n08);
    sub_0000000140B15870(pArg3, (void*)"Treasure#Fail", 0, -1);
    sub_0000000140B15870(pArg3, (void*)"Treasure#RollEcho", pLocal6->n00, -1);
    sub_0000000140B15870(pArg3, (void*)"Treasure#NumRolls", pLocal6->n04, -1);
    sub_0000000140B15870(pArg3, (void*)"Treasure#ItemLevel", pLocal6->n08, -1);
    sub_0000000140B15870(pArg3, (void*)"Treasure#TreasureClassLevel", pLocal6->p10->n02, -1);
    sub_0000000140B15960(pArg3, (void*)"Treasure#TreasureClassName", &pLocal6->p10->n50, -1);
    sub_0000000140B15870(pArg3, (void*)"Treasure#NumItems", (int)sub_0000000140DAFF10(&pLocal6->n18), -1);
    int nLocal7 = 0;
    void* pLocal8 = &pLocal6->n18;
    Object_140DABE70_7* pLocal9 = (Object_140DABE70_7*)sub_0000000140DAFA80(pLocal8);
    for (Object_140DABE70_7* pLocal10 = (Object_140DABE70_7*)sub_0000000140DAFB70(pLocal8); pLocal9 != pLocal10; ++pLocal9)
    {
        Object_140DABE70_7* pLocal11 = pLocal9;
        ++nLocal7;
        sub_0000000140B15870(pArg3, (void*)"Treasure#ItemRoll", pLocal11->n00, nLocal7);
        sub_0000000140B15870(pArg3, (void*)"Treasure#ItemCode", pLocal11->n04, nLocal7);
        sub_0000000140B15870(pArg3, (void*)"Treasure#ItemModType", pLocal11->n08, nLocal7);
        sub_0000000140B15870(pArg3, (void*)"Treasure#ItemSpecMod", pLocal11->n0C, nLocal7);
    }
    void* pLocal12 = &pArg1->p1AAA8->nA0;
    Object_140DABE70_2 tLocal13;
    tLocal13 = tLocal3;
    Object_140DABE70_2 tLocal14;
    tLocal14 = tLocal13;
    Object_140DABE70_8 tLocal15;
    sub_0000000140DAFB90(pLocal12, &tLocal15, *(Object_140DAFB90_Arg3*)(&tLocal14));
}

// 0x0000000140DAC1E0
static void sub_0000000140DAC1E0(void* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5)
{
    if (nArg4 <= 0)
    {
        sub_0000000140DABC20((Object_140DABC20*)pArg1, pArg3, sub_00000001404AA320(&nArg4), nArg5);
        return;
    }
    int nLocal1 = nArg4;
    if (nLocal1 != 1)
    {
        return;
    }
    DebugData_PopulateTreasure((Object_140DABE70_1*)pArg1, pArg2, pArg3);
}

// 0x0000000140DAC260
static void sub_0000000140DAC260(void* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6)
{
    switch (nArg4)
    {
    case 0:
        ((void(*)(void*, void*, int, int))sub_0000000140DAAB80_WriteUnit)(pArg1, pArg3, nArg5, nArg6);
        return;
    case 1:
        sub_0000000140DAB720((Object_140DAB720_1*)pArg1, pArg3, nArg5, nArg6);
        return;
    case 2:
        sub_0000000140DAB820((Object_140DAB820*)pArg1, pArg3, nArg5, nArg6);
        return;
    case 3:
        sub_0000000140DAC1E0(pArg1, pArg2, pArg3, nArg5, nArg6);
        return;
    }
#line 649 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Debug\\SDebugReader.cpp"
    D2_ASSERT(0);
    exit(-1);
}

// 0x0000000140DACFA0
void* sub_0000000140DACFA0(void* pArg1)
{
    void* pLocal1 = operator new(192, pArg1);
    return sub_0000000140DAA6F0(pLocal1);
}

// 0x0000000140DAD380
void* sub_0000000140DAD380(Object_140DAD380* pArg1, void* pArg2, int nArg3, int nArg4)
{
    sub_000000014379ECC0((Object_14379ECC0*)pArg1, pArg2, (int)(long long)sub_0000000140343850((void*)192, (void*)8), 8, nArg3, nArg4);
    sub_000000014046CB80(&pArg1->n98);
    return pArg1;
}

// 0x0000000140DAD600
void* sub_0000000140DAD600(Object_140DAD600* pArg1, void* pArg2)
{
    pArg1->n00 = 0;
    pArg1->p08 = pArg2;
    return pArg1;
}

// 0x0000000140DAD7F0
int sub_0000000140DAD7F0(Object_140DAD7F0* pArg1)
{
    sub_0000000140DAD780(&pArg1->nA0);
    return sub_00000001405644D0(&pArg1->n00);
}

// 0x0000000140DADAC0
static void sub_0000000140DADAC0(void** pArg1, D2SubstTxt* pArg2, int nArg3)
{
    void* pLocal1 = *pArg1;
    sub_0000000140B15870(pLocal1, (void*)"Desecrate#LevelId", pArg2->n00, nArg3);
    void* pLocal2 = *pArg1;
    sub_0000000140B15870(pLocal2, (void*)"Desecrate#WaypointLevelId", pArg2->n04, nArg3);
    void* pLocal3 = *pArg1;
    sub_0000000140B157D0(pLocal3, (void*)"Desecrate#Type", pArg2->n8C, nArg3);
    void* pLocal4 = *pArg1;
    sub_0000000140B15960(pLocal4, (void*)"Desecrate#ZoneIdStr", &pArg2->n0C, nArg3);
    void* pLocal5 = *pArg1;
    sub_0000000140B15870(pLocal5, (void*)"Desecrate#ZoneId", pArg2->n08, nArg3);
}

// 0x0000000140DADC00
bool sub_0000000140DADC00(Object_140DADC00* pArg1, ...)
{
    void* pLocal1 = (void*)1022;
    return sub_0000000140334FE0((D2AssertSite*)g_00000001499D9B30, (const unsigned long long&)(*(void*const*)pArg1->p00), (const unsigned long long&)(*(void*const*)(&pLocal1)));
}

// 0x0000000140DADCE0
bool sub_0000000140DADCE0(Object_140DADCE0_3* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    short nLocal1 = 0;
    Object_140DADCE0 tLocal2;
    sub_00000001405715E0(&tLocal2);
    sub_00000001404109E0(&tLocal2, (void*)"%s#StatParam", pArg2);
    Object_140DADCE0_1 tLocal3;
    sub_00000001405715E0(&tLocal3);
    sub_00000001404109E0(&tLocal3, (void*)"%s#Value", pArg2);
    int nLocal4 = 0;
    for (; nLocal4 < nArg4 && nLocal4 < 0xFFFF; ++nLocal4)
    {
        void* pLocal5 = ((Object_140DADCE0_2*)sub_0000000140DAD910(pArg3, (void*)(long long)nLocal4))->p00;
        int nLocal6 = *(int*)((char*)&pLocal5 + 0);
        int nLocal7 = *(int*)((char*)&pLocal5 + 4);
        void* pLocal8 = pArg1->p00;
        void* pLocal9 = sub_000000014033DC20(&tLocal2);
        sub_0000000140B15870(pLocal8, pLocal9, nLocal6, nLocal4);
        void* pLocal10 = pArg1->p00;
        void* pLocal11 = sub_000000014033DC20(&tLocal3);
        sub_0000000140B15870(pLocal10, pLocal11, nLocal7, nLocal4);
        ++nLocal1;
    }
    ((Array_140572060*)(&tLocal3))->Array_140572060::~Array_140572060();
    ((Array_140572060*)(&tLocal2))->Array_140572060::~Array_140572060();
    if (nLocal1 > 0)
    {
        Object_140DADCE0_4 tLocal12;
        sub_00000001405715E0(&tLocal12);
        sub_00000001404109E0(&tLocal12, (void*)"%s#Count", pArg2);
        void* pLocal13 = pArg1->p00;
        void* pLocal14 = sub_000000014033DC20(&tLocal12);
        sub_0000000140B15820(pLocal13, pLocal14, (unsigned short)nLocal1, -1);
        ((Array_140572060*)(&tLocal12))->Array_140572060::~Array_140572060();
    }
    return nLocal1 > 0;
}

// 0x0000000140DAE070
void sub_0000000140DAE070(Object_140DAE070* pArg1, UNIT* pArg2)
{
    ++*pArg1->p08;
    void* pLocal1 = pArg1->p00;
    int nLocal2 = *pArg1->p08;
    int nLocal3 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Debug\\SDebugReader.cpp", 276);
    sub_0000000140B15870(pLocal1, (void*)"Party#MemberID", nLocal3, nLocal2);
    void* pLocal4 = pArg1->p00;
    int nLocal5 = *pArg1->p08;
    int nLocal6 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Debug\\SDebugReader.cpp", 277);
    sub_0000000140B15870(pLocal4, (void*)"Party#MemberClass", nLocal6, nLocal5);
    void* pLocal7 = pArg1->p00;
    int nLocal8 = *pArg1->p08;
    unsigned char nLocal9 = UnitGetType(pArg2);
    sub_0000000140B157D0(pLocal7, (void*)"Party#MemberType", nLocal9, nLocal8);
}

// 0x0000000140DAE210
static void sub_0000000140DAE210(Object_140DAE210* pArg1, Object_140DAE210_1* pArg2)
{
    void* pLocal1 = pArg1->p00;
    sub_0000000140B15870(pLocal1, (void*)"DesecrateDiff#BoundMin", pArg2->n00, -1);
    void* pLocal2 = pArg1->p00;
    sub_0000000140B15870(pLocal2, (void*)"DesecrateDiff#BoundMax", pArg2->n04, -1);
    void* pLocal3 = pArg1->p00;
    sub_0000000140B15870(pLocal3, (void*)"DesecrateDiff#BoostLevel", pArg2->n08, -1);
    void* pLocal4 = pArg1->p00;
    sub_0000000140B15870(pLocal4, (void*)"DesecrateDiff#DifficultyScale", pArg2->n0C, -1);
    void* pLocal5 = pArg1->p00;
    sub_0000000140B15870(pLocal5, (void*)"DesecrateDiff#ExperienceBoost", pArg2->n10, -1);
    void* pLocal6 = pArg1->p00;
    sub_0000000140B15910(pLocal6, (void*)"DesecrateDiff#HeraldTokenChance", pArg2->f14, -1);
    void* pLocal7 = pArg1->p00;
    sub_0000000140B15910(pLocal7, (void*)"DesecrateDiff#HeraldConvertChance", pArg2->f18, -1);
    void* pLocal8 = pArg1->p00;
    sub_0000000140B15870(pLocal8, (void*)"DesecrateDiff#AlwaysUniqueMod", pArg2->n6F8, -1);
    void* pLocal9 = pArg1->p00;
    int nLocal10 = (int)(long long)sub_0000000140CBFC60(&pArg2->n20);
    sub_0000000140B15870(pLocal9, (void*)"DesecrateDiff#UniqueModBoostsCount", nLocal10, -1);
    int nLocal11 = 1;
    for (; nLocal11 <= (int)(long long)sub_0000000140CBFC60(&pArg2->n20); ++nLocal11)
    {
        void* pLocal12 = &pArg2->n20;
        Object_140DAE210_2* pLocal13 = (Object_140DAE210_2*)sub_0000000140DAD970(pLocal12, (void*)((long long)nLocal11 - 1));
        void* pLocal14 = pArg1->p00;
        sub_0000000140B15870(pLocal14, (void*)"DesecrateDiff#UniqueModBoostMod", pLocal13->n00, nLocal11);
        void* pLocal15 = pArg1->p00;
        int nLocal16 = sub_0000000140A163A0(pLocal13->n08);
        sub_0000000140B15870(pLocal15, (void*)"DesecrateDiff#UniqueModBoostBehavior", nLocal16, nLocal11);
        if (!pLocal13->n08)
        {
            void* pLocal17 = pArg1->p00;
            sub_0000000140B15870(pLocal17, (void*)"DesecrateDiff#UniqueModBoostBoost", pLocal13->n04, nLocal11);
        }
    }
    void* pLocal18 = pArg1->p00;
    int nLocal19 = (int)(long long)sub_0000000140CBFC40(&pArg2->n60);
    sub_0000000140B15870(pLocal18, (void*)"DesecrateDiff#HeraldTiersCount", nLocal19, -1);
    int nLocal20 = 1;
    for (; nLocal20 <= (int)(long long)sub_0000000140CBFC40(&pArg2->n60); ++nLocal20)
    {
        void* pLocal21 = &pArg2->n60;
        Object_140DAE210_3* pLocal22 = (Object_140DAE210_3*)sub_0000000140CBBF60(pLocal21, (void*)((long long)nLocal20 - 1));
        void* pLocal23 = pArg1->p00;
        sub_0000000140B15870(pLocal23, (void*)"DesecrateDiff#HTHeraldHealthBoostPercent", pLocal22->n00, nLocal20);
        void* pLocal24 = pArg1->p00;
        sub_0000000140B15870(pLocal24, (void*)"DesecrateDiff#HTHeraldDamageBoostPercent", pLocal22->n04, nLocal20);
        void* pLocal25 = pArg1->p00;
        sub_0000000140B15870(pLocal25, (void*)"DesecrateDiff#HTHeraldTreasureClassLevelBoost", pLocal22->n08, nLocal20);
        void* pLocal26 = pArg1->p00;
        sub_0000000140B15870(pLocal26, (void*)"DesecrateDiff#HTMinionHealthBoostPercent", pLocal22->n0C, nLocal20);
        void* pLocal27 = pArg1->p00;
        sub_0000000140B15870(pLocal27, (void*)"DesecrateDiff#HTMinionDamageBoostPercent", pLocal22->n10, nLocal20);
        void* pLocal28 = pArg1->p00;
        sub_0000000140B15870(pLocal28, (void*)"DesecrateDiff#HTMinionTreasureClassLevelBoost", pLocal22->n14, nLocal20);
        void* pLocal29 = pArg1->p00;
        int nLocal30 = sub_0000000140A16380(pLocal22->n18);
        sub_0000000140B15870(pLocal29, (void*)"DesecrateDiff#HTMinionBehavior", nLocal30, nLocal20);
        void* pLocal31 = pArg1->p00;
        sub_0000000140B15870(pLocal31, (void*)"DesecrateDiff#HTMinMinions", pLocal22->n1C, nLocal20);
        void* pLocal32 = pArg1->p00;
        sub_0000000140B15870(pLocal32, (void*)"DesecrateDiff#HTMaxMinions", pLocal22->n20, nLocal20);
        void* pLocal33 = pArg1->p00;
        sub_0000000140B15870(pLocal33, (void*)"DesecrateDiff#HTMinUniqueMods", pLocal22->n88, nLocal20);
        void* pLocal34 = pArg1->p00;
        sub_0000000140B15870(pLocal34, (void*)"DesecrateDiff#HTMaxUniqueMods", pLocal22->n8C, nLocal20);
        void* pLocal35 = pArg1->p00;
        int nLocal36 = (int)(long long)sub_0000000140CBFC20(&pLocal22->n28);
        sub_0000000140B15870(pLocal35, (void*)"DesecrateDiff#HTMinionsCount", nLocal36, nLocal20);
        int nLocal37 = 1;
        for (; nLocal37 <= (int)(long long)sub_0000000140CBFC20(&pLocal22->n28); ++nLocal37)
        {
            void* pLocal38 = &pLocal22->n28;
            Object_140DAE210_5* pLocal39 = (Object_140DAE210_5*)sub_0000000140CBBEF0(pLocal38, (void*)((long long)nLocal37 - 1));
            unsigned char nLocal41;
            Object_140DAE210_4 tLocal40;
            sub_0000000140DAD310(&tLocal40, gszEmptyAssertText, Allocator_143E5C680(&nLocal41));
            sub_00000001404109E0(&tLocal40, (void*)"DesecrateDiff#HTMinionType%d", nLocal37);
            void* pLocal42 = pArg1->p00;
            int nLocal43 = sub_0000000140A16390(pLocal39->n00);
            void* pLocal44 = sub_000000014033DC20(&tLocal40);
            sub_0000000140B15870(pLocal42, pLocal44, nLocal43, nLocal20);
            if (!pLocal39->n00)
            {
                clear(&tLocal40);
                sub_00000001404109E0(&tLocal40, (void*)"DesecrateDiff#HTMinionMonster%d", nLocal37);
                void* pLocal45 = pArg1->p00;
                int nLocal46 = pLocal39->n08;
                void* pLocal47 = sub_000000014033DC20(&tLocal40);
                sub_0000000140B15870(pLocal45, pLocal47, nLocal46, nLocal20);
            }
            clear(&tLocal40);
            sub_00000001404109E0(&tLocal40, (void*)"DesecrateDiff#HTAlwaysInclude%d", nLocal37);
            void* pLocal48 = pArg1->p00;
            unsigned char nLocal49 = pLocal39->n04;
            void* pLocal50 = sub_000000014033DC20(&tLocal40);
            sub_0000000140B157D0(pLocal48, pLocal50, nLocal49, nLocal20);
            if (!pLocal39->n04)
            {
                clear(&tLocal40);
                sub_00000001404109E0(&tLocal40, (void*)"DesecrateDiff#HTMinionChance%d", nLocal37);
                void* pLocal51 = pArg1->p00;
                int nLocal52 = pLocal39->n0C;
                void* pLocal53 = sub_000000014033DC20(&tLocal40);
                sub_0000000140B15870(pLocal51, pLocal53, nLocal52, nLocal20);
            }
            clear(&tLocal40);
            sub_00000001404109E0(&tLocal40, (void*)"DesecrateDiff#HTMinionMin%d", nLocal37);
            void* pLocal54 = pArg1->p00;
            int nLocal55 = pLocal39->n10;
            void* pLocal56 = sub_000000014033DC20(&tLocal40);
            sub_0000000140B15870(pLocal54, pLocal56, nLocal55, nLocal20);
            clear(&tLocal40);
            sub_00000001404109E0(&tLocal40, (void*)"DesecrateDiff#HTMinionMax%d", nLocal37);
            void* pLocal57 = pArg1->p00;
            int nLocal58 = pLocal39->n14;
            void* pLocal59 = sub_000000014033DC20(&tLocal40);
            sub_0000000140B15870(pLocal57, pLocal59, nLocal58, nLocal20);
            sub_0000000140DAD660(&tLocal40);
        }
        void* pLocal60 = pArg1->p00;
        int nLocal61 = (int)(long long)sub_0000000140CBFC60(&pLocal22->n90);
        sub_0000000140B15870(pLocal60, (void*)"DesecrateDiff#HTUniqueModBoostsCount", nLocal61, nLocal20);
        int nLocal62 = 1;
        for (; nLocal62 <= (int)(long long)sub_0000000140CBFC60(&pLocal22->n90); ++nLocal62)
        {
            void* pLocal63 = &pLocal22->n90;
            Object_140DAE210_7* pLocal64 = (Object_140DAE210_7*)sub_0000000140DAD970(pLocal63, (void*)((long long)nLocal62 - 1));
            Object_140DAE210_6 tLocal65;
            unsigned char nLocal66;
            sub_0000000140DAD310(&tLocal65, gszEmptyAssertText, Allocator_143E5C680(&nLocal66));
            sub_00000001404109E0(&tLocal65, (void*)"DesecrateDiff#HTUniqueModBoostMod%d", nLocal62);
            void* pLocal67 = pArg1->p00;
            int nLocal68 = pLocal64->n00;
            void* pLocal69 = sub_000000014033DC20(&tLocal65);
            sub_0000000140B15870(pLocal67, pLocal69, nLocal68, nLocal20);
            void* pLocal70 = pArg1->p00;
            int nLocal71 = sub_0000000140A163A0(pLocal64->n08);
            sub_0000000140B15870(pLocal70, (void*)"DesecrateDiff#HTUniqueModBoostBehavior%d", nLocal71, nLocal20);
            if (!pLocal64->n08)
            {
                clear(&tLocal65);
                sub_00000001404109E0(&tLocal65, (void*)"DesecrateDiff#HTUniqueModBoostBoost%d", nLocal62);
                void* pLocal72 = pArg1->p00;
                int nLocal73 = pLocal64->n04;
                void* pLocal74 = sub_000000014033DC20(&tLocal65);
                sub_0000000140B15870(pLocal72, pLocal74, nLocal73, nLocal20);
            }
            sub_0000000140DAD660(&tLocal65);
        }
    }
}

// 0x0000000140DAF190
static void sub_0000000140DAF190(Object_140DAF190_1* pArg1, void* pArg2, Object_140DAF190_5* pArg3)
{
    int nLocal1 = 0;
    for (; nLocal1 < 128; ++nLocal1)
    {
        void* pLocal2 = (void*)((long long*)pArg2)[nLocal1];
        while (pLocal2)
        {
            int nLocal3 = UnitGetIdEx((UNIT*)pLocal2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Debug\\SDebugReader.cpp", 321);
            unsigned short nLocal4 = (unsigned short)UnitGetClassEx((UNIT*)pLocal2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Debug\\SDebugReader.cpp", 322);
            char nLocal5 = (char)((bool(*)(UNIT*))UnitGetType)((UNIT*)pLocal2);
            short nLocal6 = 0;
            void* pLocal7 = UnitGetRoom((UNIT*)pLocal2);
            if (pLocal7)
            {
                nLocal6 = (short)RoomGetLevelID(pLocal7);
            }
            pLocal2 = SUNIT_GetNextUnitFromList((UNIT*)pLocal2);
            if (pArg1->p00->n00 < 6 && pArg1->p00->n00 != nLocal5)
            {
                continue;
            }
            if (pArg1->p08->n00 < 5 && pArg1->p08->n00 != DrlgGetActNum(pArg1->p10->p00->n106, nLocal6))
            {
                continue;
            }
            void* pLocal8 = pArg1->p18;
            sub_0000000140B15870(pLocal8, (void*)"UnitList#ID", nLocal3, pArg3->n00);
            void* pLocal9 = pArg1->p18;
            sub_0000000140B15820(pLocal9, (void*)"UnitList#Class", nLocal4, pArg3->n00);
            void* pLocal10 = pArg1->p18;
            sub_0000000140B15820(pLocal10, (void*)"UnitList#Level", (unsigned short)nLocal6, pArg3->n00);
            void* pLocal11 = pArg1->p18;
            sub_0000000140B157D0(pLocal11, (void*)"UnitList#Type", (unsigned char)nLocal5, pArg3->n00);
            ++pArg3->n00;
        }
    }
}

// 0x0000000140DAFA20
void sub_0000000140DAFA20(Array_140DAFA20* pArray)
{
    pArray->nCapacity = 0x25;
    pArray->bFixed = 1;
}

// 0x0000000140DAFF00
int sub_0000000140DAFF00(void* pArg1)
{
    return 1022;
}

// Also in this file's object, from templates and the compiler; each has its own source in queue/matched: 0x0000000140DAD8B0
