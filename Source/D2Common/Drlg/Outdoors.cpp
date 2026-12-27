// Source/D2Common/Drlg/Outdoors.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 24 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstdlib>
#include <cstring>
#include <intrin.h>
#include "D2HaltAssert.h"
#include "D2Assert.h"
#include "D2Common/CmnRand.h"
#include "D2Common/DrlgPrivate.h"

#define LEVEL_VIS_MAX 8
#define MAX_POINT_LIST 256
#define FALSE 0

struct D2DrlgGridStrc;
struct D2DrlgLevelStrc_in63600;
struct D2DrlgOutdoorStrc;
struct D2GridFlagsStrc;
struct D2GridPointStrc;
struct D2SeedStrc_in63600;
struct Object_1409C3C80;
struct Object_140B3D720_3;
struct Object_140B61C40;
struct Object_140B61CE0;
struct Object_140B61CE0_1;
struct Object_140B61CE0_2;
struct Object_140B62260_1;
struct Object_140B62480;
struct Object_140B62480_1;
struct Object_140B62500;
struct Object_140B62500_1;
struct Object_140B62580;
struct Object_140B62580_1;
struct Object_140B62580_2;
struct Object_140B628A0;
struct Object_140B62920;
struct Object_140B62920_1;
struct Object_140B629A0;
struct Object_140B62BA0;
struct Object_140B62BA0_1;
struct Object_140B62EC0_1;
struct Object_140B62EC0_2;
struct Object_140B62EC0_3;
struct Object_140B62EC0_4;
struct Object_140B63180;
struct Object_140B63180_2;
struct Object_140B63180_3;
struct Object_140B63180_4;
struct Object_140B63180_5;
struct Object_140B63BC0;
struct Object_140B63BC0_1;
struct Object_140B63BC0_2;
struct Object_140B63BC0_3;
struct Object_140B63BC0_4;
struct Object_140B63EC0_1;
struct Object_140B63F70_1;
struct Object_140B63F70_2;
struct Object_140B63F70_3;
struct Object_140B64150;
struct Object_140B64150_1;
struct Object_140B64240;
struct Object_140B64240_2;
struct Object_140B64340;
struct Object_140B64340_2;
struct Object_140B644C0;
struct Object_140B64610_1;
struct Object_140B64610_2;
struct Object_140B64610_3;
struct Object_140B64610_4;
struct Object_140B64C80;
struct Object_140B64C80_1;
struct Object_140B659F0;
struct Object_140B65A80;
struct Object_140B80560;
struct Object_140B80560_1;
struct Object_140B80560_2;
struct Object_140B807F0;

enum class Byte : unsigned char {};

struct D2DrlgGridStrc
{
    char ab00[0x28];                        // 0x00
};
struct D2SeedStrc_in63600
{
    int an00[5];                            // 0x00
};
struct D2DrlgLevelStrc_in63600
{
    char ab00[0x18];                        // 0x00
    D2DrlgOutdoorStrc* ptOutdoor;           // 0x18
    char ab20[0x1A8];                       // 0x20
    DRLG* ptDrlg;                     // 0x1C8
    char ab1D0[0x14];                       // 0x1D0
    D2SeedStrc_in63600 tSeed;                       // 0x1E4
    int nLevelId;                           // 0x1F8
};
struct D2DrlgOutdoorStrc
{
    char ab00[0x30];                        // 0x00
    D2DrlgGridStrc tFlagGrid;               // 0x30
    D2DrlgGridStrc tCellGrid;               // 0x58
    char ab80[0x30];                        // 0x80
    int nWidth;                             // 0xB0
    int nHeight;                            // 0xB4
};
struct D2GridFlagsStrc
{
    unsigned long long dwFlags;             // 0x00
};
struct D2GridPointStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};
struct Object_140B61C40
{
    int n00;                                // 0x00
    char _unk0x04[0x14];
    void* p18;                              // 0x18
};
struct Object_140B61CE0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x27];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x27];
    int nA8;                                // 0xA8
    int nAC;                                // 0xAC
    int nB0;                                // 0xB0
    int nB4;                                // 0xB4
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x27F];
    Object_140B80560_1* p338;               // 0x338
};
struct Object_140B61CE0_1
{
    char _unk0x00[0x24];
    int n24;                                // 0x24
    int n28;                                // 0x28
};
struct Object_140B61CE0_2
{
    char _unk0x00[0x24];
    int n24;                                // 0x24
    int n28;                                // 0x28
};
struct Object_140B62260_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x27];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x37];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x7];
    void* apC0[1];                          // 0xC0
    char _unk0xC8[0x28];
    unsigned char nF0;                      // 0xF0
    char _unk0xF1[0x8F];
    unsigned char n180;                     // 0x180
    char _unk0x181[0x8F];
    unsigned char n210;                     // 0x210
    char _unk0x211[0x8F];
    unsigned char n2A0;                     // 0x2A0
    char _unk0x2A1[0x8F];
    int n330;                               // 0x330
    char _unk0x334[0x4];
    void* p338;                             // 0x338
};
struct Object_140B62480
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};
struct Object_140B62480_1
{
    char _unk0x00[0x18];
    Object_140B62480* p18;                  // 0x18
};
struct Object_140B62500
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};
struct Object_140B62500_1
{
    char _unk0x00[0x18];
    Object_140B62500* p18;                  // 0x18
};
struct Object_140B62580
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_140B62580_1
{
    char _unk0x00[0x24];
    int n24;                            // 0x24
    int n28;                            // 0x28
};
struct Object_140B62580_2
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
};
struct Object_140B628A0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x4F];
    unsigned char n58;                      // 0x58
};
struct Object_140B62920
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x4F];
    unsigned char n58;                      // 0x58
};
struct Object_140B62920_1
{
    char _unk0x00[0x18];
    Object_140B62920* p18;                  // 0x18
};
struct Object_140B629A0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x4F];
    unsigned char n58;                      // 0x58
};
struct Object_140B62BA0
{
    char _unk0x00[0xB0];
    int nB0;                                // 0xB0
    int nB4;                                // 0xB4
};
struct Object_140B62BA0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140B62EC0_1
{
    char _unk0x00[0xB0];
    int nB0;                            // 0xB0
    int nB4;                            // 0xB4
};
struct Object_140B62EC0_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140B62EC0_2
{
    long long n00;                      // 0x00
    char _unk0x08[0x8];
    Object_140B62EC0_3 a10[256];
};
struct Object_140B62EC0_4
{
    long long _unk0x00[1];
};
struct Object_140B63180
{
    char _unk0x00[0x24];
    int n24;                            // 0x24
    int n28;                            // 0x28
};
struct Object_140B63180_2
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x57];
    int nB0;                            // 0xB0
    int nB4;                            // 0xB4
};
struct Object_140B63180_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct alignas(8) Object_140B63180_3
{
    void* p00;                          // 0x00
    Object_140B63180_4 a08[256];
};
struct Object_140B63180_5
{
    long long _unk0x00[1];
};
struct Object_140B63BC0
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    char _unk0x20[0x1C4];
    unsigned char n1E4;                 // 0x1E4
};
struct Object_140B63BC0_1
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x57];
    int nB0;                            // 0xB0
    int nB4;                            // 0xB4
};
struct Object_140B63BC0_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct alignas(8) Object_140B63BC0_2
{
    long long n00;                      // 0x00
    Object_140B63BC0_3 a08[256];
};
struct Object_140B63BC0_4
{
    long long _unk0x00[1];
};
struct Object_140B63EC0_1
{
    char _unk0x00[0x1F8];
    int n1F8;                               // 0x1F8
};
struct Object_140B63F70_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140B63F70_2
{
    char _unk0x00[0xB0];
    int nB0;                            // 0xB0
    int nB4;                            // 0xB4
    char _unk0xB8[0x280];
    void* p338;                         // 0x338
};
struct Object_140B63F70_3
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};
struct Object_140B64150
{
    int n00;                                // 0x00
    char _unk0x04[0x14];
    Object_140B64150_1* p18;                // 0x18
};
struct Object_140B64150_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x4F];
    unsigned char n58;                      // 0x58
};
struct Object_140B64240
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x4F];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x4F];
    unsigned char nA8;                      // 0xA8
};
struct Object_140B64240_2
{
    DRLG_LEVEL* p00;                // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int _unk0x2C;
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    void* _unk0x40[2];
    void* p50;                              // 0x50
    void* p58;                              // 0x58
    void* p60;                              // 0x60
    void* _unk0x68[1];
};
struct Object_140B64340
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    Object_140B64340* p10;                  // 0x10
};
struct Object_140B64340_2
{
    int n00;                                // 0x00
    char _unk0x04[0x38];
    int n3C;                                // 0x3C
};
struct Object_140B644C0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3];
    int n0C;                                // 0x0C
    Object_140B644C0* p10;                  // 0x10
};
struct Object_140B64610_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x27];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x27];
    unsigned char nA8;                  // 0xA8
};
struct Object_140B64610_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140B64610_3
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B64610_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B64C80
{
    char _unk0x00[0xC0];
    void* apC0[1];                          // 0xC0
};
struct Object_140B64C80_1
{
    char _unk0x00[0x18];
    Object_140B64C80* p18;                  // 0x18
};
struct Object_140B659F0
{
    virtual void Slot0();
    virtual void* Slot1(int, int);
};
struct Object_140B65A80
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x27];
    unsigned char n80;                  // 0x80
};

