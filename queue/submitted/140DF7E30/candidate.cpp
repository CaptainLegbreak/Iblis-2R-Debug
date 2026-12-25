// Hires a mercenary for a player who may have one: one that is still to be had, of the level that is due.
#include "D2Assert.h"
#include <cstring>

struct D2ClientStrc;
struct Original;
struct UNIT;
// iblis: std:c++17
enum class GameVersion : unsigned char
{
    Classic = 0,
    Original = 1
};
struct D2HireDescStrc;
struct D2HirelingDataStrc;
#define INVALID_MONSTERCLASS -1
struct D2GameStrc
{
    char _unk0x000[0x104];
    unsigned char nDifficulty;              // 0x104
    char _unk0x105[0x1];
    GameVersion gameVersion;                // 0x106
};
struct D2HireDescStrc
{
    char _unk0x000[0x7];
    unsigned char bHires;                   // 0x007
    char _unk0x008[0x2];
    unsigned char nClass;                   // 0x00A
};
struct D2HireStatsStrc
{
    char _unk0x000[0x14C];
    unsigned short nFirst;                  // 0x14C
    unsigned short nLast;                   // 0x14E
};
struct D2HirelingTxt
{
    char _unk0x000[0x8];
    int nMonsterClass;                      // 0x008
};
struct D2MercenaryStrc
{
    unsigned short nName;                   // 0x00
    int nSeed;                              // 0x04
    int bHired;                             // 0x08
    int bAvailable;                         // 0x0C
};
struct D2MercenaryListStrc
{
    void* ap00[3];                          // 0x00

    bool empty();   // 0x0000000140E01080
    D2MercenaryStrc* data();   // 0x0000000140E00F20
};
struct D2NpcRecordStrc
{
    void* ap00[3];                          // 0x00
    D2MercenaryListStrc tMercenaries;       // 0x18
};
struct D2HirelingDataStrc
{
    int nClassId;                           // 0x00
    int nLevel;                             // 0x04
    int an08[10];                           // 0x08
};
#pragma pack(push, 1)
struct D2HirePacketStrc
{
    unsigned char nHeader;                  // 0x00
    unsigned short nCount;                  // 0x01
    unsigned short anNames[6];              // 0x03
};
#pragma pack(pop)

void* SUNITPROXY_GetNpcRecordFromClassId(void*, short, void*);   // 0x0000000140D7E8D0
D2HireDescStrc* sub_0000000140A8D100(unsigned char, int);   // 0x0000000140A8D100
// iblis: differs the records it takes are written out in this unit
void sub_0000000140DF9660(void*, unsigned short, void*);   // 0x0000000140DF9660
// iblis: differs the records it takes are written out in this unit
UNIT* sub_0000000140D78200(D2GameStrc*, UNIT*, int, int);   // 0x0000000140D78200
// iblis: differs the records it takes are written out in this unit
void sub_0000000140DFB5C0(void*, unsigned short, void*);   // 0x0000000140DFB5C0
// iblis: differs the records it takes are written out in this unit
void* sub_0000000140A8CEA0(unsigned char, int, int, int);   // 0x0000000140A8CEA0
int sub_0000000140B000E0(int, UNIT*, int, int, int, D2HirelingDataStrc*);   // 0x0000000140B000E0
// iblis: differs the records it takes are written out in this unit
void* sub_0000000140A8CB10(unsigned char, int, int, int);   // 0x0000000140A8CB10
void sub_0000000140C79BB0(void*, void*);   // 0x0000000140C79BB0
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
UNIT* sub_0000000140CA4040(void*, void*, int, int, int, unsigned short);   // 0x0000000140CA4040
// iblis: differs the records it takes are written out in this unit
void MONSTERAI_AssignHireling(void*, void*, void*, unsigned short, void*, int);   // 0x0000000140E068B0
// iblis: differs the records it takes are written out in this unit

