// Puts groups of substitute tiles into a room, each where it fits: at a spot drawn by lot, or trying every spot of the room in a drawn order.
struct D2AssertSite;
// iblis: std:c++17
#include <cstdlib>
#include "D2Assert.h"
bool sub_0000000140558560(D2AssertSite*, const char*, ...);   // 0x0000000140558560
struct VerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};
#define BC_VERIFIED(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))
#define BC_VERIFIED_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, #message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return sub_0000000140558560((D2AssertSite*)&site, message); }() && (__debugbreak(), 0))))
struct D2SeedStrc
{
    int an00[2];                            // 0x00
};
struct D2TileRoomStrc
{
    char ab00[0x30];                        // 0x00
    D2SeedStrc tSeed;                       // 0x30
    char ab38[0x38];                        // 0x38
    int nWidth;                             // 0x70
    int nHeight;                            // 0x74
};
struct D2TileGridStrc
{
    D2TileRoomStrc* ptRoom;                 // 0x00
    char ab08[0x58];                        // 0x08
    int nKind;                              // 0x60
};
struct D2SubstGroupStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
    int nWidth;                             // 0x08
    int nHeight;                            // 0x0C
    int an10[2];                            // 0x10
};
struct D2SubstFileStrc
{
    char ab00[0x88];                        // 0x00
    int nGroups;                            // 0x88
    D2SubstGroupStrc* atGroups;             // 0x90
};
struct D2SubstTxt
{
    char ab000[0x130];                      // 0x000
    int anTrials[5];                        // 0x130
    int anMax[5];                           // 0x144
    D2SubstFileStrc* ptFile;                // 0x158
};
struct D2TilePointStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};
extern const char g_0000000145CFE150[];   // 0x0000000145CFE150
extern const char g_0000000145CFE178[];   // 0x0000000145CFE178
void DebugTrace(const char* szFormat, ...);   // 0x0000000141962F20
int sub_0000000140491100(D2SeedStrc* ptSeed, int nMax);   // 0x0000000140491100
// iblis: differs the records it takes are written out in this unit
void sub_0000000140B76F60(unsigned char nVersion, int nX, int nY, D2TileGridStrc* ptGrid, D2SubstGroupStrc* ptGroup, D2SubstTxt* ptSubst, int n6, int nGroup);   // 0x0000000140B76F60
// iblis: differs the records it takes are written out in this unit
bool sub_0000000140B775B0(int nX, int nY, D2TileGridStrc* ptGrid, D2SubstGroupStrc* ptGroup, D2SubstTxt* ptSubst);   // 0x0000000140B775B0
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



// 0x0000000140B77F10
void sub_0000000140B77F10(unsigned char nVersion, D2TileGridStrc* ptGrid, D2SubstTxt* ptSubst)
{
    D2TileRoomStrc* ptRoom = ptGrid->ptRoom;
    D2SubstFileStrc* ptFile = ptSubst->ptFile;
    int nMax = ptSubst->anMax[ptGrid->nKind];
    if (ptFile->nGroups == 0)
    {
        unsigned int nWords = 47;
        unsigned int* pdwMemory = (unsigned int*)((char*)ptFile - 20);
        DebugTrace(g_0000000145CFE150);
        for (unsigned int i = 0; i < nWords; ++i)
            DebugTrace("%08x", *pdwMemory++);
        DebugTrace(g_0000000145CFE178);
#line 689 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\TileSub.cpp"
        BC_VERIFIED_MESSAGE(0, "0", "Please save this log and send to Peter Kemmer!\n");
        return;
    }
    for (int nPlaced = 0; nPlaced < nMax; ++nPlaced)
    {
        int nGroup = sub_0000000140491100(&ptRoom->tSeed, ptFile->nGroups);
        D2SubstGroupStrc* ptGroup = &ptFile->atGroups[nGroup];
        int nMinX = 1;
        int nMinY = 1;
        int nMaxX = ptRoom->nWidth + 1 - ptGroup->nWidth;
        int nMaxY = ptRoom->nHeight + 1 - ptGroup->nHeight;
        if (nMinX >= nMaxX || nMinY >= nMaxY)
            continue;
        int nTrials = ptSubst->anTrials[ptGrid->nKind];
        if (nTrials == -1)
        {
            int nSizeX = nMaxX - nMinX;
            int nSizeY = nMaxY - nMinY;
            int nSizeP = nSizeX * nSizeY;
#line 728 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\TileSub.cpp"
            DRLG_HALT_UNLESS(nSizeP < MAX_POINT_LIST)
            if (nSizeP == 0)
                continue;
            D2TilePointStrc atPoints[256];
            for (int i = 0; i < nSizeP; ++i)
            {
                atPoints[i].nX = i % nSizeX;
                atPoints[i].nY = i / nSizeX;
            }
            for (int j = 0; j < nSizeP; ++j)
            {
                int nFirst = sub_0000000140491100(&ptRoom->tSeed, nSizeP);
                int nSecond = sub_0000000140491100(&ptRoom->tSeed, nSizeP);
                D2TilePointStrc tPoint = atPoints[nFirst];
                atPoints[nFirst] = atPoints[nSecond];
                atPoints[nSecond] = tPoint;
            }
            for (int k = 0; k < nSizeP; ++k)
            {
                int nX = atPoints[k].nX + nMinX;
                int nY = atPoints[k].nY + nMinY;
                if (sub_0000000140B775B0(nX, nY, ptGrid, ptGroup, ptSubst))
                {
                    sub_0000000140B76F60(nVersion, nX, nY, ptGrid, ptGroup, ptSubst, 0, nGroup);
                    break;
                }
            }
        }
        else
        {
            for (int i = 0; i < nTrials; ++i)
            {
                int nX = sub_0000000140491100(&ptRoom->tSeed, nMaxX - nMinX) + nMinX;
                int nY = sub_0000000140491100(&ptRoom->tSeed, nMaxY - nMinY) + nMinY;
                if (sub_0000000140B775B0(nX, nY, ptGrid, ptGroup, ptSubst))
                {
                    sub_0000000140B76F60(nVersion, nX, nY, ptGrid, ptGroup, ptSubst, 0, nGroup);
                    break;
                }
            }
        }
    }
}