extern int g_00000001499960DC;   // 0x00000001499960DC
extern int g_0000000149E90C40;   // 0x0000000149E90C40
extern int g_0000000149E90C44;   // 0x0000000149E90C44
extern unsigned char g_0000000149E90C48;   // 0x0000000149E90C48
extern int g_0000000149E90C4C;   // 0x0000000149E90C4C
extern char g_0000000145CFB008[];   // 0x0000000145CFB008
extern unsigned char g_0000000145CFB018[];   // 0x0000000145CFB018
extern int g_0000000145CFB040[];   // 0x0000000145CFB040
extern char g_0000000145CFAE20[];   // 0x0000000145CFAE20



static int sub_0000000140B64340(unsigned char nArg1, DRLG_LEVEL* pArg2, int nArg3);
static void sub_0000000140B644C0(Object_140B644C0** pArg1, void* pArg2);
static void sub_0000000140B64610(unsigned char nArg1, DRLG_LEVEL* ptDrlgLevel);


// 0x0000000140B61C40
void sub_0000000140B61C40(Object_140B61C40* pArg1)
{
#line 945 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Outdoors.cpp"
    D2_HALT_ASSERT_TEXT(pArg1->n00 == 3, "ptDrlgLevel->eDrlgType == DRLG_TYPE_OUTDOOR");
    void* pLocal1 = sub_0000000140B659F0(sub_0000000141A00380());
    pArg1->p18 = pLocal1;
}

