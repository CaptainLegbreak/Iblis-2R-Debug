// Notes a player's raised pet for his save: what it was, its name and marks, and its numbers.
#include "D2Assert.h"

struct D2GameStrc;
struct UNIT;
// iblis: std:c++17
typedef unsigned short UINT16;
#define UINT16_MAX 0xffffui16
struct D2ReviveIdStrc
{
    unsigned short nKind;                   // 0x00
    short nId;                              // 0x02
};
struct D2MonsterDataStrc
{
    char _unk0x000[0x18];
    char ab18[8];                           // 0x018
    unsigned char anMods[9];                // 0x020
    char _unk0x029[0x4F];
    char ab78[8];                           // 0x078
};
struct D2SavedStatsStrc
{
    char ab00[0x44];                        // 0x00

    void sub_0000000140DD7310(const void* pData, const void* pStats);   // 0x0000000140DD7310
};
struct D2SavedModsStrc
{
    unsigned char ab00[16];                 // 0x00

    unsigned char* data();   // 0x0000000140DD8190
    unsigned int size() const;   // 0x0000000140DD4EB0
};
struct D2SavedBytesStrc
{
    void* ap00[3];                          // 0x00

    void resize(unsigned long long nSize);   // 0x0000000140486560
    unsigned char* begin();   // 0x0000000140396380
    unsigned char* end();   // 0x00000001403977C0
    unsigned long long size() const;   // 0x000000014039A0F0
};
struct D2SavedPetStrc
{
    unsigned short nStatBytes;              // 0x00
    unsigned short nKind;                   // 0x02
    unsigned short nId;                     // 0x04
    unsigned short nName;                   // 0x06
    unsigned short nMarks;                  // 0x08
    unsigned short n0A;                     // 0x0A
    D2SavedStatsStrc tStats;                // 0x0C
    D2SavedModsStrc tMods;                  // 0x50
    D2SavedBytesStrc stats;                 // 0x60
};
unsigned short sub_0000000140DCAFE0(unsigned char nMod);   // 0x0000000140DCAFE0
// iblis: differs the records it takes are written out in this unit
unsigned char* sub_0000000140DD4FB0(const unsigned char* pFirst, const unsigned char* pLast, unsigned char* pOut, unsigned short (*pfnChange)(unsigned char));   // 0x0000000140DD4FB0
// iblis: differs the records it takes are written out in this unit

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
UNIT* sub_0000000140D78200(D2GameStrc*, UNIT*, int, int);   // 0x0000000140D78200
// iblis: differs the records it takes are written out in this unit
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the records it takes are written out in this unit
D2ReviveIdStrc* sub_0000000140A8FA20(UNIT*);   // 0x0000000140A8FA20
// iblis: differs the records it takes are written out in this unit
D2MonsterDataStrc* UnitGetMonsterData(UNIT*);   // 0x0000000140618EF0
// iblis: differs the records it takes are written out in this unit
unsigned short sub_0000000140A808D0(UNIT*);   // 0x0000000140A808D0
// iblis: differs the records it takes are written out in this unit
bool MonsterUniqueTestFlag(UNIT*, unsigned short);   // 0x0000000140A80620
void* sub_00000001403A8F70(UNIT*);   // 0x00000001403A8F70
int PLRSAVE2_WritePlayerStats(D2GameStrc*, UNIT*, unsigned char**, unsigned char*);   // 0x0000000140DCA3B0
// iblis: differs the records it takes are written out in this unit
long long sub_0000000140503460(unsigned char*, unsigned char*);   // 0x0000000140503460
// iblis: differs the records it takes are written out in this unit
unsigned short sub_00000001403A6640(unsigned long long);   // 0x00000001403A6640
// iblis: differs the records it takes are written out in this unit

// 0x0000000140DCB020
bool sub_0000000140DCB020_SavePet(D2GameStrc* ptGame, UNIT* hPlayer, D2SavedPetStrc& chunk)
{
    if (UnitGetType(hPlayer) != 0)
        return false;
#line 1478 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
    if (UnitGetClassEx(hPlayer, __FILE__, __LINE__) != 7)
        return false;
    const int nPetType = 21;
    UNIT* hPet = sub_0000000140D78200(ptGame, hPlayer, nPetType, 1);
    if (!hPet)
        return false;
    if (!StatsGetState_1409D1C80(hPet, 207))
        return false;
    D2ReviveIdStrc* ptId = sub_0000000140A8FA20(hPet);
    if (!ptId)
        return false;
    D2MonsterDataStrc* ptData = UnitGetMonsterData(hPet);
    if (!ptData)
        return false;
    D2SavedPetStrc& tPet = chunk;
    tPet.nKind = ptId->nKind;
    tPet.nId = ptId->nId + 1;
    const char* pMarks = ptData->ab18;
    const unsigned char* pMods = (const unsigned char*)(pMarks + 8);
    sub_0000000140DD4FB0(pMods, pMods + tPet.tMods.size(), tPet.tMods.data(), &sub_0000000140DCAFE0);
    tPet.nName = sub_0000000140A808D0(hPet);
    tPet.nMarks = 0;
    MonsterUniqueTestFlag(hPet, 16) ? (tPet.nMarks |= 16) : (tPet.nMarks &= ~16);
    MonsterUniqueTestFlag(hPet, 8) ? (tPet.nMarks |= 8) : (tPet.nMarks &= ~8);
    MonsterUniqueTestFlag(hPet, 4) ? (tPet.nMarks |= 4) : (tPet.nMarks &= ~4);
    MonsterUniqueTestFlag(hPet, 2) ? (tPet.nMarks |= 2) : (tPet.nMarks &= ~2);
    MonsterUniqueTestFlag(hPet, 512) ? (tPet.nMarks |= 512) : (tPet.nMarks &= ~512);
    MonsterUniqueTestFlag(hPet, 0x400) ? (tPet.nMarks |= 0x400) : (tPet.nMarks &= ~0x400);
    void* pStats = sub_00000001403A8F70(hPet);
    D2SavedStatsStrc* ptStats = &tPet.tStats;
    ptStats->sub_0000000140DD7310(ptData->ab78, pStats);
    D2SavedBytesStrc* ptBytes = &chunk.stats;
    ptBytes->resize(0x4000);
    unsigned char* pEnd = chunk.stats.begin();
    int eError = PLRSAVE2_WritePlayerStats(ptGame, hPet, &pEnd, chunk.stats.end());
    if (eError)
        return false;
    chunk.stats.resize(sub_0000000140503460(chunk.stats.begin(), pEnd));
#line 1548 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
    D2_ASSERT(chunk.stats.size() < UINT16_MAX);
    chunk.nStatBytes = sub_00000001403A6640(chunk.stats.size());
    return true;
}
