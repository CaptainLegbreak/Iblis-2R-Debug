// Source/D2Common/Drlg/TileSub.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 17 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2Common/CmnRand.h"
#include "D2Assert.h"
#include "D2Common/DrlgPrivate.h"

#define BC_VERIFY_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0))))
#define BC_VERIFY_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))
#define BC_VERIFIED(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))
#define BC_VERIFIED_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, #message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return sub_0000000140558560((D2AssertSite*)&site, message); }() && (__debugbreak(), 0))))
#define LEVEL_VIS_MAX 8
#define MAX_POINT_LIST 256
#define FALSE 0

struct D2AssertSite;
struct D2SeedStrc_in77F10;
struct D2SubstFileStrc;
struct D2SubstGroupStrc;
struct D2SubstTxt;
struct D2TileGridStrc;
struct D2TileGridStrc_in77F10;
struct D2TilePointStrc;
struct D2TileRoomStrc_in77F10;
struct Object_140A2A9E0_1;
struct Object_140B3EEC0_1;
struct Object_140B6F980;
struct Object_140B75720;
struct Object_140B75720_1;
struct Object_140B75830;
struct Object_140B75830_1;
struct Object_140B75910;
struct Object_140B75A80;
struct Object_140B75A80_1;
struct Object_140B75A80_2;
struct Object_140B75A80_3;
struct Object_140B75A80_4;
struct Object_140B75A80_5;
struct Object_140B75D30;
struct Object_140B75D30_1;
struct Object_140B75D30_2;
struct Object_140B75D30_3;
struct Object_140B75E00;
struct Object_140B75E00_1;
struct Object_140B75E70;
struct Object_140B75E70_1;
struct Object_140B75E70_2;
struct Object_140B75EF0;
struct Object_140B75EF0_1;
struct Object_140B75EF0_2;
struct Object_140B76300;
struct Object_140B76300_1;
struct Object_140B76300_2;
struct Object_140B76710;
struct Object_140B76710_1;
struct Object_140B76710_2;
struct Object_140B76710_3;
struct Object_140B76710_4;
struct Object_140B76710_5;
struct Object_140B76710_6;
struct Object_140B76710_7;
struct Object_140B76710_8;
struct Object_140B76C30;
struct Object_140B76C30_1;
struct Object_140B76C30_2;
struct Object_140B76C30_3;
struct Object_140B76C30_4;
struct Object_140B76DB0;
struct Object_140B76DB0_1;
struct Object_140B76DB0_2;
struct Object_140B76DB0_3;
struct Object_140B76F60;
struct Object_140B76F60_10;
struct Object_140B76F60_1;
struct Object_140B76F60_2;
struct Object_140B76F60_3;
struct Object_140B76F60_4;
struct Object_140B76F60_5;
struct Object_140B76F60_6;
struct Object_140B76F60_7;
struct Object_140B76F60_8;
struct Object_140B76F60_9;
struct Object_140B775B0;
struct Object_140B775B0_1;
struct Object_140B775B0_2;
struct Object_140B775B0_3;
struct Object_140B775B0_4;
struct Object_140B77880;
struct Object_140B77880_1;
struct Object_140B77880_2;
struct Object_140B77880_3;
struct Object_140B77880_4;
struct Object_140B77B90;
struct Object_140B77B90_1;
struct Object_140B77B90_2;
struct Object_140B77B90_3;
struct Object_140B77B90_4;
struct Object_140B81D10;
struct Object_140B82D20;
struct Object_140B82D20_1;
struct VerifySite;


