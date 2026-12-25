// Iblis-Codex's DRLGOUTPLACE_CreateLevelConnections (1.14d 0x00678AD0, Source/D2Common/DRLG/OutPlace.cpp), D2R form,
// with the five per-act helpers inlined.
#include "D2Assert.h"

struct D2DrlgCoordStrc
{
    int nPosX;
    int nPosY;
    int nWidth;
    int nHeight;
};

struct D2DrlgOutdoorInfoStrc
{
    unsigned int dwFlags;               // 0x00
};

struct D2DrlgStrc;

struct D2DrlgLevelStrc
{
    int nDrlgType;                      // 0x00
    char unk0x04[0x14];
    D2DrlgOutdoorInfoStrc* pOutdoors;   // 0x18
    char unk0x20[4];
    D2DrlgCoordStrc pLevelCoords;       // 0x24
    char unk0x34[0x184];
    D2DrlgLevelStrc* pNextLevel;        // 0x1B8
    char unk0x1C0[8];
    D2DrlgStrc* pLevel1C8;              // 0x1C8 drlg
    char unk0x1D0[0x28];
    int nLevelId;                       // 0x1F8
};

struct D2DrlgStrc
{
    char unk0x000[0x830];
    unsigned char nDifficulty;          // 0x830
    char unk0x831[0x37];
    D2DrlgLevelStrc* pLevel;            // 0x868
};

struct D2LevelDefBin
{
    char unk0x00[0x0C];
    int dwSizeX[3];                     // 0x0C
    int dwSizeY[3];                     // 0x18
    int dwOffsetX;                      // 0x24
    int dwOffsetY;                      // 0x28
    char unk0x2C[0x9C - 0x2C];
};

struct D2DataTables
{
    char unk0x0000[0x1468];
    int nLevelsCount;                   // 0x1468
    char unk0x148C[0x14A0 - 0x146C];
    D2LevelDefBin* pLevelDefs;          // 0x14A0
};

struct D2DataTablesSlotStrc
{
    D2DataTables* pDataTables;
    void* other;
};
extern D2DataTablesSlotStrc g_aDataTables[4];

struct D2DrlgLinkStrc;
struct Layout_1402AF080;
struct Unit_1402AF680;

int sub_00000001402AF080(Layout_1402AF080* pThis, int nIndex);   // 0x0000000140b689e0
int sub_00000001402AF1D0(Layout_1402AF080* pThis, int nIndex);   // 0x0000000140b68ba0
int sub_00000001402AF310(const void* storage, int count);   // 0x0000000140b68d30
int sub_00000001402AF3C0(const void* storage, int count);   // 0x0000000140b68dd0
int sub_00000001402AF470(const void* storage, int count);   // 0x0000000140b68e70
int sub_00000001402AF520(const void* storage, int count);
int sub_00000001402AF5D0(const void* storage, int count);
void sub_00000001402AF680(Unit_1402AF680* pUnit, int nIndex, const int* aValues);   // 0x0000000140B69050

typedef int (*LINKFN)(const void* storage, int count);
typedef void (*FLAGFN)(Unit_1402AF680* pUnit, int nIndex, const int* aValues);

void sub_00000001402AF7F0(unsigned char nVersion, D2DrlgStrc* pDrlg, const D2DrlgLinkStrc* pDrlgLink, LINKFN pfLink, FLAGFN pfFlag);   // 0x0000000140b69200
D2DrlgLevelStrc* sub_0000000140211B60(unsigned char, D2DrlgStrc*, int);
void DRLGOUTPLACE_SetOverlapWarps(unsigned char nVersion, D2DrlgStrc* pDrlg, int nStartId, int nEndId);   // 0x0000000140b69a00
void DRLGOUTPLACE_AddLevelOrths(unsigned char nVersion, D2DrlgStrc* pDrlg, int nStartId, int nEndId);   // 0x0000000140b69c20
D2DrlgLevelStrc* sub_00000001402B0340(unsigned char nVersion, D2DrlgLevelStrc* pLevel);
void sub_00000001402B1A30(unsigned char nVersion, D2DrlgLevelStrc* pLevel);

extern const D2DrlgLinkStrc gAct5OutdoorDrlgLink[];   // 0x0000000145cfbd20
extern const D2DrlgLinkStrc gAct5TundraDrlgLink[];   // 0x0000000145cfbe90
extern const D2DrlgLinkStrc gAct5UbersDrlgLink[];   // 0x0000000145cfb8d0
extern const D2DrlgLinkStrc gAct4OutdoorDrlgLink[];
extern const D2DrlgLinkStrc gAct4ChaosSanctumDrlgLink[];
extern const D2DrlgLinkStrc gAct2OutdoorDrlgLink[];   // 0x0000000145cfb5f0
extern const D2DrlgLinkStrc gAct2CanyonDrlgLink[];   // 0x0000000145cfb760
extern const D2DrlgLinkStrc gAct1WildernessDrlgLink[];   // 0x0000000145cfb310
extern const D2DrlgLinkStrc gAct1MonasteryDrlgLink[];   // 0x0000000145cfb480
extern unsigned int gnDrlgLinkFlags;

