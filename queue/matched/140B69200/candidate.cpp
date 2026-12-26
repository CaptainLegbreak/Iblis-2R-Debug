// Lays out the outdoor levels that hang together: draws a place for each by its chart, takes a step back when one does not fit, then writes the places, the presets' directions and the links into the levels.
#include <cstring>

// iblis: std:c++17
#include <cstdlib>
#include <string.h>
#include "D2Assert.h"
struct D2SeedStrc
{
    int an00[3];                            // 0x00
};
struct D2DrlgStrc
{
    D2SeedStrc tSeed;                       // 0x000
    char ab00C[0x844];                      // 0x00C
    unsigned char nDifficulty;              // 0x850
    char ab851[0x3F];                       // 0x851
    unsigned char nAct;                     // 0x890
};
struct D2OutdoorLinkDataStrc;
typedef int (*D2OutdoorPosFn)(unsigned char nVersion, D2OutdoorLinkDataStrc* ptData);
struct D2OutdoorPosChart
{
    D2OutdoorPosFn pfnPos;                  // 0x00
    int nLevel;                             // 0x08
    int nLink;                              // 0x0C
    int nLinkEx;                            // 0x10
};
struct D2LevelCoordsStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
    int nWidth;                             // 0x08
    int nHeight;                            // 0x0C
};
struct D2OutdoorLinkDataStrc
{
    D2SeedStrc tSeed;                       // 0x000
    D2LevelCoordsStrc atCoords[15];         // 0x00C
    char ab0FC[0x4];                        // 0x0FC
    const D2OutdoorPosChart* cptChart;      // 0x100
    int an108[15];                          // 0x108
    int an144[15];                          // 0x144
    int an180[15];                          // 0x180
    int an1BC[15];                          // 0x1BC
    int nIndex;                             // 0x1F8
    int nLevel;                             // 0x1FC
};
struct D2LevelDefTxt
{
    char ab00[0xC];                         // 0x00
    int anWidth[3];                         // 0x0C
    int anHeight[3];                        // 0x18
};
struct D2DrlgPresetStrc
{
    char ab00[8];                           // 0x00
    int nDirection;                         // 0x08
};
struct D2DrlgLevelStrc
{
    int nDrlgType;                          // 0x000
    char ab004[0x14];                       // 0x004
    D2DrlgPresetStrc* ptPreset;             // 0x018
    char ab020[0x4];                        // 0x020
    D2LevelCoordsStrc tCoords;              // 0x024
    char ab034[0x1C4];                      // 0x034
    int nLevelId;                           // 0x1F8
};
struct D2DrlgWarpStrc;
typedef int (*D2OutdoorTestFn)(D2OutdoorLinkDataStrc* ptData, int nIndex);
typedef void (*D2OutdoorFlagFn)(D2DrlgLevelStrc* ptLevel, int nIndex, int* anDirections);
D2LevelDefTxt* sub_00000001409AF830(unsigned char nVersion, int nLevel);   // 0x00000001409AF830
// iblis: differs the records it takes are written out in this unit
D2DrlgLevelStrc* sub_00000001409A68D0(unsigned char nVersion, D2DrlgStrc* ptDrlg, int nLevel);   // 0x00000001409A68D0
// iblis: differs the records it takes are written out in this unit
int sub_0000000140490FC0(D2SeedStrc* ptSeed, int nMax, const char* szFile, int nLine);   // 0x0000000140490FC0
// iblis: differs the records it takes are written out in this unit
D2DrlgWarpStrc* sub_00000001409A75F0(unsigned char nVersion, D2DrlgStrc* ptDrlg, int nLevel);   // 0x00000001409A75F0
// iblis: differs the records it takes are written out in this unit
void sub_00000001409A7770(D2DrlgWarpStrc* ptWarp, int nLevel, int n2, int n3);   // 0x00000001409A7770
// iblis: differs the records it takes are written out in this unit
void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
#define DRLG_HALT_UNLESS(expr) \
    if ((expr) == 0) \
    { \
        sub_00000001409A7A00(); \
        D2_HALT_TEXT(#expr); \
        sub_00000001409AC000(); \
        exit(-1); \
    }
#define D2_HALT_TEXT(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define LEVEL_VIS_MAX 8
#define MAX_POINT_LIST 256
#define FALSE 0



// 0x0000000140B69200
void DRLGOUTPLACE_InitLevelLinks(unsigned char nVersion, D2DrlgStrc* ptDrlg, const D2OutdoorPosChart* cptOutdoorPosChart, D2OutdoorTestFn pfnTest, D2OutdoorFlagFn pfnFlag)
{
#line 1709 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPlace.cpp"
    DRLG_HALT_UNLESS(cptOutdoorPosChart)
    D2OutdoorLinkDataStrc tData;
    memset(&tData, 0, sizeof(tData));
    for (int i = 0; i < 15; ++i)
    {
        tData.an180[i] = -1;
        tData.an1BC[i] = -1;
        tData.an108[i] = -1;
        tData.an144[i] = -1;
    }
    tData.cptChart = cptOutdoorPosChart;
    tData.tSeed = ptDrlg->tSeed;
    int nIndex = 0;
    const D2OutdoorPosChart* cptPosChart = nullptr;
    for (nIndex = 0, cptPosChart = &cptOutdoorPosChart[nIndex]; cptPosChart->nLevel; cptPosChart = &cptOutdoorPosChart[nIndex])
    {
        int nLevel = cptPosChart->nLevel;
        D2LevelDefTxt* ptLevelDef = sub_00000001409AF830(nVersion, nLevel);
        tData.atCoords[nIndex].nWidth = ptLevelDef->anWidth[ptDrlg->nDifficulty];
        tData.atCoords[nIndex].nHeight = ptLevelDef->anHeight[ptDrlg->nDifficulty];
        ++nIndex;
    }
    for (nIndex = 0, cptPosChart = &cptOutdoorPosChart[nIndex]; cptPosChart->nLevel; cptPosChart = &cptOutdoorPosChart[nIndex])
    {
#line 1747 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPlace.cpp"
        DRLG_HALT_UNLESS(nIndex >= 0)
        tData.nIndex = nIndex;
        tData.nLevel = cptPosChart->nLevel;
#line 1754 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPlace.cpp"
        DRLG_HALT_UNLESS(cptPosChart->pfnPos)
        if (!cptPosChart->pfnPos(nVersion, &tData))
        {
            tData.an180[nIndex] = -1;
            tData.an1BC[nIndex] = -1;
            tData.an108[nIndex] = -1;
            tData.an144[nIndex] = -1;
            --nIndex;
            continue;
        }
        if (pfnTest)
        {
#line 1772 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPlace.cpp"
            DRLG_HALT_UNLESS(pfnTest)
        }
        if (!pfnTest || pfnTest(&tData, nIndex))
            ++nIndex;
    }
    for (nIndex = 0, cptPosChart = &cptOutdoorPosChart[nIndex]; cptPosChart->nLevel; cptPosChart = &cptOutdoorPosChart[nIndex])
    {
        int nLevel = cptPosChart->nLevel;
        int nLink = cptPosChart->nLink == -1 ? 0 : cptOutdoorPosChart[cptPosChart->nLink].nLevel;
        int nLinkEx = cptPosChart->nLinkEx == -1 ? 0 : cptOutdoorPosChart[cptPosChart->nLinkEx].nLevel;
        D2DrlgLevelStrc* ptLevel = sub_00000001409A68D0(nVersion, ptDrlg, nLevel);
        memcpy(&ptLevel->tCoords, &tData.atCoords[nIndex], sizeof(ptLevel->tCoords));
        if (ptLevel->nDrlgType == 2)
        {
            D2DrlgPresetStrc* ptPreset = ptLevel->ptPreset;
            switch (ptLevel->nLevelId)
            {
            case 1:
                ptPreset->nDirection = tData.an108[nIndex];
                break;
            case 40:
                ptPreset->nDirection = tData.an108[nIndex + 1];
                break;
            }
        }
        if (ptLevel->nLevelId == 6)
        {
            D2DrlgLevelStrc* ptOuterLevel = sub_00000001409A68D0(nVersion, ptDrlg, 27);
            D2DrlgPresetStrc* ptOuterPreset = ptOuterLevel->ptPreset;
            switch (tData.an108[nIndex])
            {
            case 1:
#line 1817 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPlace.cpp"
                ptOuterPreset->nDirection = sub_0000000140490FC0(&ptDrlg->tSeed, 2, __FILE__, __LINE__) ? 1 : 2;
                break;
            case 3:
#line 1818 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPlace.cpp"
                ptOuterPreset->nDirection = sub_0000000140490FC0(&ptDrlg->tSeed, 2, __FILE__, __LINE__) ? 0 : 1;
                break;
            }
        }
        if (pfnFlag)
            pfnFlag(ptLevel, nIndex, tData.an108);
        if (ptDrlg->nAct != 4)
        {
            if (nLink)
            {
                D2DrlgWarpStrc* ptWarp = sub_00000001409A75F0(nVersion, ptDrlg, nLevel);
                D2DrlgWarpStrc* ptOtherWarp = sub_00000001409A75F0(nVersion, ptDrlg, nLink);
                sub_00000001409A7770(ptWarp, nLink, -1, -1);
                sub_00000001409A7770(ptOtherWarp, nLevel, -1, -1);
            }
            if (nLinkEx)
            {
                D2DrlgWarpStrc* ptWarp = sub_00000001409A75F0(nVersion, ptDrlg, nLevel);
                D2DrlgWarpStrc* ptOtherWarp = sub_00000001409A75F0(nVersion, ptDrlg, nLinkEx);
                sub_00000001409A7770(ptWarp, nLinkEx, -1, -1);
                sub_00000001409A7770(ptOtherWarp, nLevel, -1, -1);
            }
        }
        ++nIndex;
    }
}