// 0x0000000140B61CE0
void sub_0000000140B61CE0(unsigned char nArg1, DRLG_LEVEL* pArg2)
{
#line 956 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Outdoors.cpp"
    D2_HALT_ASSERT_TEXT(pArg2->eDrlgType == 3, "ptDrlgLevel->eDrlgType == DRLG_TYPE_OUTDOOR");
    Object_140B61CE0* pLocal1 = (*(Object_140B61CE0 **)&pArg2->p18);
    pLocal1->nA8 = 0;
    pLocal1->nAC = 0;
    pLocal1->nB0 = pArg2->tCoords.nSizeTileX / 8;
    pLocal1->nB4 = pArg2->tCoords.nSizeTileY / 8;
    int nLocal2 = pLocal1->nB0;
    int nLocal3 = pLocal1->nB4;
    sub_0000000140B82960((Object_140B82960*)(&pLocal1->n08), nLocal2, nLocal3);
    sub_0000000140B82960((Object_140B82960*)(&pLocal1->n30), nLocal2, nLocal3);
    sub_0000000140B82960((Object_140B82960*)(&pLocal1->n58), nLocal2, nLocal3);
    sub_0000000140B82960((Object_140B82960*)(&pLocal1->n80), nLocal2, nLocal3);
    bool bLocal4 = ((bool(*)(unsigned char, int))DrlgGetActNum)(nArg1, pArg2->eLevelId);
    sub_0000000140B80560((Object_140B80560**)(&pLocal1->nB8), (Object_140B80560_2*)((unsigned char*)&pArg2->tCoords), 0, pLocal1->p338);
    sub_0000000140B644C0((Object_140B644C0**)(&pLocal1->nB8), (unsigned char*)&pArg2->tCoords);
    if (pArg2->eLevelId == 134)
        bLocal4 = true;
    switch (Byte(bLocal4))
    {
    case Byte(0):
        sub_0000000140B84F70(nArg1, pArg2);
        break;
    case Byte(1):
        sub_0000000140B87460(nArg1, pArg2);
        break;
    case Byte(2):
        sub_0000000140B886A0(nArg1, pArg2);
        break;
    case Byte(3):
        sub_0000000140B8A7E0(nArg1, pArg2);
        break;
    case Byte(4):
        DRLGOUTSIEGE_PlaceRavineBorder(nArg1, (Level*)(pArg2));
    }
    if (g_0000000149E90C4C == pArg2->eLevelId)
    {
        int nLocal5 = DrlgTestClient((DRLG*)((*(void **)&pArg2->ptDrlg)));
        int nLocal6 = nLocal5 != 0 ? g_0000000149E90C40 : g_0000000149E90C44;
        if (nLocal6 != 0)
        {
            Object_140B61CE0_1* pLocal7 = (Object_140B61CE0_1*)DATATBLS_GetLvlPrestTxtRecord(nArg1, nLocal6);
            unsigned char nLocal8 = 0;
            unsigned char nLocal9 = 0;
            int nLocal10 = -1;
            int nLocal11 = -1;
            for (int nLocal12 = 0; nLocal12 < pLocal1->nB4; ++nLocal12)
            {
                for (int nLocal13 = 0; nLocal13 < pLocal1->nB0; ++nLocal13)
                {
                    long long nLocal14 = (long long)GridGetVal((D2DrlgGridStrc*)(&pLocal1->n58), nLocal13, nLocal12);
                    long long nLocal15 = nLocal14;
                    void* pLocal16 = GridGetVal((D2DrlgGridStrc*)(&pLocal1->n08), nLocal13, nLocal12);
                    int nLocal17 = (int)pLocal16;
                    long long nLocal18 = (unsigned long long)(nLocal15 & 0xF0000) >> 16;
                    if (nLocal17 == nLocal6 && nLocal18 == (long long)g_00000001499960DC)
                        nLocal8 = 1;
                    else if (!nLocal9)
                    {
                        Object_140B61CE0_2* pLocal19 = (Object_140B61CE0_2*)DATATBLS_GetLvlPrestTxtRecord(nArg1, nLocal17);
                        if (pLocal19->n24 == pLocal7->n24 && pLocal19->n28 == pLocal7->n28)
                        {
                            nLocal10 = nLocal13;
                            nLocal11 = nLocal12;
                            nLocal9 = 1;
                        }
                    }
                }
            }
            if (!nLocal8)
            {
                if (!DRLGOUTDOORS_SpawnOutdoorLevelPreset(nArg1, pArg2, nLocal6, g_00000001499960DC, 0, 15) && nLocal9)
                {
                    sub_0000000140B628A0(pArg2, nLocal10, nLocal11);
                    DRLGOUTDOORS_SpawnOutdoorLevelPresetEx(nArg1, pArg2, nLocal10, nLocal11, nLocal6, g_00000001499960DC, (unsigned char)false);
                }
                g_0000000149E90C48 = 1;
            }
            int nLocal20;
            if (nLocal5 != 0)
            {
                g_0000000149E90C40 = 0;
                nLocal20 = g_0000000149E90C40;
            }
            else
            {
                g_0000000149E90C44 = 0;
                nLocal20 = g_0000000149E90C44;
            }
        }
    }
    sub_0000000140B64610(nArg1, pArg2);
}

// 0x0000000140B62260
void sub_0000000140B62260(DRLG_LEVEL* pArg1, int nArg2)
{
#line 1059 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Outdoors.cpp"
    D2_HALT_ASSERT_TEXT(pArg1->eDrlgType == 3, "ptDrlgLevel->eDrlgType == DRLG_TYPE_OUTDOOR");
    Object_140B62260_1* pLocal1 = (*(Object_140B62260_1 **)&pArg1->p18);
    if (pLocal1->n00 & 0x20)
        pLocal1->n00 ^= 32;
    if (pLocal1->n00 & 0x40)
        pLocal1->n00 ^= 64;
    sub_0000000140B836D0((Object_140B836D0*)(&pLocal1->n08));
    sub_0000000140B836D0((Object_140B836D0*)(&pLocal1->n30));
    sub_0000000140B836D0((Object_140B836D0*)(&pLocal1->n58));
    sub_0000000140B836D0((Object_140B836D0*)(&pLocal1->n80));
    sub_0000000140B807F0((Object_140B807F0**)(&pLocal1->nB8));
    for (int nLocal2 = 0; nLocal2 < 6; ++nLocal2)
    {
        sub_0000000140B807F0((Object_140B807F0**)(&pLocal1->apC0[nLocal2]));
    }
    memset(&pLocal1->nF0, 0, 144);
    memset(&pLocal1->n180, 0, 144);
    memset(&pLocal1->n210, 0, 144);
    memset(&pLocal1->n2A0, 0, 144);
    pLocal1->n330 = 0;
    if (nArg2 == 0)
    {
        sub_0000000140A2BA00(pLocal1->p338);
        void* pLocal3 = sub_0000000141A00380();
        Object_140B62260_1* pLocal4 = (*(Object_140B62260_1 **)&pArg1->p18);
        sub_0000000140B65910(pLocal3, pLocal4);
        (*(Object_140B62260_1 **)&pArg1->p18) = nullptr;
    }
}

// 0x0000000140B62480
bool DRLGOUTDOORS_TestGridCellNonLvlLink(Object_140B62480_1* pArg1, int nArg2, int nArg3)
{
    Object_140B62480* pLocal1 = pArg1->p18;
    long long nLocal2 = (long long)GridGetVal((D2DrlgGridStrc*)(&pLocal1->n58), nArg2, nArg3);
    long long nLocal3 = nLocal2;
    return !(nLocal3 & 0x400);
}

// 0x0000000140B62500
bool sub_0000000140B62500(Object_140B62500_1* pArg1, int nArg2, int nArg3)
{
    Object_140B62500* pLocal1 = pArg1->p18;
    long long nLocal2 = (long long)GridGetVal((D2DrlgGridStrc*)(&pLocal1->n58), nArg2, nArg3);
    long long nLocal3 = nLocal2;
    return !(nLocal3 & 0x1B81);
}

