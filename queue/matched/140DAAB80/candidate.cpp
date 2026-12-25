// Writes down everything about one unit for the debug tools: place, numbers, states, what it wears, its party and its pets.
#include "D2Assert.h"

struct D2InventoryStrc;
struct ROOM;
struct UNIT;
// iblis: std:c++17
struct D2StatListStrc;
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2DrlgRoomStrc
{
    char _unk0x000[0x1C0];
    long long nDrlgId;                      // 0x1C0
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
struct D2DebugWriter
{
    void* p00;                              // 0x00

    void WriteBool(const char* szName, unsigned char bValue, int nIndex);   // 0x0000000140B157D0
    void WriteShort(const char* szName, unsigned short nValue, int nIndex);   // 0x0000000140B15820
    void WriteInt(const char* szName, int nValue, int nIndex);   // 0x0000000140B15870
    void WriteLong(const char* szName, long long nValue, int nIndex);   // 0x0000000140B158C0
};
struct D2DebugString
{
    char ab00[0x60];                        // 0x00

    D2DebugString();   // 0x00000001405715E0
    ~D2DebugString();   // 0x0000000140572060
    void Format(const char* szFormat, ...);   // 0x00000001404109E0
    const char* c_str() const;   // 0x000000014033DC20
};
struct D2WriteStats
{
    D2DebugWriter* ptWriter;                // 0x00

    D2WriteStats(D2DebugWriter& tWriter);   // 0x0000000140DAD180
    bool Write(const char* szName, D2StatArray& tStats, int nStats) const;   // 0x0000000140DADCE0
};
struct D2WriteMinion
{
    D2DebugWriter* ptWriter;                // 0x00
    int* pnCount;                           // 0x08

    D2WriteMinion(D2DebugWriter& tWriter, int& nCount);   // 0x0000000140DAD1E0
};
struct D2MinionFunction
{
    void* ap00[5];                          // 0x00

    D2MinionFunction(D2WriteMinion tWrite);   // 0x0000000140DACC10
    D2MinionFunction(const D2MinionFunction& tOther);
    ~D2MinionFunction();
};
void sub_0000000140CC47F0(UNIT* hLeader, D2MinionFunction pfnCallback);   // 0x0000000140CC47F0
// iblis: differs the records it takes are written out in this unit
typedef int int32;
struct D2PetDebugData
{
    int32 index;                            // 0x00
    D2DebugWriter* ptWriter;                // 0x08

    D2PetDebugData(D2DebugWriter& tWriter);   // 0x0000000140DAD600
};
void sub_0000000140DAAA40(D2GameStrc*, UNIT*, UNIT*, void*);   // 0x0000000140DAAA40
// iblis: differs the records it takes are written out in this unit
void sub_0000000140D77FF0(D2GameStrc*, UNIT*, void (*)(D2GameStrc*, UNIT*, UNIT*, void*), void*, bool);   // 0x0000000140D77FF0
// iblis: differs the records it takes are written out in this unit

UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
// iblis: differs the records it takes are written out in this unit
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
unsigned int UnitGetMode(const UNIT*);   // 0x00000001409F3EF0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int RoomGetLevelID(void*);   // 0x000000014090C630
D2DrlgRoomStrc* sub_000000014090E3B0(ROOM*);   // 0x000000014090E3B0
// iblis: differs the records it takes are written out in this unit
int sub_00000001409154F0(UNIT*, D2StatEntryStrc*, int);   // 0x00000001409154F0
// iblis: differs the records it takes are written out in this unit
D2StatListStrc* sub_0000000140912C50(UNIT*, int);   // 0x0000000140912C50
// iblis: differs the records it takes are written out in this unit
int sub_00000001403A66D0(int);   // 0x00000001403A66D0
int StatsGetStatsInList(D2StatListStrc*, D2StatEntryStrc*, int);   // 0x00000001409156D0
// iblis: differs the records it takes are written out in this unit
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the records it takes are written out in this unit
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(UNIT*, int);   // 0x0000000140911C30
// iblis: differs the records it takes are written out in this unit
int sub_0000000140914A00(D2StatListStrc*);   // 0x0000000140914A00
// iblis: differs the records it takes are written out in this unit
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
// iblis: differs the records it takes are written out in this unit
UNIT* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0
// iblis: differs the records it takes are written out in this unit
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
int ITEMSDataTestFlagsDebug(UNIT*, int, int, const char*);   // 0x0000000140A40170
// iblis: differs the records it takes are written out in this unit
UNIT* AIGENERAL_GetMinionOwner(UNIT*);   // 0x0000000140CC44A0
// iblis: differs the records it takes are written out in this unit
unsigned char sub_0000000140D78350(UNIT*);   // 0x0000000140D78350
// iblis: differs the records it takes are written out in this unit

// 0x0000000140DAAB80
void sub_0000000140DAAB80_WriteUnit(D2GameStrc* ptGame, D2DebugWriter& tWriter, int nId, int nType)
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
            D2StatListStrc* ptStatList = sub_0000000140912C50(hUnit, sub_00000001403A66D0(nFlag));
            if (ptStatList)
            {
                D2DebugString tName;
                tName.Format("StatsList#ListFlag%u", nFlag);
                D2StatArray tListStats;
                int nListStats = StatsGetStatsInList(ptStatList, tListStats.data(), (int)tListStats.size());
                if (tWriteStats.Write(tName.c_str(), tListStats, nListStats))
                {
                    tWriter.WriteInt("StatsList#ListFlag", sub_00000001403A66D0(nFlag), nLists);
                    nLists += 1;
                }
            }
        }
        tWriter.WriteShort("StatsList#Count", nLists, -1);
        short nStates = 0;
        int nMaxStates = DataTablesGetNumStates(ptGame->gameVersion);
        for (int i = 0; i < nMaxStates && i < 0xFFFF; i++)
        {
            if (StatsGetState_1409D1C80(hUnit, i))
            {
                tWriter.WriteShort("State#State", i, nStates);
                D2StatListStrc* ptStateList = STATLIST_GetStatListFromUnitAndState(hUnit, i);
                if (ptStateList)
                {
                    int nExpireFrame = sub_0000000140914A00(ptStateList);
                    if (nExpireFrame > 0)
                        tWriter.WriteInt("State#FramesLeft", nExpireFrame - ptGame->dwGameFrame, nStates);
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
                    tWriter.WriteInt("Items#Class", UnitGetClassEx(hItem, __FILE__, __LINE__), i);
                    tWriter.WriteBool("Items#ReqMet", !ITEMSDataTestFlagsDebug(hItem, 0x4000, __LINE__, __FILE__), i);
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
        unsigned char numPets = sub_0000000140D78350(hUnit);
        tWriter.WriteBool("Pets#NumPets", numPets, -1);
        D2PetDebugData petData(tWriter);
        petData.index = 0;
        sub_0000000140D77FF0(ptGame, hUnit, &sub_0000000140DAAA40, &petData, true);
#line 300 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Debug\\SDebugReader.cpp"
        D2_ASSERT(petData.index == static_cast<int32>(numPets));
    }
    }
}