typedef bool (*Fn_140B75EF0)(void*, int, int, int, void*, void*);
typedef bool (*Fn_140B75EF0_1)(void*, int, int);
typedef bool (*Fn_140B75EF0_2)(bool, void*, int, int, int, int, int);
typedef int (*Fn_140B76300)(void*, int, int);
typedef void (*Fn_140B76300_1)(bool, void*, int, int, int, int, bool);
typedef void (*Fn_140B76300_2)(void*, int, int);
struct D2SeedStrc_in77F10
{
    int an00[2];                            // 0x00
};
struct D2SubstFileStrc
{
    char ab00[0x88];                        // 0x00
    int nGroups;                            // 0x88
    D2SubstGroupStrc* atGroups;             // 0x90
};
struct D2SubstGroupStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
    int nWidth;                             // 0x08
    int nHeight;                            // 0x0C
    int an10[2];                            // 0x10
};
struct D2SubstTxt
{
    char ab000[0x130];                      // 0x000
    int anTrials[5];                        // 0x130
    int anMax[5];                           // 0x144
    D2SubstFileStrc* ptFile;                // 0x158
};
struct D2TileGridStrc_in77F10
{
    D2TileRoomStrc_in77F10* ptRoom;                 // 0x00
    char ab08[0x58];                        // 0x08
    int nKind;                              // 0x60
};
struct D2TilePointStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};
struct D2TileRoomStrc_in77F10
{
    char ab00[0x30];                        // 0x00
    D2SeedStrc_in77F10 tSeed;                       // 0x30
    char ab38[0x38];                        // 0x38
    int nWidth;                             // 0x70
    int nHeight;                            // 0x74
};
struct Object_140B75720
{
    int n00;                                // 0x00
    char _unk0x04[0x2EC];
};
struct Object_140B75720_1
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
};
struct Object_140B75830
{
    char _unk0x00[0x5C];
    int n5C;                                // 0x5C
    char _unk0x60[0x4];
    unsigned int n64;                       // 0x64
};
struct Object_140B75830_1
{
    char _unk0x00[0x40];
    int n40;                                // 0x40
    char _unk0x44[0x2AC];
};
struct Object_140B75910
{
    int n00;                                // 0x00
    char _unk0x04[0x44];
    int n48;                                // 0x48
    char _unk0x4C[0xD0];
    int an11C[1];                           // 0x11C
    char _unk0x120[0x1D0];
};
struct Object_140B75A80_5
{
    long long _unk0x00[5];
};
struct Object_140B75A80_3
{
    long long _unk0x00[5];
};
struct Object_140B75A80
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x153];
    Object_140B75A80_1* p158;           // 0x158
    Object_140B75A80_5 a160[4];
    Object_140B75A80_3 a200[4];
    unsigned char n2A0;                 // 0x2A0
    char _unk0x2A1[0x27];
    unsigned char n2C8;                 // 0x2C8
};
struct Object_140B75A80_1
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    char _unk0x24[0x4];
    long long a28[4];
    long long a48[4];
    long long a68[2];
    void* p78;                          // 0x78
    char _unk0x80[0x8];
    int n88;                            // 0x88
};
struct Object_140B75A80_2
{
    unsigned char n00;                  // 0x00
};
struct Object_140B75A80_4
{
    unsigned char n00;                  // 0x00
};
struct Object_140B75D30_3
{
    char _unk0x00[0x28];
};
struct Object_140B75D30_2
{
    char _unk0x00[0x28];
};
struct Object_140B75D30
{
    char _unk0x00[0x158];
    Object_140B75D30_1* p158;               // 0x158
    Object_140B75D30_3 at160[1];            // 0x160
    char _unk0x188[0x78];
    Object_140B75D30_2 at200[1];            // 0x200
    char _unk0x228[0x78];
    unsigned char n2A0;                     // 0x2A0
    char _unk0x2A1[0x27];
    unsigned char n2C8;                     // 0x2C8
};
struct Object_140B75D30_1
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
};
struct Object_140B75E00
{
    char _unk0x00[0x158];
    Object_140B75E00_1* p158;               // 0x158
    char _unk0x160[0x140];
    unsigned char n2A0;                     // 0x2A0
};
struct Object_140B75E00_1
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
};
struct Object_140B75E70_2
{
    char _unk0x00[0x28];
};
struct Object_140B75E70
{
    char _unk0x00[0x158];
    Object_140B75E70_1* p158;               // 0x158
    char _unk0x160[0xA0];
    Object_140B75E70_2 at200[1];            // 0x200
};
struct Object_140B75E70_1
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
};
struct Object_140B75EF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    char _unk0x28[0x8];
    Fn_140B75EF0_1 p30;                     // 0x30
    Fn_140B75EF0_2 p38;                     // 0x38
    Fn_140B75EF0 p40;                       // 0x40
};
struct Object_140B75EF0_1
{
    char _unk0x00[0x4C];
    int n4C;                                // 0x4C
};
struct Object_140B75EF0_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140B76300
{
    void* p00;                              // 0x00
    char _unk0x08[0x18];
    int n20;                                // 0x20
    int n24;                                // 0x24
    char _unk0x28[0x20];
    Fn_140B76300 p48;                       // 0x48
    Fn_140B76300_2 p50;                     // 0x50
    Fn_140B76300_2 p58;                     // 0x58
    Fn_140B76300_1 p60;                     // 0x60
};
struct Object_140B76300_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140B76300_2
{
    char _unk0x00[0x4C];
    int n4C;                                // 0x4C
};
struct Object_140B76710
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    char _unk0x10[0x18];
    int n28;                            // 0x28
};
struct Object_140B76710_1
{
    int n00;                            // 0x00
    char _unk0x04[0x14];
    void* p18;                          // 0x18
    char _unk0x20[0x1C4];
    unsigned char n1E4;                 // 0x1E4
    char _unk0x1E5[0x13];
    int n1F8;                           // 0x1F8
};
struct Object_140B76710_2
{
    int n00;                            // 0x00
};
struct Object_140B76710_3
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B76710_4
{
    char _unk0x00[0x44];
    int n44;                            // 0x44
    char _unk0x48[0x4];
    int n4C;                            // 0x4C
};
struct Object_140B76710_5
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x4];
    int n14;                            // 0x14
};
struct Object_140B76710_7
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140B76710_6
{
    long long n00;                      // 0x00
    char _unk0x08[0x8];
    Object_140B76710_7 a10[256];
};
struct Object_140B76710_8
{
    long long _unk0x00[1];
};
struct Object_140B76C30
{
    char _unk0x00[0x1E4];
    unsigned char n1E4;                     // 0x1E4
};
struct Object_140B76C30_1
{
    Object_140B76C30* p00;                  // 0x00
    char _unk0x08[0x1C];
    int n24;                                // 0x24
};
struct Object_140B76C30_2
{
    int n00;                                // 0x00
    char _unk0x04[0x84];
    int n88;                                // 0x88
    char _unk0x8C[0x4];
    Object_140B76C30_4* p90;                // 0x90
};
struct Object_140B76C30_3
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    char _unk0x48[0x110];
    Object_140B76C30_2* p158;               // 0x158
};
struct Object_140B76C30_4
{
    char _unk0x00[0x18];
};
struct Object_140B76DB0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140B76DB0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    Object_140B76DB0_1* p10;                // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
};
struct Object_140B76DB0_2
{
    char _unk0x00[0x158];
    Object_140B76DB0_3* p158;               // 0x158
};
struct Object_140B76DB0_3
{
    char _unk0x00[0x98];
    Object_140B76DB0_1* p98;                // 0x98
};
struct Object_140B76F60_9
{
    long long _unk0x00[5];
};
struct Object_140B76F60_7
{
    long long _unk0x00[5];
};
struct Object_140B76F60
{
    char _unk0x00[0x158];
    void* p158;                         // 0x158
    Object_140B76F60_9 a160[4];
    Object_140B76F60_7 a200[5];
    unsigned char n2C8;                 // 0x2C8
};
struct Object_140B76F60_1
{
    char _unk0x00[0x1C];
    int n1C;                            // 0x1C
};
struct Object_140B76F60_10
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int _unk0x24;
    void* _unk0x28[1];
};
struct Object_140B76F60_2
{
    void* p00;                          // 0x00
    long long a08[4];
    long long a28[4];
    void* p48;                          // 0x48
};
struct Object_140B76F60_3
{
    char _unk0x00[0x68];
    int n68;                            // 0x68
    int n6C;                            // 0x6C
    char _unk0x70[0x20];
    void* p90;                          // 0x90
};
struct Object_140B76F60_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B76F60_5
{
    unsigned char n00;                  // 0x00
};
struct Object_140B76F60_6
{
    unsigned char n00;                  // 0x00
};
struct Object_140B76F60_8
{
    unsigned char n00;                  // 0x00
};
struct Object_140B775B0
{
    char _unk0x00[0x28];
    long long a28[4];
    void* p48;                          // 0x48
    char _unk0x50[0x8];
    int n58;                            // 0x58
};
struct Object_140B775B0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B775B0_4
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x1C];
};
struct Object_140B775B0_2
{
    char _unk0x00[0x200];
    Object_140B775B0_4 a200[4];
    unsigned char n2A0;                 // 0x2A0
};
struct Object_140B775B0_3
{
    unsigned char n00;                  // 0x00
};
struct Object_140B77880
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B77880_1
{
    unsigned char n00;                  // 0x00
};
struct Object_140B77880_3
{
    long long _unk0x00[5];
};
struct Object_140B77880_2
{
    char _unk0x00[0x160];
    Object_140B77880_3 a160[1];
};
struct Object_140B77880_4
{
    char _unk0x00[0x8];
    long long a08[4];
    long long a28[4];
    void* p48;                          // 0x48
};
struct Object_140B77B90
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x3F];
    int n70;                                // 0x70
    int n74;                                // 0x74
};
struct Object_140B77B90_1
{
    Object_140B77B90* p00;                  // 0x00
    char _unk0x08[0x58];
    int n60;                                // 0x60
};
struct Object_140B77B90_2
{
    int n00;                                // 0x00
    char _unk0x04[0x84];
    int n88;                                // 0x88
    char _unk0x8C[0x4];
    Object_140B77B90_4* p90;                // 0x90
};
struct Object_140B77B90_3
{
    char _unk0x00[0x11C];
    int an11C[1];                           // 0x11C
    char _unk0x120[0x38];
    Object_140B77B90_2* p158;               // 0x158
};
struct Object_140B77B90_4
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x4];
    int n14;                                // 0x14
};
struct VerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};