inline D2DrlgLevelStrc* DRLG_GetLevel(unsigned char nVersion, D2DrlgStrc* pDrlg, int nLevelId)
{
    for (D2DrlgLevelStrc* pLevel = pDrlg->pLevel; pLevel; pLevel = pLevel->pNextLevel)
    {
        if (pLevel->nLevelId == nLevelId)
        {
            return pLevel;
        }
    }
    return sub_0000000140211B60(nVersion, pDrlg, nLevelId);
}

inline D2LevelDefBin* DATATBLS_GetLevelDefRecord(unsigned char nVersion, int nLevelId)
{
    D2_ASSERT(nVersion >= 1 && nVersion <= 3);
    D2DataTables* pTables = g_aDataTables[nVersion].pDataTables;
    if (nLevelId >= pTables->nLevelsCount)
    {
        return nullptr;
    }
    return &pTables->pLevelDefs[nLevelId];
}

inline void DRLGOUTPLACE_CreateAct1LevelConnections(unsigned char nVersion, D2DrlgStrc* pDrlg)
{
    sub_00000001402AF7F0(nVersion, pDrlg, gAct1WildernessDrlgLink, (LINKFN)sub_00000001402AF080, sub_00000001402AF680);
    sub_00000001402AF7F0(nVersion, pDrlg, gAct1MonasteryDrlgLink, (LINKFN)sub_00000001402AF1D0, sub_00000001402AF680);
    DRLGOUTPLACE_AddLevelOrths(nVersion, pDrlg, 1, 0x11);
}

inline void DRLGOUTPLACE_CreateAct2LevelConnections(unsigned char nVersion, D2DrlgStrc* pDrlg)
{
    sub_00000001402AF7F0(nVersion, pDrlg, gAct2OutdoorDrlgLink, sub_00000001402AF310, nullptr);
    sub_00000001402AF7F0(nVersion, pDrlg, gAct2CanyonDrlgLink, sub_00000001402AF3C0, nullptr);
    DRLGOUTPLACE_AddLevelOrths(nVersion, pDrlg, 0x28, 0x2E);
}

void DRLGOUTPLACE_CreateAct3LevelConnections(unsigned char nVersion, D2DrlgStrc* pDrlg);   // 0x0000000140B6C800

void DRLGOUTPLACE_CreateAct4LevelConnections(unsigned char nVersion, D2DrlgStrc* pDrlg);   // 0x0000000140B6C990

inline void DRLGOUTPLACE_CreateAct5LevelConnections(unsigned char nVersion, D2DrlgStrc* pDrlg)
{
    sub_00000001402AF7F0(nVersion, pDrlg, gAct5OutdoorDrlgLink, nullptr, nullptr);
    sub_00000001402AF7F0(nVersion, pDrlg, gAct5TundraDrlgLink, nullptr, nullptr);

    DRLGOUTPLACE_SetOverlapWarps(nVersion, pDrlg, 0x6F, 0x70);
    DRLGOUTPLACE_AddLevelOrths(nVersion, pDrlg, 0x6F, 0x70);

    DRLGOUTPLACE_SetOverlapWarps(nVersion, pDrlg, 0x6E, 0x6F);
    DRLGOUTPLACE_SetOverlapWarps(nVersion, pDrlg, 0x6D, 0x6E);

    sub_00000001402AF7F0(nVersion, pDrlg, gAct5UbersDrlgLink, sub_00000001402AF470, nullptr);
}

// 0x0000000140B660F0
void DRLGOUTPLACE_CreateLevelConnections(unsigned char nVersion, D2DrlgStrc* pDrlg, unsigned char nAct)
{
    switch (nAct)
    {
    case 0:
        DRLGOUTPLACE_CreateAct1LevelConnections(nVersion, pDrlg);
        break;
    case 1:
        DRLGOUTPLACE_CreateAct2LevelConnections(nVersion, pDrlg);
        break;
    case 2:
        DRLGOUTPLACE_CreateAct3LevelConnections(nVersion, pDrlg);
        break;
    case 3:
        DRLGOUTPLACE_CreateAct4LevelConnections(nVersion, pDrlg);
        break;
    case 4:
        DRLGOUTPLACE_CreateAct5LevelConnections(nVersion, pDrlg);
        break;
    }
}