// 0x0000000140B62580
bool DRLGOUTDOORS_TestOutdoorLevelPreset(unsigned char nArg1, Object_140B62580* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7)
{
    Object_140B62580_2* pLocal1 = (Object_140B62580_2*)pArg2->p18;
    int nLocal2 = 0;
    int nLocal3 = 0;
#line 196 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Outdoors.cpp"
    D2_HALT_ASSERT_TEXT(nArg6 >= 0, "nPad >= 0");
    if (!nArg5)
    {
        nLocal2 = 1;
        nLocal3 = 1;
    }
    else
    {
        Object_140B62580_1* pLocal4 = (Object_140B62580_1*)DATATBLS_GetLvlPrestTxtRecord(nArg1, nArg5);
#line 207 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Outdoors.cpp"
        D2_HALT_ASSERT_TEXT(!(pLocal4->n24 % 8), "(pctPresetDef->nSizeTileX % GENERIC_ROOM_SIZE) == 0");
#line 208 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Outdoors.cpp"
        D2_HALT_ASSERT_TEXT(!(pLocal4->n28 % 8), "(pctPresetDef->nSizeTileY % GENERIC_ROOM_SIZE) == 0");
        nLocal2 = pLocal4->n24 / 8;
        nLocal3 = pLocal4->n28 / 8;
    }
    if (nArg6)
    {
        if (nArg7 & 1)
        {
            nArg4 -= nArg6;
            nLocal3 += nArg6;
        }
        if (nArg7 & 2)
        {
            nLocal2 += nArg6;
        }
        if (nArg7 & 4)
        {
            nLocal3 += nArg6;
        }
        if (nArg7 & 8)
        {
            nArg3 -= nArg6;
            nLocal2 += nArg6;
        }
    }
    int nLocal5 = nArg4;
    for (; nLocal5 < nArg4 + nLocal3; ++nLocal5)
    {
        int nLocal6 = nArg3;
        for (; nLocal6 < nArg3 + nLocal2; ++nLocal6)
        {
            if (!((bool(*)(void*, int, int))sub_0000000140B81580)(&pLocal1->n58, nLocal6, nLocal5))
            {
                return false;
            }
            if (!sub_0000000140B62500((Object_140B62500_1*)pArg2, nLocal6, nLocal5))
            {
                return false;
            }
        }
    }
    return true;
}

// 0x0000000140B628A0
void sub_0000000140B628A0(DRLG_LEVEL* pArg1, int nArg2, int nArg3)
{
    Object_140B628A0* pLocal1 = (*(Object_140B628A0 **)&pArg1->p18);
    sub_0000000140B815D0((D2DrlgGridStrc*)(&pLocal1->n08), nArg2, nArg3, nullptr, 3);
    sub_0000000140B815D0((D2DrlgGridStrc*)(&pLocal1->n58), nArg2, nArg3, nullptr, 3);
}

// 0x0000000140B62920
void sub_0000000140B62920(Object_140B62920_1* pArg1, int nArg2, int nArg3)
{
    Object_140B62920* pLocal1 = pArg1->p18;
    sub_0000000140B815D0((D2DrlgGridStrc*)(&pLocal1->n08), nArg2, nArg3, nullptr, 3);
    sub_0000000140B815D0((D2DrlgGridStrc*)(&pLocal1->n58), nArg2, nArg3, (void*)256, 3);
}

// 0x0000000140B629A0
void DRLGOUTDOORS_SpawnOutdoorLevelPresetEx(unsigned char nArg1, DRLG_LEVEL* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, unsigned char nArg7)
{
    Object_140B629A0* pLocal1 = (*(Object_140B629A0 **)&pArg2->p18);
    int nLocal2 = sub_0000000140B3E480(nArg1, nArg5) / 8;
    int nLocal3 = sub_0000000140B3E520(nArg1, nArg5) / 8;
    if (nArg6 == -1)
        nArg6 = sub_0000000140B64340(nArg1, pArg2, nArg5);
    for (int nLocal4 = nArg4; nLocal4 < nArg4 + nLocal3; ++nLocal4)
    {
        for (int nLocal5 = nArg3; nLocal5 < nArg3 + nLocal2; ++nLocal5)
        {
            sub_0000000140B815D0((D2DrlgGridStrc*)(&pLocal1->n58), nLocal5, nLocal4, (void*)0xF0000, 5);
            sub_0000000140B815D0((D2DrlgGridStrc*)(&pLocal1->n58), nLocal5, nLocal4, (void*)(long long)(nArg6 << 16 | 0x200), 0);
            if (nArg7 && (nArg5 >= 4 && nArg5 <= 15 || nArg5 >= 364 && nArg5 <= 375))
                sub_0000000140B815D0((D2DrlgGridStrc*)(&pLocal1->n58), nLocal5, nLocal4, (void*)1, 0);
            sub_0000000140B815D0((D2DrlgGridStrc*)(&pLocal1->n08), nLocal5, nLocal4, nullptr, 3);
        }
    }
    sub_0000000140B815D0((D2DrlgGridStrc*)(&pLocal1->n08), nArg3, nArg4, (void*)(long long)nArg5, 3);
}

// 0x0000000140B62BA0
int DRLGOUTDOORS_SpawnPresetFarAway(unsigned char nArg1, DRLG_LEVEL* pArg2, Object_140B62BA0_1* pArg3, int nArg4, int nArg5, int nArg6, int nArg7)
{
    Object_140B62BA0* pLocal1 = (*(Object_140B62BA0 **)&pArg2->p18);
    int nLocal2 = pArg2->tCoords.nBackCornerTileX;
    int nLocal3 = pArg2->tCoords.nBackCornerTileY;
    int nLocal4 = pLocal1->nB0 - 2;
    int nLocal5 = pLocal1->nB4 - 2;
    int nLocal6 = sub_0000000140491100((D2SeedStrc*)((unsigned char*)&pArg2->tSeed), nLocal4);
    int nLocal7 = sub_0000000140491100((D2SeedStrc*)((unsigned char*)&pArg2->tSeed), nLocal5);
    int nLocal8 = pArg3->n08 / 2 + pArg3->n00;
    int nLocal9 = pArg3->n0C / 2 + pArg3->n04;
    int nLocal10 = 0;
    int nLocal11 = -1;
    int nLocal12 = -1;
    for (int nLocal13 = 0; nLocal13 <= nLocal5; ++nLocal13)
    {
        for (int nLocal14 = 0; nLocal14 <= nLocal4; ++nLocal14)
        {
            int nLocal15 = (nLocal14 + nLocal6) % nLocal4 + 1;
            int nLocal16 = (nLocal13 + nLocal7) % nLocal5 + 1;
            if (DRLGOUTDOORS_TestOutdoorLevelPreset(nArg1, (Object_140B62580*)pArg2, nLocal15, nLocal16, nArg4, nArg6, nArg7))
            {
                int nLocal17 = sub_000000014041DF40(nLocal2 + nLocal15 * 8 + 4 - nLocal8);
                int nLocal18 = sub_000000014041DF40(nLocal3 + nLocal16 * 8 + 4 - nLocal9);
                int nLocal19 = nLocal17 > nLocal18 ? (nLocal18 + nLocal17 * 2) / 2 : (nLocal17 + nLocal18 * 2) / 2;
                if (nLocal10 < nLocal19)
                {
                    nLocal10 = nLocal19;
                    nLocal11 = nLocal15;
                    nLocal12 = nLocal16;
                }
            }
        }
    }
    if (nLocal11 != -1 && nLocal12 != -1)
    {
        DRLGOUTDOORS_SpawnOutdoorLevelPresetEx(nArg1, pArg2, nLocal11, nLocal12, nArg4, nArg5, (unsigned char)false);
        return 1;
    }
#line 409 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Outdoors.cpp"
    D2_HALT_ASSERT_TEXT(0 == 1, "FALSE");
    return 0;
}