extern const char g_0000000145CFE150[];   // 0x0000000145CFE150
extern const char g_0000000145CFE178[];   // 0x0000000145CFE178



static void* sub_0000000140B75E00(Object_140B75E00* pArg1, int nArg2, int nArg3);
static void* sub_0000000140B75E70(Object_140B75E70* pArg1, int nArg2, int nArg3);
static bool sub_0000000140B75EF0(unsigned char nArg1, int nArg2, int nArg3, Object_140B75EF0* pArg4, Object_140B75EF0_2* pArg5, Object_140B75EF0_1* pArg6);
static void sub_0000000140B76300(unsigned char nArg1, int nArg2, int nArg3, Object_140B76300* pArg4, Object_140B76300_1* pArg5, Object_140B76300_2* pArg6, int nArg7);
static bool sub_0000000140B76710(unsigned char nArg1, Object_140B76710* pArg2, Object_140B76710_4* pArg3, Object_140B76710_5* pArg4);
static void sub_0000000140B76C30(unsigned char nArg1, Object_140B76C30_1* pArg2, Object_140B76C30_3* pArg3);
static void sub_0000000140B76DB0(unsigned char nArg1, int nArg2, int nArg3, Object_140A2A9E0_1** pArg4, Object_140B76DB0* pArg5, Object_140B76DB0_2* pArg6);
static void sub_0000000140B76F60(unsigned char nArg1, int nArg2, int nArg3, Object_140B76F60_2* pArg4, Object_140B76F60_4* pArg5, Object_140B76F60* pArg6, int nArg7, int nArg8);
static bool sub_0000000140B775B0(int nArg1, int nArg2, Object_140B775B0* pArg3, Object_140B775B0_1* pArg4, Object_140B775B0_2* pArg5);
static bool sub_0000000140B77880(int nArg1, int nArg2, Object_140B77880_4* pArg3, Object_140B77880* pArg4, Object_140B77880_2* pArg5);
static void sub_0000000140B77B90(unsigned char nArg1, Object_140B77B90_1* pArg2, Object_140B77B90_3* pArg3);
static void sub_0000000140B77F10(unsigned char nVersion, D2TileGridStrc* ptGrid, D2SubstTxt* ptSubst);


// 0x0000000140B75720
void sub_0000000140B75720(unsigned char nArg1, Object_140B75720_1* pArg2)
{
    Object_140B75720* pLocal1 = (Object_140B75720*)sub_00000001409AFD00(nArg1, pArg2->n28);
#line 346 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\TileSub.cpp"
    D2_HALT_ASSERT_TEXT(pLocal1->n00 == pArg2->n28, "ptTileSub->nType == ptSubLevelData->nSubType");
    int nLocal2;
    sub_0000000140B792E0(&nLocal2, pArg2->n28);
    for (; (void*)pLocal1 != (void*)sub_00000001409AFDA0(nArg1) && sub_0000000140B79690(&nLocal2, pLocal1); ++pLocal1)
    {
        sub_0000000140B75A80(nArg1, (Object_140B75A80*)pLocal1);
        sub_0000000140B76C30(nArg1, (Object_140B76C30_1*)pArg2, (Object_140B76C30_3*)pLocal1);
    }
}

// 0x0000000140B75830
void sub_0000000140B75830(unsigned char nArg1, Object_140B75830* pArg2)
{
    if (pArg2->n5C == -1)
        return;
    Object_140B75830_1* pLocal1 = (Object_140B75830_1*)sub_00000001409AFD00(nArg1, pArg2->n5C);
    unsigned int nLocal2 = pArg2->n64;
    for (int nLocal3 = 0; nLocal2 != 0; ++nLocal3)
    {
        if (nLocal2 & 1)
        {
            sub_0000000140B75A80(nArg1, (Object_140B75A80*)pLocal1);
            if (pLocal1->n40 != 0)
                sub_0000000140B77B90(nArg1, (Object_140B77B90_1*)pArg2, (Object_140B77B90_3*)pLocal1);
            else
                sub_0000000140B77F10(nArg1, (D2TileGridStrc*)pArg2, (D2SubstTxt*)pLocal1);
        }
        nLocal2 >>= 1;
        ++pLocal1;
    }
}

// 0x0000000140B75910
int sub_0000000140B75910(unsigned char nArg1, DRLG_ROOM* pArg2, int nArg3, int nArg4)
{
    if (nArg3 == -1 || nArg4 == -1)
        return 0;
    Object_140B75910* pLocal1 = (Object_140B75910*)sub_00000001409AFD00(nArg1, nArg3);
    int nLocal2 = 0;
    int nLocal3 = 0;
#line 890 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\TileSub.cpp"
    D2_HALT_ASSERT_TEXT(pLocal1->n00 == nArg3, "ptTileSub->nType == nSubType");
    while (pLocal1->n00 == nArg3)
    {
        int nLocal4;
        if ((nLocal4 = sub_0000000140491090((D2SeedStrc*)(&pArg2->tSeed), 100)) < pLocal1->an11C[nArg4])
        {
            nLocal2 |= 1 << nLocal3;
            pArg2->n88 |= pLocal1->n48;
        }
        ++nLocal3;
        ++pLocal1;
    }
    return nLocal2;
}

