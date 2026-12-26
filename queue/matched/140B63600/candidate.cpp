// Places the waypoint of an outdoor level: in the third level on the link to its neighbour, elsewhere on a cell drawn by lot.
// iblis: std:c++17
#include <cstdlib>
#include "D2Assert.h"
struct D2GridFlagsStrc
{
    unsigned long long dwFlags;             // 0x00
};
struct D2DrlgGridStrc
{
    char ab00[0x28];                        // 0x00
};
D2GridFlagsStrc sub_0000000140B818B0(D2DrlgGridStrc* ptGrid, int nX, int nY);   // 0x0000000140B818B0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140B815D0(D2DrlgGridStrc* ptGrid, int nX, int nY, int nFlag, int nOperation);   // 0x0000000140B815D0
// iblis: differs the records it takes are written out in this unit
struct D2DrlgOutdoorStrc
{
    char ab00[0x30];                        // 0x00
    D2DrlgGridStrc tFlagGrid;               // 0x30
    D2DrlgGridStrc tCellGrid;               // 0x58
    char ab80[0x30];                        // 0x80
    int nWidth;                             // 0xB0
    int nHeight;                            // 0xB4
};
struct D2DrlgStrc;
struct D2SeedStrc
{
    int an00[5];                            // 0x00
};
struct D2DrlgLevelStrc
{
    char ab00[0x18];                        // 0x00
    D2DrlgOutdoorStrc* ptOutdoor;           // 0x18
    char ab20[0x1A8];                       // 0x20
    D2DrlgStrc* ptDrlg;                     // 0x1C8
    char ab1D0[0x14];                       // 0x1D0
    D2SeedStrc tSeed;                       // 0x1E4
    int nLevelId;                           // 0x1F8
};
struct D2GridPointStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};
int sub_0000000140491100(D2SeedStrc* ptSeed, int nMax);   // 0x0000000140491100
// iblis: differs the records it takes are written out in this unit
int* sub_0000000140A2A820(unsigned char nVersion, D2DrlgStrc* ptDrlg, int nLevelId);   // 0x0000000140A2A820
// iblis: differs the records it takes are written out in this unit
bool sub_0000000140B62500(D2DrlgLevelStrc* ptLevel, int nX, int nY);   // 0x0000000140B62500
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



// 0x0000000140B63600
void DRLGOUTDOORS_SpawnAct12Waypoint(unsigned char nVersion, D2DrlgLevelStrc* ptLevel)
{
    int nLevelId = ptLevel->nLevelId;
    D2DrlgOutdoorStrc* ptOutdoor = ptLevel->ptOutdoor;
    int ii = 0;
    if (nLevelId == 3)
    {
        int* anVis = sub_0000000140A2A820(nVersion, ptLevel->ptDrlg, nLevelId);
        for (ii = 0; ii < 8; ++ii)
        {
            if (anVis[ii] == 2)
                break;
        }
#line 592 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Outdoors.cpp"
        DRLG_HALT_UNLESS(ii < LEVEL_VIS_MAX)
        unsigned int dwLink = 1 << (ii + 4);
        int nWidth = ptOutdoor->nWidth;
        int nHeight = ptOutdoor->nHeight;
        for (int nY = 0; nY < nHeight; ++nY)
        {
            for (int nX = 0; nX < nWidth; ++nX)
            {
                D2GridFlagsStrc tFlags;
                tFlags = sub_0000000140B818B0(&ptOutdoor->tFlagGrid, nX, nY);
                D2GridFlagsStrc tCell;
                tCell = sub_0000000140B818B0(&ptOutdoor->tCellGrid, nX, nY);
                if ((tFlags.dwFlags & dwLink) && (tCell.dwFlags & 0x400))
                {
                    if (nX == 0)
                        ++nX;
                    if (nY == 0)
                        ++nY;
                    if (nX == nWidth - 1)
                        --nX;
                    if (nY == nHeight - 1)
                        --nY;
                    sub_0000000140B815D0(&ptOutdoor->tFlagGrid, nX, nY, 0x20000, 0);
                    sub_0000000140B815D0(&ptOutdoor->tCellGrid, nX, nY, 0x800, 0);
                    return;
                }
            }
        }
#line 637 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Outdoors.cpp"
        DRLG_HALT_UNLESS(FALSE)
    }
    int nInnerWidth = ptOutdoor->nWidth - 2;
    int nInnerHeight = ptOutdoor->nHeight - 2;
    int nSizeP = nInnerWidth * nInnerHeight;
    if (nSizeP == 0)
        return;
#line 659 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Outdoors.cpp"
    DRLG_HALT_UNLESS(nSizeP < MAX_POINT_LIST)
    D2GridPointStrc atPoints[256];
    for (ii = 0; ii < nSizeP; ++ii)
    {
        atPoints[ii].nX = ii % nInnerWidth;
        atPoints[ii].nY = ii / nInnerWidth;
    }
    for (ii = 0; ii < nSizeP; ++ii)
    {
        int nFirst = sub_0000000140491100(&ptLevel->tSeed, nSizeP);
        int nSecond = sub_0000000140491100(&ptLevel->tSeed, nSizeP);
        D2GridPointStrc tPoint = atPoints[nFirst];
        atPoints[nFirst] = atPoints[nSecond];
        atPoints[nSecond] = tPoint;
    }
    for (ii = 0; ii < nSizeP; ++ii)
    {
        int nX = atPoints[ii].nX + 1;
        int nY = atPoints[ii].nY + 1;
        if (sub_0000000140B62500(ptLevel, nX, nY))
        {
            sub_0000000140B815D0(&ptOutdoor->tFlagGrid, nX, nY, 0x10000, 0);
            sub_0000000140B815D0(&ptOutdoor->tCellGrid, nX, nY, 0x800, 0);
            return;
        }
    }
#line 696 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Outdoors.cpp"
    DRLG_HALT_UNLESS(FALSE)
}