// 0x0000000140B62EC0
int DRLGOUTDOORS_SpawnOutdoorLevelPreset(unsigned char nArg1, DRLG_LEVEL* pArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    Object_140B62EC0_1* pLocal1 = (Object_140B62EC0_1*)pArg2->p18;
    int nLocal2 = pLocal1->nB0 - 2;
    int nLocal3 = pLocal1->nB4 - 2;
    int nLocal4 = nLocal2 * nLocal3;
    if (!nLocal4)
    {
        return 0;
    }
#line 438 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Outdoors.cpp"
    D2_HALT_ASSERT_TEXT(nLocal4 < 256, "nSizeP < MAX_POINT_LIST");
    int nLocal5 = 0;
    nLocal5 = 0;
    Object_140B62EC0_2 tLocal6;
    for (; nLocal5 < nLocal4; ++nLocal5)
    {
        tLocal6.a10[nLocal5].n00 = nLocal5 % nLocal2;
        tLocal6.a10[nLocal5].n04 = nLocal5 / nLocal2;
    }
    nLocal5 = 0;
    for (; nLocal5 < nLocal4; ++nLocal5)
    {
        int nLocal7 = sub_0000000140491100((D2SeedStrc*)(&pArg2->tSeed), nLocal4);
        int nLocal8 = sub_0000000140491100((D2SeedStrc*)(&pArg2->tSeed), nLocal4);
        tLocal6.n00 = ((long long*)((char*)&tLocal6 + 16))[nLocal7];
        *(Object_140B62EC0_4*)&((long long*)((char*)&tLocal6 + 16))[nLocal7] = *(Object_140B62EC0_4*)&((long long*)((char*)&tLocal6 + 16))[nLocal8];
        ((long long*)((char*)&tLocal6 + 16))[nLocal8] = tLocal6.n00;
    }
    nLocal5 = 0;
    for (; nLocal5 < nLocal4; ++nLocal5)
    {
        int nLocal9 = tLocal6.a10[nLocal5].n00 + 1;
        int nLocal10 = tLocal6.a10[nLocal5].n04 + 1;
        if (DRLGOUTDOORS_TestOutdoorLevelPreset(nArg1, (Object_140B62580*)(pArg2), nLocal9, nLocal10, nArg3, nArg5, nArg6))
        {
            DRLGOUTDOORS_SpawnOutdoorLevelPresetEx(nArg1, pArg2, nLocal9, nLocal10, nArg3, nArg4, 0);
            return 1;
        }
    }
    return 0;
}

// 0x0000000140B63180
int DRLGOUTDOORS_SpawnRandomOutdoorDS1(unsigned char nArg1, DRLG_LEVEL* pArg2, int nArg3, int nArg4)
{
    Object_140B63180* pLocal1 = (Object_140B63180*)DATATBLS_GetLvlPrestTxtRecord(nArg1, nArg3);
#line 494 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Outdoors.cpp"
    D2_HALT_ASSERT_TEXT(pLocal1->n24 == 8, "pctPresetDef->nSizeTileX == 8");
#line 495 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Outdoors.cpp"
    D2_HALT_ASSERT_TEXT(pLocal1->n28 == 8, "pctPresetDef->nSizeTileY == 8");
    Object_140B63180_2* pLocal2 = (Object_140B63180_2*)pArg2->p18;
    int nLocal3 = pLocal2->nB0 - 2;
    int nLocal4 = pLocal2->nB4 - 2;
    int nLocal5 = nLocal3 * nLocal4;
    if (!nLocal5)
    {
        return 0;
    }
    int nLocal6 = 0;
#line 513 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Outdoors.cpp"
    D2_HALT_ASSERT_TEXT(nLocal5 < 256, "nSizeP < MAX_POINT_LIST");
    nLocal6 = 0;
    Object_140B63180_3 tLocal7;
    for (; nLocal6 < nLocal5; ++nLocal6)
    {
        tLocal7.a08[nLocal6].n00 = nLocal6 % nLocal3;
        tLocal7.a08[nLocal6].n04 = nLocal6 / nLocal3;
    }
    nLocal6 = 0;
    for (; nLocal6 < nLocal5; ++nLocal6)
    {
        int nLocal8 = sub_0000000140491100((D2SeedStrc*)(&pArg2->tSeed), nLocal5);
        int nLocal9 = sub_0000000140491100((D2SeedStrc*)(&pArg2->tSeed), nLocal5);
        long long nLocal10 = ((long long*)((char*)&tLocal7 + 8))[nLocal8];
        *(Object_140B63180_5*)&((long long*)((char*)&tLocal7 + 8))[nLocal8] = *(Object_140B63180_5*)&((long long*)((char*)&tLocal7 + 8))[nLocal9];
        ((long long*)((char*)&tLocal7 + 8))[nLocal9] = nLocal10;
    }
    nLocal6 = 0;
    for (; nLocal6 < nLocal5; ++nLocal6)
    {
        int nLocal11 = tLocal7.a08[nLocal6].n00 + 1;
        int nLocal12 = tLocal7.a08[nLocal6].n04 + 1;
        tLocal7.p00 = GridGetVal((D2DrlgGridStrc*)(&pLocal2->n58), nLocal11, nLocal12);
        if ((long long)tLocal7.p00 & 128)
        {
            int nLocal13 = 0;
            for (; nLocal13 < 8; ++nLocal13)
            {
                int nLocal14 = nLocal11 + (char)((unsigned char*)g_0000000145CFB008)[nLocal13];
                int nLocal15 = nLocal12 + (char)g_0000000145CFB018[nLocal13];
                if (DRLGOUTDOORS_TestOutdoorLevelPreset(nArg1, (Object_140B62580*)(pArg2), nLocal14, nLocal15, nArg3, 0, 15))
                {
                    DRLGOUTDOORS_SpawnOutdoorLevelPresetEx(nArg1, pArg2, nLocal14, nLocal15, nArg3, nArg4, 0);
                    return 1;
                }
            }
        }
    }
    return DRLGOUTDOORS_SpawnOutdoorLevelPreset(nArg1, pArg2, nArg3, nArg4, 0, 15);
}