// 0x0000000140B75A80
void sub_0000000140B75A80(unsigned char nArg1, Object_140B75A80* pArg2)
{
    if (!pArg2->p158)
    {
        sub_0000000140B3EEC0(nArg1, (Object_140B3EEC0_1*)(&pArg2->p158), &pArg2->n04);
        int nLocal1 = pArg2->p158->n14 + 1;
        int nLocal2 = pArg2->p158->n18 + 1;
        int aLocal4[] = { 0, 0, nLocal1, nLocal2 };
        int nLocal3 = 0;
#line 834 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\TileSub.cpp"
        BC_VERIFY_WITH(pArg2->p158->n88, "ptTileSub->ptFile->nClusters", "\"Substitution File was not saved with substitution groups\"", sub_00000001403EA500, "Substitution File was not saved with substitution groups");
        nLocal3 = 0;
        for (; nLocal3 < pArg2->p158->n1C; ++nLocal3)
        {
            sub_0000000140B82D20((Object_140B82D20_1*)(&((Object_140B75A80_2*)(&pArg2->a200[nLocal3]))->n00), (void*)pArg2->p158->a48[nLocal3], (Object_140B82D20*)aLocal4, nLocal1);
            sub_0000000140B82D20((Object_140B82D20_1*)(&((Object_140B75A80_4*)(&pArg2->a160[nLocal3]))->n00), (void*)pArg2->p158->a28[nLocal3], (Object_140B82D20*)aLocal4, nLocal1);
        }
        nLocal3 = 1;
        for (; nLocal3 < pArg2->p158->n1C; ++nLocal3)
        {
            sub_0000000140B81D10((Object_140B81D10*)(&pArg2->a200[nLocal3]), (void*)(long long)(nLocal3 << 18), 0);
        }
        if (pArg2->p158->n20)
        {
            sub_0000000140B82D20((Object_140B82D20_1*)(&pArg2->n2A0), (void*)pArg2->p158->a68[0], (Object_140B82D20*)aLocal4, nLocal1);
        }
        if (pArg2->p158->p78)
        {
            sub_0000000140B82D20((Object_140B82D20_1*)(&pArg2->n2C8), pArg2->p158->p78, (Object_140B82D20*)aLocal4, nLocal1);
        }
    }
}

// 0x0000000140B75D30
void sub_0000000140B75D30(Object_140B75D30* pArg1)
{
    if (pArg1->p158)
    {
        int nLocal1 = 0;
        nLocal1 = 0;
        for (; nLocal1 < pArg1->p158->n1C; ++nLocal1)
        {
            sub_0000000140B836D0((Object_140B836D0*)(&pArg1->at200[nLocal1]));
            sub_0000000140B836D0((Object_140B836D0*)(&pArg1->at160[nLocal1]));
        }
        sub_0000000140B836D0((Object_140B836D0*)(&pArg1->n2A0));
        sub_0000000140B836D0((Object_140B836D0*)(&pArg1->n2C8));
        sub_0000000140B3F080((void**)(&pArg1->p158));
    }
}

// 0x0000000140B75E00
static void* sub_0000000140B75E00(Object_140B75E00* pArg1, int nArg2, int nArg3)
{
    void* pLocal1;
    if (pArg1->p158->n20 != 0)
    {
        void* pLocal2 = GridGetVal((D2DrlgGridStrc*)(&pArg1->n2A0), nArg2, nArg3);
        pLocal1 = pLocal2;
    }
    else
        pLocal1 = nullptr;
    return pLocal1;
}

// 0x0000000140B75E70
static void* sub_0000000140B75E70(Object_140B75E70* pArg1, int nArg2, int nArg3)
{
    void* pLocal1;
    if (pArg1->p158->n1C != 0)
    {
        void* pLocal2 = GridGetVal((D2DrlgGridStrc*)(&pArg1->at200[0]), nArg2, nArg3);
        pLocal1 = pLocal2;
    }
    else
        pLocal1 = nullptr;
    return pLocal1;
}

// 0x0000000140B75EF0
static bool sub_0000000140B75EF0(unsigned char nArg1, int nArg2, int nArg3, Object_140B75EF0* pArg4, Object_140B75EF0_2* pArg5, Object_140B75EF0_1* pArg6)
{
#line 72 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\TileSub.cpp"
    D2_HALT_ASSERT_TEXT(!pArg4->p40 && (!pArg4->p30 || !pArg4->p38) ? 0 : 1, "ptSubLevelData->pfnTestPosition || (ptSubLevelData->pfnTestUsable && ptSubLevelData->pfnTestPreset)");
#line 74 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\TileSub.cpp"
    D2_HALT_ASSERT_TEXT(pArg6->n4C, "ptTileSub->nGridSize");
    nArg2 -= nArg2 % pArg6->n4C;
    nArg3 -= nArg3 % pArg6->n4C;
    for (int nLocal1 = 0; nLocal1 < pArg5->n0C; ++nLocal1)
    {
        for (int nLocal2 = 0; nLocal2 < pArg5->n08; ++nLocal2)
        {
            long long nLocal3 = (long long)sub_0000000140B75E00((Object_140B75E00*)pArg6, nLocal2 + pArg5->n00, nLocal1 + pArg5->n04);
            long long nLocal4 = nLocal3;
            long long nLocal5 = (long long)sub_0000000140B75E70((Object_140B75E70*)pArg6, nLocal2 + pArg5->n00, nLocal1 + pArg5->n04);
            long long nLocal6 = nLocal5;
            int nLocal7 = nArg2 + nLocal2 * pArg6->n4C;
            int nLocal8 = nArg3 + nLocal1 * pArg6->n4C;
            void* pLocal9 = GridGetVal((D2DrlgGridStrc*)(pArg4->p10), nLocal7, nLocal8);
            int nLocal10 = (int)pLocal9;
            if (pArg4->p40)
            {
                if (!pArg4->p40(pArg4->p00, nLocal7, nLocal8, nLocal10, (void*)nLocal4, (void*)nLocal6))
                    return false;
            }
            else if (nLocal6 & 1)
            {
                int nLocal11 = (int)(((unsigned long long)(nLocal6 & 0xFF00) >> 8) - 1);
                int nLocal12 = pArg4->n20 + nLocal11;
                if (nLocal11 != pArg4->n24 && nLocal12 != nLocal10)
                    return false;
                if (!pArg4->p30(pArg4->p00, nLocal7, nLocal8))
                    return false;
            }
            else if (nLocal4 & 2 && !pArg4->p38(*(bool*)&nArg1, pArg4->p00, nLocal7, nLocal8, 0, 0, 0))
                return false;
        }
    }
    return true;
}