// 0x0000000140DF7E30
void D2GAME_NPC_AssignMercenary(D2GameStrc* ptGame, UNIT* hPlayer, short nNpcId)
{
    int nIndex;
    D2NpcRecordStrc* ptNpc = (D2NpcRecordStrc*)SUNITPROXY_GetNpcRecordFromClassId(ptGame, nNpcId, &nIndex);
    D2HireDescStrc* ptHireDesc = sub_0000000140A8D100((unsigned char)ptGame->gameVersion, nNpcId);
    if (!ptHireDesc || !ptHireDesc->bHires)
        return;
    if (!ptNpc)
        return;
    if (ptNpc->tMercenaries.empty())
        sub_0000000140DF9660(ptGame, nNpcId, ptNpc);
    D2MercenaryStrc* ptMercenaries = ptNpc->tMercenaries.data();
    if (ptNpc->tMercenaries.empty())
        return;
    if (ptGame->gameVersion != GameVersion::Original && sub_0000000140D78200(ptGame, hPlayer, 7, 1))
    {
        sub_0000000140DFB5C0(ptGame, nNpcId, ptNpc);
        return;
    }
    else if (ptGame->gameVersion == GameVersion::Original && sub_0000000140D78200(ptGame, hPlayer, 7, 0))
    {
        return;
    }
    D2HireStatsStrc* ptHireStats = (D2HireStatsStrc*)sub_0000000140A8CEA0((unsigned char)ptGame->gameVersion, ptGame->gameVersion != GameVersion::Original, nNpcId, ptGame->nDifficulty);
#line 1935 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
    D2_ASSERT(ptHireStats);
    int nFirst = ptHireStats->nFirst;
    int nLast = ptHireStats->nLast;
    int nCount = nLast - nFirst + 1;
    int nHire = nFirst;
    int bFound = 0;
    int nMercenary = 0;
    while (nHire <= nLast)
    {
        nMercenary = nHire - nFirst;
        if (nMercenary >= nCount)
            break;
        if (ptMercenaries[nMercenary].bHired == 1)
        {
            ++nHire;
            continue;
        }
        else if (ptMercenaries[nMercenary].bAvailable == 1)
        {
            bFound = 1;
            break;
        }
        ++nHire;
    }
    D2HirelingDataStrc tHireling;
    if (!sub_0000000140B000E0(ptGame->gameVersion != GameVersion::Original, hPlayer, ptMercenaries[nMercenary].nSeed, ptHireDesc->nClass, ptGame->nDifficulty, &tHireling))
        return;
    D2HirelingTxt* ptHirelingTxt = (D2HirelingTxt*)sub_0000000140A8CB10((unsigned char)ptGame->gameVersion, ptGame->gameVersion != GameVersion::Original, tHireling.nClassId, tHireling.nLevel);
    if (!ptHirelingTxt)
        return;
    int mcHire = ptHirelingTxt->nMonsterClass;
#line 1976 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
    D2_ASSERT(mcHire != INVALID_MONSTERCLASS);
    if (bFound)
    {
        D2HirePacketStrc tPacket;
        memset(&tPacket, 0, sizeof(tPacket));
        tPacket.nHeader = 80;
        tPacket.nCount = 2;
        tPacket.anNames[0] = ptMercenaries[nMercenary].nName;
        ptMercenaries[nMercenary].bHired = 1;
        sub_0000000140C79BB0(UnitGetClient(hPlayer), &tPacket);
        UNIT* hHireling = sub_0000000140CA4040(ptGame, hPlayer, mcHire, 1, 4, 0);
        if (!hHireling)
            hHireling = sub_0000000140CA4040(ptGame, hPlayer, mcHire, 1, 6, 0);
        if (!hHireling)
            hHireling = sub_0000000140CA4040(ptGame, hPlayer, mcHire, 1, 12, 0);
        if (!hHireling)
            return;
        MONSTERAI_AssignHireling(ptGame, hPlayer, hHireling, 0xFFFF, &ptMercenaries[nMercenary], 0);
    }
    sub_0000000140DFB5C0(ptGame, nNpcId, ptNpc);
}