// 0x0000000140B63600
void DRLGOUTDOORS_SpawnAct12Waypoint(unsigned char nVersion, D2DrlgLevelStrc* ptLevel)
{
    int nLevelId = ((D2DrlgLevelStrc_in63600*)ptLevel)->nLevelId;
    D2DrlgOutdoorStrc* ptOutdoor = ((D2DrlgLevelStrc_in63600*)ptLevel)->ptOutdoor;
    int ii = 0;
    if (nLevelId == 3)
    {
        int* anVis = ((int*)sub_0000000140A2A820(nVersion, ((D2DrlgLevelStrc_in63600*)ptLevel)->ptDrlg, nLevelId));
        for (ii = 0; ii < 8; ++ii)
        {
            if (anVis[ii] == 2)
                break;
        }
#line 592 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Outdoors.cpp"
        D2_HALT_ASSERT(ii < LEVEL_VIS_MAX)
        unsigned int dwLink = 1 << (ii + 4);
        int nWidth = ptOutdoor->nWidth;
        int nHeight = ptOutdoor->nHeight;
        for (int nY = 0; nY < nHeight; ++nY)
        {
            for (int nX = 0; nX < nWidth; ++nX)
            {
                D2GridFlagsStrc tFlags;
                tFlags = ((D2GridFlagsStrc(*)(D2DrlgGridStrc*, int, int))GridGetVal)(&ptOutdoor->tFlagGrid, nX, nY);
                D2GridFlagsStrc tCell;
                tCell = ((D2GridFlagsStrc(*)(D2DrlgGridStrc*, int, int))GridGetVal)(&ptOutdoor->tCellGrid, nX, nY);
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
                    ((void(*)(D2DrlgGridStrc*, int, int, int, int))sub_0000000140B815D0)(&ptOutdoor->tFlagGrid, nX, nY, 0x20000, 0);
                    ((void(*)(D2DrlgGridStrc*, int, int, int, int))sub_0000000140B815D0)(&ptOutdoor->tCellGrid, nX, nY, 0x800, 0);
                    return;
                }
            }
        }
#line 637 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Outdoors.cpp"
        D2_HALT_ASSERT(FALSE)
    }
    int nInnerWidth = ptOutdoor->nWidth - 2;
    int nInnerHeight = ptOutdoor->nHeight - 2;
    int nSizeP = nInnerWidth * nInnerHeight;
    if (nSizeP == 0)
        return;
#line 659 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Outdoors.cpp"
    D2_HALT_ASSERT(nSizeP < MAX_POINT_LIST)
    D2GridPointStrc atPoints[256];
    for (ii = 0; ii < nSizeP; ++ii)
    {
        atPoints[ii].nX = ii % nInnerWidth;
        atPoints[ii].nY = ii / nInnerWidth;
    }
    for (ii = 0; ii < nSizeP; ++ii)
    {
        int nFirst = sub_0000000140491100((D2SeedStrc*)(&((D2DrlgLevelStrc_in63600*)ptLevel)->tSeed), nSizeP);
        int nSecond = sub_0000000140491100((D2SeedStrc*)(&((D2DrlgLevelStrc_in63600*)ptLevel)->tSeed), nSizeP);
        D2GridPointStrc tPoint = atPoints[nFirst];
        atPoints[nFirst] = atPoints[nSecond];
        atPoints[nSecond] = tPoint;
    }
    for (ii = 0; ii < nSizeP; ++ii)
    {
        int nX = atPoints[ii].nX + 1;
        int nY = atPoints[ii].nY + 1;
        if (sub_0000000140B62500((Object_140B62500_1*)((D2DrlgLevelStrc_in63600*)ptLevel), nX, nY))
        {
            ((void(*)(D2DrlgGridStrc*, int, int, int, int))sub_0000000140B815D0)(&ptOutdoor->tFlagGrid, nX, nY, 0x10000, 0);
            ((void(*)(D2DrlgGridStrc*, int, int, int, int))sub_0000000140B815D0)(&ptOutdoor->tCellGrid, nX, nY, 0x800, 0);
            return;
        }
    }
#line 696 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Outdoors.cpp"
    D2_HALT_ASSERT(FALSE)
}

// 0x0000000140B63BC0
void DRLGOUTDOORS_SpawnAct12Shrines(Object_140B63BC0* pArg1, int nArg2)
{
    Object_140B63BC0_1* pLocal1 = (Object_140B63BC0_1*)pArg1->p18;
    int nLocal2 = (int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)(&pArg1->n1E4), 4, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Outdoors.cpp"), 718));
    int nLocal3 = pLocal1->nB0 - 2;
    int nLocal4 = pLocal1->nB4 - 2;
    int nLocal5 = nLocal3 * nLocal4;
    if (!nLocal5)
    {
        return;
    }
#line 731 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Outdoors.cpp"
    D2_HALT_ASSERT_TEXT(nLocal5 < 256, "nSizeP < MAX_POINT_LIST");
    int nLocal6 = 0;
    nLocal6 = 0;
    Object_140B63BC0_2 tLocal7;
    for (; nLocal6 < nLocal5; ++nLocal6)
    {
        tLocal7.a08[nLocal6].n00 = nLocal6 % nLocal3;
        tLocal7.a08[nLocal6].n04 = nLocal6 / nLocal3;
    }
    nLocal6 = 0;
    for (; nLocal6 < nLocal5; ++nLocal6)
    {
        int nLocal8 = sub_0000000140491100((D2SeedStrc*)(&pArg1->n1E4), nLocal5);
        int nLocal9 = sub_0000000140491100((D2SeedStrc*)(&pArg1->n1E4), nLocal5);
        tLocal7.n00 = ((long long*)((char*)&tLocal7 + 8))[nLocal8];
        *(Object_140B63BC0_4*)&((long long*)((char*)&tLocal7 + 8))[nLocal8] = *(Object_140B63BC0_4*)&((long long*)((char*)&tLocal7 + 8))[nLocal9];
        ((long long*)((char*)&tLocal7 + 8))[nLocal9] = tLocal7.n00;
    }
    nLocal6 = 0;
    for (; nLocal6 < nLocal5 && nArg2 > 0; ++nLocal6)
    {
        int nLocal10 = tLocal7.a08[nLocal6].n00 + 1;
        int nLocal11 = tLocal7.a08[nLocal6].n04 + 1;
        if (sub_0000000140B62500((Object_140B62500_1*)pArg1, nLocal10, nLocal11))
        {
            sub_0000000140B815D0((D2DrlgGridStrc*)(&pLocal1->n30), nLocal10, nLocal11, (void*)(long long)g_0000000145CFB040[nLocal2], 0);
            sub_0000000140B815D0((D2DrlgGridStrc*)(&pLocal1->n58), nLocal10, nLocal11, (void*)4096, 0);
            ++nLocal2;
            nLocal2 = nLocal2 % 4;
            --nArg2;
        }
    }
}