// 0x0000000140B76300
static void sub_0000000140B76300(unsigned char nArg1, int nArg2, int nArg3, Object_140B76300* pArg4, Object_140B76300_1* pArg5, Object_140B76300_2* pArg6, int nArg7)
{
    void* pLocal1 = pArg4->p00;
    int nLocal2 = pArg5->n00 + nArg7;
    int nLocal3 = pArg5->n04;
#line 140 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\TileSub.cpp"
    D2_HALT_ASSERT_TEXT(pArg4->p60, "ptSubLevelData->pfnPlace");
#line 141 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\TileSub.cpp"
    D2_HALT_ASSERT_TEXT(pArg4->p50, "ptSubLevelData->pfnClear");
#line 142 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\TileSub.cpp"
    D2_HALT_ASSERT_TEXT(pArg4->p58, "ptSubLevelData->pfnEmpty");
    nArg2 -= nArg2 % pArg6->n4C;
    nArg3 -= nArg3 % pArg6->n4C;
    for (int nLocal4 = 0; nLocal4 < pArg5->n0C; ++nLocal4)
    {
        for (int nLocal5 = 0; nLocal5 < pArg5->n08; ++nLocal5)
        {
            long long nLocal6 = (long long)sub_0000000140B75E70((Object_140B75E70*)pArg6, nLocal2 + nLocal5, nLocal3 + nLocal4);
            long long nLocal7 = nLocal6;
            long long nLocal8 = (long long)sub_0000000140B75E00((Object_140B75E00*)pArg6, nLocal2 + nLocal5, nLocal3 + nLocal4);
            long long nLocal9 = nLocal8;
            int nLocal10 = nArg2 + nLocal5 * pArg6->n4C;
            int nLocal11 = nArg3 + nLocal4 * pArg6->n4C;
            if (nLocal7 & 1)
            {
                int nLocal12 = (int)((unsigned long long)(nLocal7 & 0x3F00000) >> 20);
                int nLocal13 = (int)((unsigned long long)(nLocal7 & 0xFF00) >> 8);
                int nLocal14 = nLocal13 - 1;
                int nLocal15 = 0;
                if (pArg4->p48)
                    nLocal15 = pArg4->p48(pLocal1, nLocal12, nLocal13);
                else
                    nLocal15 = pArg4->n20 + nLocal14;
                if (nLocal15 == -5)
                    continue;
                if (nLocal14 == pArg4->n24)
                    continue;
                pArg4->p60(*(bool*)&nArg1, pLocal1, nLocal10, nLocal11, nLocal15, 0, true);
            }
            else if (nLocal9 & 2)
                pArg4->p50(pLocal1, nLocal10, nLocal11);
            else
                pArg4->p58(pLocal1, nLocal10, nLocal11);
        }
    }
}

// 0x0000000140B76710
static bool sub_0000000140B76710(unsigned char nArg1, Object_140B76710* pArg2, Object_140B76710_4* pArg3, Object_140B76710_5* pArg4)
{
    Object_140B76710_1* pLocal1 = (Object_140B76710_1*)pArg2->p00;
    Object_140B76710_3* pLocal2 = (Object_140B76710_3*)pArg2->p08;
#line 211 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\TileSub.cpp"
    D2_HALT_ASSERT_TEXT(pLocal1->n00 == 3, "ptDrlgLevel->eDrlgType == DRLG_TYPE_OUTDOOR");
    Object_140B76710_2* pLocal3 = (Object_140B76710_2*)pLocal1->p18;
    int nLocal4 = pArg2->n28 == 1;
    int nLocal5 = pLocal3->n00 & 12;
    int nLocal6 = pLocal1->n1F8 >= 2 && pLocal1->n1F8 <= 7;
    int nLocal7 = pLocal2->n08 - pArg3->n4C * pArg4->n08 + (nLocal4 && nLocal5 ? -1 : 1);
    int nLocal8 = pLocal2->n0C - pArg3->n4C * pArg4->n0C + 1;
    int nLocal9 = nLocal7 * nLocal8;
    if (!nLocal9)
    {
        return false;
    }
    int nLocal10 = nLocal4 && nLocal6 && nLocal7 < 6 && nLocal8 < 6;
#line 239 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\TileSub.cpp"
    D2_HALT_ASSERT_TEXT(nLocal9 < 256, "nSizeP < MAX_POINT_LIST");
    int nLocal11 = 0;
    nLocal11 = 0;
    Object_140B76710_6 tLocal12;
    for (; nLocal11 < nLocal9; ++nLocal11)
    {
        tLocal12.a10[nLocal11].n00 = nLocal11 % nLocal7;
        tLocal12.a10[nLocal11].n04 = nLocal11 / nLocal7;
    }
    nLocal11 = 0;
    for (; nLocal11 < nLocal9; ++nLocal11)
    {
        int nLocal13 = sub_0000000140491100((D2SeedStrc*)(&pLocal1->n1E4), nLocal9);
        int nLocal14 = sub_0000000140491100((D2SeedStrc*)(&pLocal1->n1E4), nLocal9);
        tLocal12.n00 = ((long long*)((char*)&tLocal12 + 16))[nLocal13];
        *(Object_140B76710_8*)&((long long*)((char*)&tLocal12 + 16))[nLocal13] = *(Object_140B76710_8*)&((long long*)((char*)&tLocal12 + 16))[nLocal14];
        ((long long*)((char*)&tLocal12 + 16))[nLocal14] = tLocal12.n00;
    }
    nLocal11 = 0;
    for (; nLocal11 < nLocal9; ++nLocal11)
    {
        int nLocal15 = tLocal12.a10[nLocal11].n00;
        int nLocal16 = tLocal12.a10[nLocal11].n04;
        if (nLocal10 && nLocal15 == 2 && nLocal16 == 2)
        {
            continue;
        }
        if (sub_0000000140B75EF0(nArg1, nLocal15, nLocal16, (Object_140B75EF0*)pArg2, (Object_140B75EF0_2*)pArg4, (Object_140B75EF0_1*)pArg3))
        {
#line 276 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\TileSub.cpp"
            D2_HALT_ASSERT_TEXT(pArg4->n14, "ptCluster->nSubstitutions");
            int nLocal17 = sub_0000000140491100((D2SeedStrc*)(&pLocal1->n1E4), pArg4->n14);
            int nLocal18 = (pArg4->n08 + 1) * (nLocal17 + 1);
            sub_0000000140B76300(nArg1, nLocal15, nLocal16, (Object_140B76300*)pArg2, (Object_140B76300_1*)pArg4, (Object_140B76300_2*)pArg3, nLocal18);
            if (!pArg3->n44 || pArg3->n44 == 1)
            {
                return true;
            }
        }
    }
    return false;
}

// 0x0000000140B76C30
static void sub_0000000140B76C30(unsigned char nArg1, Object_140B76C30_1* pArg2, Object_140B76C30_3* pArg3)
{
    Object_140B76C30* pLocal1 = pArg2->p00;
    Object_140B76C30_2* pLocal2 = pArg3->p158;
    int nLocal3 = pLocal2->n88;
    int nLocal4 = 0;
#line 305 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\TileSub.cpp"
    D2_HALT_ASSERT_TEXT(pLocal2->n00 == 2, "ptFile->eType == PRESET_FILE_SUBSTITION_GROUP");
    if (pLocal2->n88 == 0)
        return;
    if (pArg2->n24 == -1)
        pArg2->n24 = 62;
    if (pArg3->n44 == 0)
        nLocal4 = sub_0000000140491100((D2SeedStrc*)(&pLocal1->n1E4), nLocal3);
    for (int nLocal5 = 0; nLocal5 < nLocal3; ++nLocal5)
    {
        int nLocal6;
        int nLocal7;
        if ((nLocal6 = (nLocal7 = (nLocal5 + nLocal4) % nLocal3, sub_0000000140B76710(nArg1, (Object_140B76710*)pArg2, (Object_140B76710_4*)pArg3, (Object_140B76710_5*)(&pLocal2->p90[nLocal7])))) != 0 && pArg3->n44 == 0)
            break;
    }
}

// 0x0000000140B76DB0
static void sub_0000000140B76DB0(unsigned char nArg1, int nArg2, int nArg3, Object_140A2A9E0_1** pArg4, Object_140B76DB0* pArg5, Object_140B76DB0_2* pArg6)
{
    int nLocal1 = nArg2;
    int nLocal2 = nArg3;
    int nLocal3 = pArg5->n00;
    int nLocal4 = pArg5->n04;
    int nLocal5 = pArg5->n08;
    int nLocal6 = pArg5->n0C;
    SKILLS_GameTileToSubtileCoords(&nLocal1, &nLocal2);
    SKILLS_GameTileToSubtileCoords(&nLocal3, &nLocal4);
    SKILLS_GameTileToSubtileCoords(&nLocal5, &nLocal6);
    Object_140B76DB0_1* pLocal7 = pArg6->p158->p98;
    while (pLocal7)
    {
        if (pLocal7->n08 > nLocal3 && pLocal7->n24 > nLocal4 && pLocal7->n08 < nLocal3 + nLocal5 && pLocal7->n24 < nLocal4 + nLocal6)
        {
            int nLocal8 = nLocal1 + pLocal7->n08 - nLocal3;
            int nLocal9 = nLocal2 + pLocal7->n24 - nLocal4;
            sub_0000000140A2A9E0(nArg1, (DRLG_ROOM*)(*pArg4), pLocal7->n20, pLocal7->n04, pLocal7->n00, nLocal8, nLocal9);
        }
        pLocal7 = pLocal7->p10;
    }
}

// 0x0000000140B76F60
static void sub_0000000140B76F60(unsigned char nArg1, int nArg2, int nArg3, Object_140B76F60_2* pArg4, Object_140B76F60_4* pArg5, Object_140B76F60* pArg6, int nArg7, int nArg8)
{
    Object_140B76F60_1* pLocal1 = (Object_140B76F60_1*)pArg6->p158;
    int nLocal2 = pLocal1->n1C;
    Object_140B76F60_3* pLocal3 = (Object_140B76F60_3*)pArg4->p00;
    void* ptDrlgTiles = pLocal3->p90;
#line 409 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\TileSub.cpp"
    D2_HALT_ASSERT(ptDrlgTiles);
    int nLocal5 = pArg5->n00 + nArg7;
    int nLocal6 = pArg5->n04;
    int nLocal7 = 0;
    int nLocal8 = 0;
    int nLocal9;
    for (; nLocal8 < pArg5->n0C; ++nLocal8)
    {
        nLocal9 = 0;
        for (; nLocal9 < pArg5->n08; ++nLocal9)
        {
            void* pLocal10 = GridGetVal((D2DrlgGridStrc*)(&((Object_140B76F60_5*)(&pArg6->n2C8))->n00), nLocal9 + nLocal5, nLocal8 + nLocal6);
            void* pLocal11 = pLocal10;
            if ((long long)pLocal11 & 0x8000000)
            {
                ++nLocal7;
            }
        }
    }
    sub_0000000140B6F980((Object_140B6F980*)ptDrlgTiles, nLocal7);
    nLocal8 = 0;
    for (; nLocal8 < pArg5->n0C; ++nLocal8)
    {
        nLocal9 = 0;
        for (; nLocal9 < pArg5->n08; ++nLocal9)
        {
            void* pLocal12 = sub_0000000140B75E00((Object_140B75E00*)pArg6, nLocal9 + nLocal5, nLocal8 + nLocal6);
            void* pLocal13 = pLocal12;
            if ((long long)pLocal13 & 2)
            {
                sub_0000000140B815D0((D2DrlgGridStrc*)(pArg4->p48), nArg2 + nLocal9, nArg3 + nLocal8, (void*)((long long)pLocal13 | 128), 3);
            }
            int nLocal14 = 0;
            for (; nLocal14 < nLocal2; ++nLocal14)
            {
                void* pLocal15 = GridGetVal((D2DrlgGridStrc*)(&((Object_140B76F60_6*)(&pArg6->a200[nLocal14]))->n00), nLocal9 + nLocal5, nLocal8 + nLocal6);
                void* pLocal16 = pLocal15;
#line 441 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\TileSub.cpp"
                D2_HALT_ASSERT_TEXT(!((long long)pLocal16 & 2), "!(wall & TILE_FLOOR_MASK)");
                if ((long long)pLocal16 & 1 && pArg4->a28[nLocal14])
                {
                    sub_0000000140B815D0((D2DrlgGridStrc*)((void*)pArg4->a28[nLocal14]), nArg2 + nLocal9, nArg3 + nLocal8, pLocal16, 3);
                }
                void* pLocal17 = GridGetVal((D2DrlgGridStrc*)(&((Object_140B76F60_8*)(&pArg6->a160[nLocal14]))->n00), nLocal9 + nLocal5, nLocal8 + nLocal6);
                int nLocal18 = *(int*)((char*)&pLocal17 + 0);
                if (nLocal18 && pArg4->a08[nLocal14])
                {
                    sub_0000000140B815D0((D2DrlgGridStrc*)((void*)pArg4->a08[nLocal14]), nArg2 + nLocal9, nArg3 + nLocal8, (void*)(long long)nLocal18, 3);
                }
            }
            void* pLocal19 = GridGetVal((D2DrlgGridStrc*)(&((Object_140B76F60_5*)(&pArg6->n2C8))->n00), nLocal9 + nLocal5, nLocal8 + nLocal6);
            void* pLocal20 = pLocal19;
            if ((long long)pLocal20 & 0x8000000)
            {
                sub_0000000140B6F830(nArg1, pLocal3, pLocal3->n68 + nArg2 + nLocal9, pLocal3->n6C + nArg3 + nLocal8, pLocal20);
            }
        }
    }
    sub_0000000140B76DB0(nArg1, nArg2, nArg3, (Object_140A2A9E0_1**)pArg4, (Object_140B76DB0*)pArg5, (Object_140B76DB0_2*)pArg6);
    Object_140B76F60_10 tLocal21;
    tLocal21.p00 = pArg6;
    tLocal21.p10 = pArg5;
    tLocal21.p08 = pLocal3;
    tLocal21.n18 = nArg8;
    tLocal21.n1C = nArg2;
    tLocal21.n20 = nArg3;
    void* pLocal22 = sub_0000000140B79D60(sub_0000000140A2E750());
    sub_0000000140B79C80(pLocal22, &tLocal21);
}