// 0x0000000140B63EC0
int sub_0000000140B63EC0(unsigned char nArg1, DRLG_LEVEL* pArg2, Object_140B63EC0_1* pArg3)
{
    int* pLocal1 = (int*)sub_0000000140A2A820(nArg1, (DRLG*)(pArg2->ptDrlg), pArg2->eLevelId);
    int nLocal2 = 0;
    for (; nLocal2 < 8; ++nLocal2)
    {
        if (pLocal1[nLocal2] == pArg3->n1F8)
            break;
    }
    if (nLocal2 == 8)
        return 0;
    return 1 << nLocal2 + 4;
}

// 0x0000000140B63F70
int sub_0000000140B63F70(unsigned char nArg1, DRLG_LEVEL* pArg2, Object_140B63F70_1* pArg3)
{
    Object_140B63F70_2* pLocal1 = (Object_140B63F70_2*)pArg2->p18;
    int nLocal2;
    if (!pArg3->n00)
    {
        if (!pArg3->n04)
        {
            nLocal2 = 1;
        }
        else
        {
            nLocal2 = 0;
        }
    }
    else
    {
        if (!pArg3->n04)
        {
            if (pArg3->n00 == pLocal1->nB0 - 1)
            {
                nLocal2 = 2;
            }
            else
            {
                nLocal2 = 1;
            }
        }
        else
        {
            if (pArg3->n00 == pLocal1->nB0 - 1)
            {
                if (pArg3->n04 == pLocal1->nB4 - 1)
                {
                    nLocal2 = 3;
                }
                else
                {
                    nLocal2 = 2;
                }
            }
            else
            {
                if (pArg3->n04 == pLocal1->nB4 - 1)
                {
                    nLocal2 = 3;
                }
                else
                {
                    return 0;
                }
            }
        }
    }
    int nLocal3 = pArg2->tCoords.nBackCornerTileX + pArg3->n00 * 8 + ((int*)((void**)g_0000000145CFAE20 + nLocal2))[0];
    int nLocal4 = pArg2->tCoords.nBackCornerTileY + pArg3->n04 * 8 + ((int*)((void**)g_0000000145CFAE20 + nLocal2))[1];
    Object_140B63F70_3* pLocal5 = (Object_140B63F70_3*)pLocal1->p338;
    while (pLocal5)
    {
        if (nLocal2 == pLocal5->n08 && sub_0000000140A2B880((Object_140A2B880*)(pLocal5->p18), nLocal3, nLocal4))
        {
            break;
        }
        pLocal5 = (Object_140B63F70_3*)pLocal5->p20;
    }
    if (!pLocal5)
    {
        return 0;
    }
    if (pLocal5->n10)
    {
        return 0;
    }
    return sub_0000000140B63EC0(nArg1, pArg2, (Object_140B63EC0_1*)pLocal5->p00);
}

// 0x0000000140B64150
int DRLGOUTDOORS_GetPresetIndexFromGridCell(Object_140B64150* pArg1, int nArg2, int nArg3)
{
#line 124 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Outdoors.cpp"
    D2_HALT_ASSERT_TEXT(pArg1->n00 == 3, "ptDrlgLevel->eDrlgType == DRLG_TYPE_OUTDOOR");
    Object_140B64150_1* pLocal1 = pArg1->p18;
    long long nLocal2 = (long long)GridGetVal((D2DrlgGridStrc*)(&pLocal1->n58), nArg2, nArg3);
    if (!(nLocal2 & 0x200))
        return 0;
    void* pLocal3 = GridGetVal((D2DrlgGridStrc*)(&pLocal1->n08), nArg2, nArg3);
    int nLocal4 = (int)pLocal3;
    return nLocal4;
}

// 0x0000000140B64240
void sub_0000000140B64240(unsigned char nArg1, DRLG_LEVEL* pArg2, int nArg3, int nArg4)
{
    Object_140B64240* pLocal1 = (*(Object_140B64240 **)&pArg2->p18);
    Object_140B64240_2 tLocal2;
    memset(&tLocal2, 0, 104);
    tLocal2.p00 = pArg2;
    tLocal2.p08 = &pLocal1->nA8;
    tLocal2.p10 = &pLocal1->n08;
    tLocal2.p18 = &pLocal1->n58;
    tLocal2.n20 = nArg4;
    tLocal2.n24 = -1;
    tLocal2.n28 = nArg3;
    tLocal2.p30 = (void*)DRLGOUTDOORS_TestGridCellNonLvlLink;
    tLocal2.p38 = (void*)DRLGOUTDOORS_TestOutdoorLevelPreset;
    tLocal2.p50 = (void*)sub_0000000140B628A0;
    tLocal2.p58 = (void*)sub_0000000140B62920;
    tLocal2.p60 = (void*)DRLGOUTDOORS_SpawnOutdoorLevelPresetEx;
    sub_0000000140B75720(nArg1, (Object_140B75720_1*)(&tLocal2));
}

// 0x0000000140B64340
static int sub_0000000140B64340(unsigned char nArg1, DRLG_LEVEL* pArg2, int nArg3)
{
    Object_140B64340* pLocal1 = (*(Object_140B64340 **)&pArg2->p1F0);
    Object_140B64340_2* pLocal2 = nullptr;
    while (pLocal1)
    {
        if (pLocal1->n00 == nArg3)
            break;
        pLocal1 = pLocal1->p10;
    }
    if (!pLocal1)
    {
        pLocal2 = (Object_140B64340_2*)DATATBLS_GetLvlPrestTxtRecord(nArg1, nArg3);
        pLocal1 = (Object_140B64340*)sub_0000000140B60B70(sub_0000000141A00380());
#line 291 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Outdoors.cpp"
        D2_HALT_ASSERT_TEXT(pLocal2->n3C, "ptPresetDef->nFiles");
        pLocal1->n00 = pLocal2->n00;
        pLocal1->n04 = pLocal2->n3C;
        pLocal1->n08 = sub_0000000140491100((D2SeedStrc*)((unsigned char*)&pArg2->tSeed), pLocal2->n3C);
        pLocal1->p10 = (*(Object_140B64340 **)&pArg2->p1F0);
        (*(Object_140B64340 **)&pArg2->p1F0) = pLocal1;
    }
    ++pLocal1->n08;
    pLocal1->n08 %= pLocal1->n04;
    return pLocal1->n08;
}