// 0x0000000140B775B0
static bool sub_0000000140B775B0(int nArg1, int nArg2, Object_140B775B0* pArg3, Object_140B775B0_1* pArg4, Object_140B775B0_2* pArg5)
{
    int nLocal1 = pArg3->n58;
    int nLocal2 = 0;
    for (; nLocal2 < pArg4->n0C; ++nLocal2)
    {
        int nLocal3 = 0;
        for (; nLocal3 < pArg4->n08; ++nLocal3)
        {
            unsigned char nLocal4 = 0;
            void* pLocal5 = GridGetVal((D2DrlgGridStrc*)(&pArg5->n2A0), nLocal3 + pArg4->n00, nLocal2 + pArg4->n04);
            void* pLocal6 = pLocal5;
            if ((long long)pLocal6 & 2)
            {
                nLocal4 = 1;
            }
            if (!nLocal4 && pArg5->a200[0].n08)
            {
                void* pLocal7 = GridGetVal((D2DrlgGridStrc*)(&((Object_140B775B0_3*)(&pArg5->a200[0]))->n00), nLocal3 + pArg4->n00, nLocal2 + pArg4->n04);
                void* pLocal8 = pLocal7;
                if ((long long)pLocal8 & 1)
                {
                    nLocal4 = 1;
                }
            }
            if (nLocal4)
            {
                void* pLocal9 = GridGetVal((D2DrlgGridStrc*)(pArg3->p48), nArg1 + nLocal3, nArg2 + nLocal2);
                void* pLocal10 = pLocal9;
                if ((long long)pLocal10 & 0x3F0FF00)
                {
                    return false;
                }
                if (!((long long)pLocal10 & 2))
                {
                    return false;
                }
                int nLocal11 = 0;
                for (; nLocal11 < nLocal1; ++nLocal11)
                {
                    if (!pArg3->a28[nLocal11])
                    {
                        continue;
                    }
                    void* pLocal12 = GridGetVal((D2DrlgGridStrc*)((void*)pArg3->a28[nLocal11]), nArg1 + nLocal3, nArg2 + nLocal2);
                    void* pLocal13 = pLocal12;
                    if ((long long)pLocal13 & 1)
                    {
                        return false;
                    }
                }
            }
        }
    }
    return true;
}

// 0x0000000140B77880
static bool sub_0000000140B77880(int nArg1, int nArg2, Object_140B77880_4* pArg3, Object_140B77880* pArg4, Object_140B77880_2* pArg5)
{
    int nLocal1 = 0;
    for (; nLocal1 < pArg4->n0C; ++nLocal1)
    {
        int nLocal2 = 0;
        for (; nLocal2 < pArg4->n08; ++nLocal2)
        {
            void* pLocal3 = GridGetVal((D2DrlgGridStrc*)(&((Object_140B77880_1*)(&pArg5->a160[0]))->n00), nLocal2 + pArg4->n00, nLocal1 + pArg4->n04);
            int nLocal4 = *(int*)((char*)&pLocal3 + 0);
            void* pLocal5 = GridGetVal((D2DrlgGridStrc*)((void*)pArg3->a08[0]), nArg1 + nLocal2, nArg2 + nLocal1);
            int nLocal6;
            if (nLocal4 != (nLocal6 = *(int*)((char*)&pLocal5 + 0)))
            {
                return false;
            }
            void* pLocal7 = sub_0000000140B75E00((Object_140B75E00*)pArg5, nLocal2 + pArg4->n00, nLocal1 + pArg4->n04);
            void* pLocal8 = pLocal7;
            if ((long long)pLocal8 & 2)
            {
                void* pLocal9 = GridGetVal((D2DrlgGridStrc*)(pArg3->p48), nArg1 + nLocal2, nArg2 + nLocal1);
                void* pLocal10 = pLocal9;
                if (!((long long)pLocal10 & 2))
                {
                    return false;
                }
                if (((long long)pLocal8 & 0x3F0FF00) != ((long long)pLocal10 & 0x3F0FF00))
                {
                    return false;
                }
            }
            void* pLocal11 = sub_0000000140B75E70((Object_140B75E70*)pArg5, nLocal2 + pArg4->n00, nLocal1 + pArg4->n04);
            void* pLocal12 = pLocal11;
            if ((long long)pLocal12 & 1)
            {
                void* pLocal13 = GridGetVal((D2DrlgGridStrc*)((void*)pArg3->a28[0]), nArg1 + nLocal2, nArg2 + nLocal1);
                void* pLocal14 = pLocal13;
                if (!((long long)pLocal14 & 1))
                {
                    return false;
                }
                if (((long long)pLocal12 & 0x3F0FF00) != ((long long)pLocal14 & 0x3F0FF00))
                {
                    return false;
                }
            }
        }
    }
    return true;
}

// 0x0000000140B77B90
static void sub_0000000140B77B90(unsigned char nArg1, Object_140B77B90_1* pArg2, Object_140B77B90_3* pArg3)
{
    Object_140B77B90* pLocal1 = pArg2->p00;
    Object_140B77B90_2* pLocal2 = pArg3->p158;
    for (int nLocal3 = 0; nLocal3 < pLocal2->n88; ++nLocal3)
    {
        Object_140B77B90_4* pLocal4 = &pLocal2->p90[nLocal3];
        int nLocal5 = pLocal1->n70 + 1 - pLocal4->n08;
        int nLocal6 = pLocal1->n74 + 1 - pLocal4->n0C;
        if (nLocal5 <= 0 || nLocal6 <= 0)
            continue;
        int nLocal7;
        int nLocal8;
        int nLocal9;
        int nLocal10;
        int nLocal11;
        int nLocal12;
        switch (pLocal2->n00)
        {
        case 2:
            nLocal9 = 0;
            nLocal10 = 0;
            nLocal12 = nLocal10;
            for (; nLocal12 < nLocal6; ++nLocal12)
            {
                for (int nLocal13 = nLocal9; nLocal13 < nLocal5; ++nLocal13)
                {
                    if (sub_0000000140B77880(nLocal13, nLocal12, (Object_140B77880_4*)pArg2, (Object_140B77880*)pLocal4, (Object_140B77880_2*)pArg3) && pArg3->an11C[pArg2->n60] < sub_0000000140491090((D2SeedStrc*)(&pLocal1->n30), 100))
                    {
#line 630 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\TileSub.cpp"
                        D2_HALT_ASSERT_TEXT(pLocal4->n14, "ptCluster->nSubstitutions");
                        int nLocal14 = 0;
                        int nLocal15 = sub_0000000140491100((D2SeedStrc*)(&pLocal1->n30), pLocal4->n14);
                        nLocal14 = (pLocal4->n08 + 1) * (nLocal15 + 1);
                        sub_0000000140B76F60(nArg1, nLocal13, nLocal12, (Object_140B76F60_2*)pArg2, (Object_140B76F60_4*)pLocal4, (Object_140B76F60*)pArg3, nLocal14, nLocal3);
                    }
                }
            }
            break;
        case 1:
            nLocal7 = 1;
            nLocal8 = 1;
            nLocal11 = nLocal8;
            for (; nLocal11 < nLocal6; ++nLocal11)
            {
                for (int nLocal16 = nLocal7; nLocal16 < nLocal5; ++nLocal16)
                {
                    if (sub_0000000140B775B0(nLocal16, nLocal11, (Object_140B775B0*)pArg2, (Object_140B775B0_1*)pLocal4, (Object_140B775B0_2*)pArg3))
                        sub_0000000140B76F60(nArg1, nLocal16, nLocal11, (Object_140B76F60_2*)pArg2, (Object_140B76F60_4*)pLocal4, (Object_140B76F60*)pArg3, 0, nLocal3);
                }
            }
        }
    }
}

// 0x0000000140B77F10
static void sub_0000000140B77F10(unsigned char nVersion, D2TileGridStrc* ptGrid, D2SubstTxt* ptSubst)
{
    D2TileRoomStrc_in77F10* ptRoom = ((D2TileGridStrc_in77F10*)ptGrid)->ptRoom;
    D2SubstFileStrc* ptFile = ptSubst->ptFile;
    int nMax = ptSubst->anMax[((D2TileGridStrc_in77F10*)ptGrid)->nKind];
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
        int nGroup = sub_0000000140491100((D2SeedStrc*)(&ptRoom->tSeed), ptFile->nGroups);
        D2SubstGroupStrc* ptGroup = &ptFile->atGroups[nGroup];
        int nMinX = 1;
        int nMinY = 1;
        int nMaxX = ptRoom->nWidth + 1 - ptGroup->nWidth;
        int nMaxY = ptRoom->nHeight + 1 - ptGroup->nHeight;
        if (nMinX >= nMaxX || nMinY >= nMaxY)
            continue;
        int nTrials = ptSubst->anTrials[((D2TileGridStrc_in77F10*)ptGrid)->nKind];
        if (nTrials == -1)
        {
            int nSizeX = nMaxX - nMinX;
            int nSizeY = nMaxY - nMinY;
            int nSizeP = nSizeX * nSizeY;
#line 728 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\TileSub.cpp"
            D2_HALT_ASSERT(nSizeP < MAX_POINT_LIST)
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
                int nFirst = sub_0000000140491100((D2SeedStrc*)(&ptRoom->tSeed), nSizeP);
                int nSecond = sub_0000000140491100((D2SeedStrc*)(&ptRoom->tSeed), nSizeP);
                D2TilePointStrc tPoint = atPoints[nFirst];
                atPoints[nFirst] = atPoints[nSecond];
                atPoints[nSecond] = tPoint;
            }
            for (int k = 0; k < nSizeP; ++k)
            {
                int nX = atPoints[k].nX + nMinX;
                int nY = atPoints[k].nY + nMinY;
                if (sub_0000000140B775B0(nX, nY, (Object_140B775B0*)((D2TileGridStrc_in77F10*)ptGrid), (Object_140B775B0_1*)ptGroup, (Object_140B775B0_2*)ptSubst))
                {
                    sub_0000000140B76F60(nVersion, nX, nY, (Object_140B76F60_2*)((D2TileGridStrc_in77F10*)ptGrid), (Object_140B76F60_4*)ptGroup, (Object_140B76F60*)ptSubst, 0, nGroup);
                    break;
                }
            }
        }
        else
        {
            for (int i = 0; i < nTrials; ++i)
            {
                int nX = sub_0000000140491100((D2SeedStrc*)(&ptRoom->tSeed), nMaxX - nMinX) + nMinX;
                int nY = sub_0000000140491100((D2SeedStrc*)(&ptRoom->tSeed), nMaxY - nMinY) + nMinY;
                if (sub_0000000140B775B0(nX, nY, (Object_140B775B0*)((D2TileGridStrc_in77F10*)ptGrid), (Object_140B775B0_1*)ptGroup, (Object_140B775B0_2*)ptSubst))
                {
                    sub_0000000140B76F60(nVersion, nX, nY, (Object_140B76F60_2*)((D2TileGridStrc_in77F10*)ptGrid), (Object_140B76F60_4*)ptGroup, (Object_140B76F60*)ptSubst, 0, nGroup);
                    break;
                }
            }
        }
    }
}