// 0x0000000140B644C0
static void sub_0000000140B644C0(Object_140B644C0** pArg1, void* pArg2)
{
    Object_140B644C0* pLocal1 = *pArg1;
    Object_140B644C0* pLocal2 = nullptr;
    do
    {
        pLocal1->n00 /= 8;
        pLocal1->n04 /= 8;
        pLocal1 = pLocal1->p10;
    } while (pLocal1 != *pArg1);
    do
    {
        if (pLocal1->n00 == pLocal1->p10->n00 && pLocal1->n04 == pLocal1->p10->n04)
        {
            pLocal2 = pLocal1->p10;
            if (pLocal2 == *pArg1)
                *pArg1 = pLocal1;
            pLocal1->p10 = pLocal2->p10;
            pLocal1->n0C |= pLocal2->n0C;
            pLocal1->n08 = pLocal2->n08;
            void* pLocal3 = sub_0000000141A00380();
            sub_0000000140B659A0(pLocal3, pLocal2);
        }
        pLocal1 = pLocal1->p10;
    } while (pLocal1 != *pArg1);
}

// 0x0000000140B64610
static void sub_0000000140B64610(unsigned char nArg1, DRLG_LEVEL* ptDrlgLevel)
{
#line 823 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Outdoors.cpp"
    D2_HALT_ASSERT(ptDrlgLevel);
    Object_140B64610_1* pLocal1 = (Object_140B64610_1*)ptDrlgLevel->p18;
    Object_140B64610_2* pLocal2 = (Object_140B64610_2*)(&ptDrlgLevel->tCoords);
    Object_140B64610_3* pLocal3 = (Object_140B64610_3*)(&pLocal1->nA8);
    int nLocal4 = 0;
    switch (ptDrlgLevel->n1E0)
    {
    case 2:
    {
        nLocal4 = 0x44103;
        break;
    }
    case 16:
    {
        nLocal4 = 1;
        break;
    }
    case 21:
    {
        nLocal4 = 4;
        break;
    }
    case 22:
    {
        nLocal4 = 1;
        break;
    }
    case 27:
    {
        nLocal4 = 1;
        break;
    }
    case 28:
    {
        nLocal4 = 1;
        break;
    }
    case 31:
    {
        nLocal4 = 17;
        break;
    }
    case 30:
    {
        nLocal4 = 17;
        break;
    }
    default:
#line 841 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Outdoors.cpp"
        D2_HALT_ASSERT_TEXT(!(true), "FALSE");
    }
#line 845 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Outdoors.cpp"
    D2_HALT_ASSERT_TEXT(!(ptDrlgLevel->tCoords.nSizeTileX % 8), "ptDrlgLevel->tCoords.nSizeTileX % GENERIC_ROOM_SIZE == 0");
#line 846 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Outdoors.cpp"
    D2_HALT_ASSERT_TEXT(!(ptDrlgLevel->tCoords.nSizeTileY % 8), "ptDrlgLevel->tCoords.nSizeTileY % GENERIC_ROOM_SIZE == 0");
    int nLocal5 = pLocal2->n04;
    int nLocal6 = 0;
    for (; nLocal6 < pLocal3->n0C; nLocal5 += 8, ++nLocal6)
    {
        int nLocal7 = pLocal2->n00;
        int nLocal8 = 0;
        for (; nLocal8 < pLocal3->n08; nLocal7 += 8, ++nLocal8)
        {
            int nLocal9 = 8;
            int nLocal10 = 8;
            void* pLocal11 = GridGetVal((D2DrlgGridStrc*)(&pLocal1->n30), nLocal8, nLocal6);
            void* pLocal12 = pLocal11;
            void* pLocal13 = GridGetVal((D2DrlgGridStrc*)(&pLocal1->n58), nLocal8, nLocal6);
            void* pLocal14 = pLocal13;
            if ((long long)pLocal14 & 512)
            {
#line 860 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Outdoors.cpp"
                D2_HALT_ASSERT_TEXT(!((long long)pLocal14 & 0x800), "(outRoomMask & OUT_WAYPOINT_MASK) == 0");
#line 861 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Outdoors.cpp"
                D2_HALT_ASSERT_TEXT(!((long long)pLocal14 & 0x1000), "(outRoomMask & OUT_SHRINE_MASK) == 0");
                void* pLocal15 = GridGetVal((D2DrlgGridStrc*)(&pLocal1->n08), nLocal8, nLocal6);
                int nLocal16 = *(int*)((char*)&pLocal15 + 0);
                if (!nLocal16)
                {
                    continue;
                }
                Object_140B64610_4 tLocal17;
                tLocal17.n00 = nLocal7;
                tLocal17.n04 = nLocal5;
                tLocal17.n08 = 0;
                tLocal17.n0C = 0;
                void* pLocal18 = sub_0000000140B3D720(nArg1, ptDrlgLevel, nLocal16, (Object_140B3D720_3*)(&tLocal17), &ptDrlgLevel->tSeed);
                int nLocal19 = (int)((unsigned long long)((long long)pLocal14 & 0xF0000) >> 16);
                sub_0000000140B3E390((Object_140B3E390*)pLocal18, nLocal19);
                sub_0000000140B3DA00(nArg1, ptDrlgLevel, pLocal18, pLocal12, 0);
            }
            else
            {
                if (!((long long)pLocal14 & 256))
                {
                    void* pLocal20 = GridGetVal((D2DrlgGridStrc*)(&pLocal1->n80), nLocal8, nLocal6);
                    void* pLocal21 = pLocal20;
                    sub_0000000140B7FCC0(nArg1, ptDrlgLevel, nLocal7, nLocal5, nLocal9, nLocal10, (long long)pLocal12, pLocal14, pLocal21, nLocal4);
                }
            }
        }
    }
}

// 0x0000000140B64C80
void* sub_0000000140B64C80(Object_140B64C80_1* pArg1, int nArg2)
{
    Object_140B64C80* pLocal1 = pArg1->p18;
    return pLocal1->apC0[nArg2];
}

// 0x0000000140B659F0
void* sub_0000000140B659F0(void* pArg1)
{
    Object_140B659F0* pLocal1 = (Object_140B659F0*)sub_0000000141A00430();
    void* pLocal2 = sub_0000000140335550((void*)832, pLocal1->Slot1(832, 16));
    __stosb((unsigned char*)pLocal2, 0, 832);
    void* pLocal3 = sub_0000000140B65A80((Object_140B65A80*)pLocal2);
    return pLocal3;
}

// 0x0000000140B65A80
void* sub_0000000140B65A80(Object_140B65A80* pArg1)
{
    sub_00000001409C3C80((Object_1409C3C80*)(&pArg1->n08));
    sub_00000001409C3C80((Object_1409C3C80*)(&pArg1->n30));
    sub_00000001409C3C80((Object_1409C3C80*)(&pArg1->n58));
    sub_00000001409C3C80((Object_1409C3C80*)(&pArg1->n80));
    return pArg1;
}

