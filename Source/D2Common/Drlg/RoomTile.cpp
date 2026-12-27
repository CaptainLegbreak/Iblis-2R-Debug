// Source/D2Common/Drlg/RoomTile.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 40 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"
#include "D2Assert.h"
#include "D2Common/DrlgPrivate.h"

#define BC_VERIFY_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))
#define BC_VERIFY(expr) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " #expr, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))

struct Object_1409D14A0;
struct Object_1409D14A0_1;
struct Object_140A2B880;
struct Object_140B6EA90;
struct Object_140B6EE30_1;
struct Object_140B6EE30_2;
struct Object_140B6EE30_3;
struct Object_140B6F0C0_1;
struct Object_140B6F0C0_2;
struct Object_140B6F0C0_3;
struct Object_140B6F540_1;
struct Object_140B6F540_2;
struct Object_140B6F670;
struct Object_140B6F670_1;
struct Object_140B6F670_2;
struct Object_140B6F670_3;
struct Object_140B6F8B0;
struct Object_140B6F980;
struct Object_140B6F980_1;
struct Object_140B6F980_2;
struct Object_140B6F980_3;
struct Object_140B6FB00_1;
struct Object_140B6FB00_2;
struct Object_140B6FB00_3;
struct Object_140B6FC50_1;
struct Object_140B6FC50_2;
struct Object_140B6FC50_3;
struct Object_140B6FF90_1;
struct Object_140B6FF90_2;
struct Object_140B6FF90_3;
struct Object_140B6FF90_4;
struct Object_140B701A0_1;
struct Object_140B701A0_2;
struct Object_140B701A0_3;
struct Object_140B701A0_4;
struct Object_140B70410_1;
struct Object_140B70410_3;
struct Object_140B70610;
struct Object_140B70660;
struct Object_140B70960;
struct Object_140B70960_1;
struct Object_140B70B00;
struct Object_140B70B00_3;
struct Object_140B70E20;
struct Object_140B70E20_in722C0;
struct Object_140B71160_1;
struct Object_140B71270;
struct Object_140B71270_1;
struct Object_140B71270_in714F0;
struct Object_140B71350;
struct Object_140B714F0;
struct Object_140B714F0_1;
struct Object_140B714F0_2;
struct Object_140B717E0_1;
struct Object_140B717E0_2;
struct Object_140B717E0_3;
struct Object_140B717E0_4;
struct Object_140B717E0_5;
struct Object_140B717E0_6;
struct Object_140B717E0_7;
struct Object_140B71BD0_1;
struct Object_140B71BD0_2;
struct Object_140B71DD0_1;
struct Object_140B71DD0_2;
struct Object_140B71F00;
struct Object_140B71FC0;
struct Object_140B71FC0_1;
struct Object_140B722C0_1;
struct Object_140B722C0_2;
struct Object_140B722C0_3;
struct Object_140B73080_1;
struct Object_140B730C0_1;
struct Object_140B730C0_2;
struct Object_140B73130;
struct Object_140B75670;
struct Object_140B75670_1;
struct Object_143EAE560;
struct VerifySite;
struct sub_0000000143EAE510_Object;


struct Object_140B6EA90
{
    char _unk0x00[0x870];
    int n870;                               // 0x870
    char _unk0x874[0x4];
    void* p878;                             // 0x878
};
struct Object_140B6EE30_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_140B6EE30_2
{
    char _unk0x00[0x18];
    unsigned long long n18;             // 0x18
    char _unk0x20[0x18];
    unsigned long long n38;             // 0x38
    char _unk0x40[0x18];
    unsigned long long n58;             // 0x58
};
struct Object_140B6EE30_3
{
    unsigned char n00;                  // 0x00
};
struct Object_140B6F0C0_1
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_140B6F0C0_2
{
    char _unk0x00[0x18];
    long long n18;                          // 0x18
    char _unk0x20[0x18];
    Object_140B6F0C0_3* p38;                // 0x38
};
struct Object_140B6F0C0_3
{
    char _unk0x00[0x6];
};
struct Object_140B6F540_1
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_140B6F540_2
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    unsigned char n20;                      // 0x20
    char _unk0x21[0x17];
    void* p38;                              // 0x38
    unsigned char n40;                      // 0x40
    char _unk0x41[0x17];
    void* p58;                              // 0x58
};
struct Object_140B6F670
{
    char _unk0x00[0x90];
    void* p90;                          // 0x90
};
struct Object_140B6F670_1
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                  // 0x20
};
struct Object_140B6F670_2
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
};
struct Object_140B6F670_3
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};
struct Object_140B6F8B0
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    void* p20;                              // 0x20
    int n28;                                // 0x28
    char _unk0x2C[0xC];
    int n38;                                // 0x38
    unsigned char n3C;                      // 0x3C
    unsigned char n3D;                      // 0x3D
    unsigned char n3E;                      // 0x3E
};
struct Object_140B6F980
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                      // 0x20
};
struct Object_140B6F980_1
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};
struct Object_140B6F980_2
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
};
struct Object_140B6F980_3
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
};
struct Object_140B6FB00_1
{
    Object_140B6FB00_2* p00;                // 0x00
    Object_140B6FB00_3* p08;                // 0x08
};
struct Object_140B6FB00_2
{
    char _unk0x00[0x10];
    Object_140B6FB00_2* p10;                // 0x10
};
struct Object_140B6FB00_3
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    Object_140B6FB00_3* p18;                // 0x18
};
struct Object_140B6FC50_1
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0xC];
    unsigned char n20;                  // 0x20
};
struct Object_140B6FC50_2
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    void* p20;                          // 0x20
    int n28;                            // 0x28
    char _unk0x2C[0x4];
    void* p30;                          // 0x30
    int n38;                            // 0x38
    unsigned char n3C;                  // 0x3C
    unsigned char n3D;                  // 0x3D
    unsigned char n3E;                  // 0x3E
};
struct Object_140B6FC50_3
{
    void* p00;                          // 0x00
};
struct Object_140B6FF90_1
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
    char _unk0x18[0x8];
    unsigned char n20;                  // 0x20
};
struct Object_140B6FF90_2
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_140B6FF90_3
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};
struct Object_140B6FF90_4
{
    void* p00;                          // 0x00
};
struct Object_140B701A0_1
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                  // 0x20
};
struct Object_140B701A0_2
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
};
struct Object_140B701A0_3
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    void* p20;                          // 0x20
    int n28;                            // 0x28
    char _unk0x2C[0x4];
    void* p30;                          // 0x30
    int n38;                            // 0x38
    unsigned char n3C;                  // 0x3C
    unsigned char n3D;                  // 0x3D
    unsigned char n3E;                  // 0x3E
};
struct Object_140B701A0_4
{
    void* p00;                          // 0x00
};
struct Object_140B70410_1
{
    char _unk0x00[0x3C];
};
struct Object_140B70410_3
{
    char sz00[260];
};
struct Object_140B70610
{
    int n00;                            // 0x00
};
struct Object_140B70660
{
    unsigned char n00;                  // 0x00
};
struct Object_140B70960
{
    int an00[1];                            // 0x00
    char _unk0x04[0x8];
};
struct Object_140B70960_1
{
    int an00[1];                            // 0x00
    char _unk0x04[0x18];
};
struct Object_140B70B00
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    char _unk0x1C[0xC];
    int n28;                            // 0x28
};
struct Object_140B70B00_3
{
    int _unk0x00[7];
};
struct Object_140B70E20
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    void* p20;                              // 0x20
};
struct Object_140B70E20_in722C0
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    void* p20;                              // 0x20
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    Object_140B722C0_3* p30;                // 0x30
};
struct Object_140B71160_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140B71270
{
    char _unk0x00[0x20];
    Object_140B71270_1* ptDef;              // 0x20
};
struct Object_140B71270_1
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
    char _unk0x30[0x2C];
    char c5C;                               // 0x5C
};
struct Object_140B71270_in714F0
{
    char _unk0x00[0x8];
    Object_140B71270_in714F0* p08;                  // 0x08
    char _unk0x10[0x8];
    Object_140B714F0_2* p18;                // 0x18
    Object_140B714F0_1* p20;                // 0x20
    unsigned char n28;                      // 0x28
};
struct Object_140B71350
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
    char _unk0x30[0x18];
    int n48;                                // 0x48
    int n4C;                                // 0x4C
};
struct Object_140B714F0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140B714F0_1
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
    char _unk0x30[0x20];
    int n50;                                // 0x50
    int n54;                                // 0x54
};
struct Object_140B714F0_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x8];
    int n18;                                // 0x18
    char _unk0x1C[0x14];
    Object_140B714F0_2* p30;                // 0x30
};
struct Object_140B717E0_1
{
    char _unk0x00[0x2C];
    int n2C;                            // 0x2C
};
struct Object_140B717E0_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    void* p18;                          // 0x18
    Object_140B717E0_1* p20;            // 0x20
    unsigned char n28;                  // 0x28
};
struct Object_140B717E0_3
{
    char _unk0x00[0x50];
    int n50;                            // 0x50
};
struct Object_140B717E0_4
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
};
struct Object_140B717E0_5
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
    char _unk0x18[0x8];
    unsigned char n20;                  // 0x20
};
struct Object_140B717E0_6
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_140B717E0_7
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    char _unk0x28[0x8];
    void* p30;                          // 0x30
    char _unk0x38[0x10];
    unsigned char n48;                  // 0x48
};
struct Object_140B71BD0_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_140B71BD0_2* p08;                // 0x08
    Object_140B71BD0_1* p10;                // 0x10
};
struct Object_140B71BD0_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x8];
    int n18;                                // 0x18
    char _unk0x1C[0xC];
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    Object_140B71BD0_2* p30;                // 0x30
};
struct Object_140B71DD0_1
{
    void* p00;                          // 0x00
};
struct Object_140B71DD0_2
{
    void* p00;                          // 0x00
};
struct Object_140B71F00
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    Object_140B71F00* p10;                  // 0x10
};
struct Object_140B71FC0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_140B71FC0_1* p08;                // 0x08
    Object_140B71FC0* p10;                  // 0x10
};
struct Object_140B71FC0_1
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
};
struct Object_140B722C0_1
{
    int an00[1];                            // 0x00
    char _unk0x04[0x18];
};
struct Object_140B722C0_2
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    void* p30;                              // 0x30
};
struct Object_140B722C0_3
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0xC];
    int n28;                                // 0x28
};
struct Object_140B73080_1
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
};
struct Object_140B730C0_1
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_140B730C0_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                      // 0x40
};
struct Object_140B73130
{
    char _unk0x00[0x8];
    Object_140B73130* p08;                  // 0x08
    char _unk0x10[0x8];
    void* p18;                              // 0x18
    char _unk0x20[0x8];
    void* p28;                              // 0x28
};
struct Object_140B75670
{
    char _unk0x00[0x48];
};
struct Object_140B75670_1
{
    Object_140B75670* p00;                  // 0x00
    void* p08;                              // 0x08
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

extern int g_0000000145CFD240[];   // 0x0000000145CFD240
extern Object_140B70960 g_0000000145CFD2E0[];   // 0x0000000145CFD2E0
extern Object_140B70960_1 g_0000000145CFD4A0[];   // 0x0000000145CFD4A0
extern int g_0000000145CFDEC0[];   // 0x0000000145CFDEC0
extern Object_140B722C0_1 g_0000000145CFDF20[];   // 0x0000000145CFDF20



static int sub_0000000140B70960(int nArg1, long long nArg2, unsigned char nArg3);
static void sub_0000000140B70B00(unsigned char nArg1, DRLG_ROOM* pArg2, Object_140B70B00* pArg3, long long nArg4, int nArg5, int nArg6, int nArg7);
static void sub_0000000140B70E20(unsigned char nArg1, void* pArg2, Object_140B70E20* pArg3, long long nArg4, int nArg5, int nArg6, int nArg7);
static void sub_0000000140B71160(DRLG_ROOM* pArg1, Object_140B71160_1* pArg2, int nArg3, int nArg4);
static char sub_0000000140B71240(int nDirection);
static void sub_0000000140B71270(unsigned char nArg1, Object_140B71270* ptWarp, int nArg3);
static int sub_0000000140B71350(unsigned char nArg1, DRLG_ROOM* pArg2, int nArg3, int nArg4, long long nArg5, int nArg6);
static void sub_0000000140B714F0(unsigned char nArg1, DRLG_ROOM* pArg2, Object_140B714F0_2* pArg3, long long nArg4, int nArg5);
static void sub_0000000140B717E0(unsigned char nArg1, DRLG_ROOM* pArg2, int nArg3, int nArg4, void* pArg5, int nArg6);
static void* sub_0000000140B71BD0(DRLG_ROOM* ptRoom, int nArg2, long long nArg3, int nArg4, int nArg5);
static void* sub_0000000140B71DD0(DRLG_ROOM* pArg1, int nArg2, long long nArg3, int nArg4, int nArg5, Object_140B71DD0_2* pArg6);
static void* sub_0000000140B71F00(DRLG_ROOM* pArg1, int nArg2);
static void* sub_0000000140B71FC0(unsigned char nArg1, DRLG_ROOM* pArg2, int nArg3, void* pArg4, int nArg5, int nArg6);
static void sub_0000000140B722C0(unsigned char nArg1, DRLG_ROOM* pArg2, DRLG_ROOM* pArg3, Object_140B70E20* ptTile, int nArg5, long long nArg6, int nArg7, int nArg8);
static void sub_0000000140B72930(unsigned char nArg1, DRLG_ROOM* pArg2, int nArg3, void* pArg4, int nArg5, int nArg6);
static void sub_0000000140B72A50(unsigned char nArg1, DRLG_ROOM* pArg2, long long nArg3, int nArg4, int nArg5, int nArg6, int nArg7);
static void sub_0000000140B730C0(DRLG_ROOM* pArg1);
static void sub_0000000140B73130(DRLG_ROOM* pArg1);


// 0x0000000140B6EA90
void sub_0000000140B6EA90(DRLG_ROOM* pArg1, int nArg2)
{
    DRLG_ROOM* pLocal1 = pArg1;
    Object_140B6EA90* pLocal2 = (*(Object_140B6EA90 **)&pLocal1->ptDrlgLevel->ptDrlg);
#line 1636 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
    D2_HALT_ASSERT_TEXT(nArg2 != 0 && pLocal1->bZoneCurr <= 1 ? 0 : 1, "!fServer || ptRoom->bZoneCurr > MAX_SERVER_TILED_ZONE");
    if (nArg2 == 0 && (*(void **)&pLocal1->hRoom))
        sub_000000014090C2A0(pLocal2->p878, (*(void **)&pLocal1->hRoom));
    (*(void **)&pLocal1->hRoom) = nullptr;
    sub_0000000140B4E200(pLocal1);
    if (pLocal1->dwFlags & 0x100000)
    {
        pLocal1->dwFlags ^= 0x100000;
        ++pLocal2->n870;
        sub_0000000140B6FB00(pLocal1);
        switch (pLocal1->eRoomType)
        {
        case 1:
            sub_0000000140B7FC00(pLocal1);
            break;
        case 2:
            sub_0000000140B3D660(pLocal1);
        }
        sub_0000000140B73130(pLocal1);
        if (nArg2 != 0)
            pLocal1->dwFlags |= 0x200000;
    }
}

// 0x0000000140B6EC20
int sub_0000000140B6EC20(int nArg1)
{
    return g_0000000145CFD240[nArg1];
}

// 0x0000000140B6EC60
void sub_0000000140B6EC60(unsigned char nArg1, DRLG_ROOM* ptRoom)
{
#line 1480 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
    D2_HALT_ASSERT(ptRoom);
    switch (ptRoom->eRoomType)
    {
    case 1:
        sub_0000000140B7F950(nArg1, ptRoom);
        break;
    case 2:
        sub_0000000140B3CC70(nArg1, ptRoom);
    }
    ptRoom->dwFlags |= 0x100000;
}

// 0x0000000140B6ED10
void sub_0000000140B6ED10(unsigned char nArg1, DRLG_ROOM* ptRoom)
{
#line 1463 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
    D2_HALT_ASSERT(ptRoom);
#line 1464 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
    D2_HALT_ASSERT_TEXT(!sub_00000001409AF010(&ptRoom->ptVisibleRooms), "!ptRoom->ptVisibleRooms.empty()");
    sub_0000000140A3EC10((D2SeedStrc*)(&ptRoom->tSeed), ptRoom->n08);
    switch (ptRoom->eRoomType)
    {
    case 1:
        sub_0000000140B7F480(nArg1, ptRoom);
        break;
    case 2:
        sub_0000000140B3C930(ptRoom);
    }
}

// 0x0000000140B6EE30
void sub_0000000140B6EE30(DRLG_ROOM* ptRoom, void* pArg2, int nArg3, int nArg4, int nArg5)
{
#line 1377 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
    D2_HALT_ASSERT(ptRoom);
#line 1378 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
    D2_HALT_ASSERT_TEXT((Object_140B6EE30_1*)ptRoom->ptDrlgTiles, "ptRoom->ptDrlgTiles");
    int nLocal1 = ptRoom->tCoords.nSizeTileX + (nArg4 ? 0 : 1);
    int nLocal2 = ptRoom->tCoords.nSizeTileY + (nArg5 ? 0 : 1);
    int nLocal3 = ptRoom->tCoords.nBackCornerTileX;
    int nLocal4 = ptRoom->tCoords.nBackCornerTileY;
    Object_140B6EE30_2* pLocal5 = (Object_140B6EE30_2*)(&((Object_140B6EE30_1*)ptRoom->ptDrlgTiles)->n20);
    int nLocal6 = 0;
    for (; nLocal6 < nLocal2; ++nLocal6)
    {
        int nLocal7 = 0;
        for (; nLocal7 < nLocal1; ++nLocal7)
        {
            void* pLocal8 = GridGetVal((D2DrlgGridStrc*)pArg2, nLocal7, nLocal6);
            void* pLocal9 = pLocal8;
            if ((long long)pLocal9 & 1)
            {
                ++pLocal5->n18;
            }
            if ((long long)pLocal9 & 2)
            {
                ++pLocal5->n38;
            }
            else
            {
                if (nArg3)
                {
                    if (sub_0000000140A2B880((Object_140A2B880*)(&((Object_140B6EE30_3*)(&ptRoom->tCoords.nBackCornerTileX))->n00), nLocal7 + nLocal3, nLocal6 + nLocal4))
                    {
                        ++pLocal5->n38;
                    }
                }
            }
            if ((long long)pLocal9 & 0x8000000)
            {
                ++pLocal5->n58;
            }
        }
    }
}

// 0x0000000140B6F0C0
void sub_0000000140B6F0C0(DRLG_ROOM* ptRoom, void* pArg2, void* pArg3, int nArg4, int nArg5)
{
#line 1419 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
    D2_HALT_ASSERT(ptRoom);
#line 1420 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
    D2_HALT_ASSERT_TEXT((Object_140B6F0C0_1*)ptRoom->ptDrlgTiles, "ptRoom->ptDrlgTiles");
    int nLocal1 = ptRoom->tCoords.nSizeTileX + (nArg4 != 0 ? 0 : 1);
    int nLocal2 = ptRoom->tCoords.nSizeTileY + (nArg5 != 0 ? 0 : 1);
    Object_140B6F0C0_2* pLocal3 = (Object_140B6F0C0_2*)(&((Object_140B6F0C0_1*)ptRoom->ptDrlgTiles)->n20);
    for (int nLocal4 = 0; nLocal4 < nLocal2; ++nLocal4)
    {
        for (int nLocal5 = 0; nLocal5 < nLocal1; ++nLocal5)
        {
            void* pLocal6 = GridGetVal((D2DrlgGridStrc*)pArg3, nLocal5, nLocal4);
            int nLocal7 = (int)pLocal6;
            long long nLocal8;
            long long nLocal9;
            switch (nLocal7)
            {
            case 10:
            case 11:
                nLocal9 = (long long)GridGetVal((D2DrlgGridStrc*)pArg2, nLocal5, nLocal4);
                nLocal8 = nLocal9;
                if (nLocal8 & 0xFFFFFFFF80000000)
                    ++pLocal3->p38;
                else
                    ++pLocal3->n18;
                break;
            case 3:
                ++pLocal3->n18;
            }
        }
    }
}

// 0x0000000140B6F300
void sub_0000000140B6F300(unsigned char nArg1, DRLG_ROOM* pArg2, void* pArg3, void* pArg4, int nArg5, int nArg6, int nArg7)
{
    int nLocal1 = pArg2->tCoords.nSizeTileX + (nArg6 != 0 ? 0 : 1);
    int nLocal2 = pArg2->tCoords.nSizeTileY + (nArg7 != 0 ? 0 : 1);
    int nLocal3 = pArg2->tCoords.nBackCornerTileX;
    int nLocal4 = pArg2->tCoords.nBackCornerTileY;
    for (int nLocal5 = 0; nLocal5 < nLocal2; ++nLocal5)
    {
        for (int nLocal6 = 0; nLocal6 < nLocal1; ++nLocal6)
        {
            void* pLocal7 = GridGetVal((D2DrlgGridStrc*)pArg3, nLocal6, nLocal5);
            void* pLocal8 = pLocal7;
            int nLocal9;
            if (pArg4)
            {
                void* pLocal10 = GridGetVal((D2DrlgGridStrc*)pArg4, nLocal6, nLocal5);
                nLocal9 = (int)pLocal10;
            }
            else
                nLocal9 = 0;
            int nLocal11 = nLocal9;
            ((void(*)(unsigned char, void*, void*, int, int, int, int))sub_0000000140B72A50)(nArg1, pArg2, pLocal8, nLocal11, nLocal6 + nLocal3, nLocal5 + nLocal4, nArg5);
        }
    }
}

// 0x0000000140B6F4B0
void sub_0000000140B6F4B0(DRLG_ROOM* ptRoom)
{
#line 1495 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
    D2_HALT_ASSERT(ptRoom);
    if (ptRoom->ptDrlgTiles)
        return;
    ptRoom->ptDrlgTiles = sub_0000000140B745B0(sub_0000000141A00380());
}

// 0x0000000140B6F540
void sub_0000000140B6F540(DRLG_ROOM* ptRoom)
{
#line 1508 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
    D2_HALT_ASSERT(ptRoom);
#line 1509 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
    D2_HALT_ASSERT_TEXT((Object_140B6F540_1*)ptRoom->ptDrlgTiles, "ptRoom->ptDrlgTiles");
    Object_140B6F540_2* pLocal1 = (Object_140B6F540_2*)(&((Object_140B6F540_1*)ptRoom->ptDrlgTiles)->n20);
    void* pLocal2 = &pLocal1->n20;
    sub_0000000140B4D7F0(pLocal2, pLocal1->p38);
    Object_140B6F540_2* pLocal3 = pLocal1;
    sub_0000000140B4D7F0(pLocal3, pLocal1->p18);
    if (sub_00000001409AC8F0(&pLocal1->n40))
    {
        void* pLocal4 = &pLocal1->n40;
        sub_0000000140B4D7F0(pLocal4, pLocal1->p58);
    }
}

// 0x0000000140B6F670
void sub_0000000140B6F670(Object_140B6F670* pArg1)
{
    Object_140B6F670_1* ptDrlgTiles = (Object_140B6F670_1*)pArg1->p90;
#line 644 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
    D2_HALT_ASSERT(ptDrlgTiles);
    Object_140B6F670_2* ptTiles = (Object_140B6F670_2*)(&ptDrlgTiles->n20);
#line 647 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
    D2_HALT_ASSERT(ptTiles);
    if (!ptDrlgTiles->n18)
    {
        sub_0000000140B756A0(&ptTiles->n40);
        return;
    }
    if (sub_0000000140910C90(&ptTiles->n40) <= (void*)(long long)ptDrlgTiles->n18)
    {
        return;
    }
    void* pLocal3 = &ptTiles->n40;
    sub_0000000140B4D7F0(pLocal3, (void*)(long long)ptDrlgTiles->n18);
    int nLocal4 = 0;
    for (; nLocal4 < ptDrlgTiles->n18 - 1; ++nLocal4)
    {
        void* pLocal5 = &ptTiles->n40;
        void* pLocal6 = sub_0000000140B74880(pLocal5, (void*)(long long)(nLocal4 + 1));
        void* pLocal7 = &ptTiles->n40;
        ((Object_140B6F670_3*)sub_0000000140B74880(pLocal7, (void*)(long long)nLocal4))->p30 = pLocal6;
    }
    void* pLocal8 = &ptTiles->n40;
    ((Object_140B6F670_3*)sub_0000000140B74880(pLocal8, (void*)(long long)nLocal4))->p30 = 0;
}

// 0x0000000140B6F830
void* sub_0000000140B6F830(unsigned char nArg1, void* pArg2, int nArg3, int nArg4, void* pArg5)
{
    void* pLocal1 = FindHTile((DRLG_ROOM*)pArg2, 13, pArg5);
    return ((void*(*)(unsigned char, void*, void*, int, int, void*, void*))sub_0000000140B701A0)(nArg1, pArg2, nullptr, nArg3, nArg4, pArg5, pLocal1);
}

// 0x0000000140B6F8B0
void sub_0000000140B6F8B0(unsigned char nArg1, void* pArg2, Object_140B6F8B0* pArg3, int nArg4, int nArg5, void* pArg6, void* pArg7)
{
    pArg3->p20 = pArg7;
    pArg3->n28 = 0;
    pArg3->n18 = 0;
    pArg3->n38 = 0;
    pArg3->n3D = 255;
    pArg3->n3E = 255;
    pArg3->n3C = 255;
    if (pArg2)
        sub_0000000140B71160((DRLG_ROOM*)pArg2, (Object_140B71160_1*)pArg3, nArg4, nArg5);
    ((void(*)(unsigned char, void*, void*, void*, int, int, int))sub_0000000140B70E20)(nArg1, pArg2, pArg3, pArg6, 0, nArg4, nArg5);
}

// 0x0000000140B6F980
void sub_0000000140B6F980(Object_140B6F980* ptDrlgTiles, int nArg2)
{
    if (nArg2 == 0)
        return;
#line 1525 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
    D2_HALT_ASSERT(ptDrlgTiles);
    Object_140B6F980_1* ptTiles = (Object_140B6F980_1*)(&ptDrlgTiles->n20);
#line 1527 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
    D2_HALT_ASSERT(ptTiles);
    void* pLocal2 = &ptTiles->n40;
    sub_0000000140B4D7F0(pLocal2, (void*)((long long)sub_0000000140910C90(&ptTiles->n40) + (long long)nArg2));
    for (int nLocal3 = 0; nLocal3 < ptDrlgTiles->n18 - 1; ++nLocal3)
    {
        void* pLocal4 = &ptTiles->n40;
        void* pLocal5 = sub_0000000140B74880(pLocal4, (void*)(long long)(nLocal3 + 1));
        void* pLocal6 = &ptTiles->n40;
        ((Object_140B6F980_2*)sub_0000000140B74880(pLocal6, (void*)(long long)nLocal3))->p30 = pLocal5;
    }
    ((Object_140B6F980_3*)sub_0000000140B75670((Object_140B75670_1*)(&ptTiles->n40)))->p30 = nullptr;
}

// 0x0000000140B6FB00
void sub_0000000140B6FB00(DRLG_ROOM* pArg1)
{
    sub_0000000140B730C0(pArg1);
    Object_140B6FB00_1* pLocal1 = (*(Object_140B6FB00_1 **)&pArg1->ptDrlgTiles);
    if (!pLocal1)
        return;
    Object_140B6FB00_2* pLocal2 = pLocal1->p00;
    Object_140B6FB00_2* pLocal3 = nullptr;
    while (pLocal2)
    {
        pLocal3 = pLocal2;
        pLocal2 = pLocal2->p10;
        void* pLocal4 = sub_0000000141A00380();
        sub_0000000140B744D0(pLocal4, pLocal3);
    }
    pLocal1->p00 = nullptr;
    Object_140B6FB00_3* pLocal5 = pLocal1->p08;
    Object_140B6FB00_3* pLocal6 = nullptr;
    while (pLocal5)
    {
        pLocal6 = pLocal5;
        pLocal5 = pLocal6->p18;
        void* pLocal7 = sub_0000000141A00380();
        void* pLocal8 = pLocal6->p00;
        sub_0000000140B74560(pLocal7, pLocal8);
        void* pLocal9 = sub_0000000141A00380();
        sub_0000000140B74380(pLocal9, pLocal6);
    }
    void* pLocal10 = sub_0000000141A00380();
    sub_0000000140B74440(pLocal10, pLocal1);
    (*(Object_140B6FB00_1 **)&pArg1->ptDrlgTiles) = nullptr;
}

// 0x0000000140B6FC50
void* sub_0000000140B6FC50(unsigned char nArg1, DRLG_ROOM* pArg2, Object_140B6FC50_3* pArg3, int nArg4, int nArg5, void* pArg6, void* pArg7, int nArg8)
{
    Object_140B6FC50_1* pLocal1 = (Object_140B6FC50_1*)pArg2->ptDrlgTiles;
#line 486 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
    D2_HALT_ASSERT_TEXT(pLocal1, "ptDrlgTiles");
    void* ptTiles = &pLocal1->n20;
#line 490 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
    D2_HALT_ASSERT(ptTiles);
#line 491 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
    D2_HALT_ASSERT_TEXT((void*)(long long)pLocal1->n10 < sub_0000000140910C90(ptTiles), "size_t(ptDrlgTiles->nWallTilesCurr) < ptTiles->tWallTiles.size()");
    void* pLocal3 = ptTiles;
    Object_140B6FC50_2* pLocal4 = (Object_140B6FC50_2*)sub_0000000140B74880(pLocal3, (void*)(long long)pLocal1->n10);
    if (pArg3)
    {
        pLocal4->p30 = pArg3->p00;
        pArg3->p00 = pLocal4;
    }
    else
    {
        pLocal4->p30 = 0;
    }
    ++pLocal1->n10;
    sub_0000000140B71160(pArg2, (Object_140B71160_1*)pLocal4, nArg4, nArg5);
    pLocal4->p20 = pArg7;
    pLocal4->n28 = nArg8;
    pLocal4->n18 = 0;
    pLocal4->n38 = 0;
    pLocal4->n3D = 255;
    pLocal4->n3E = 255;
    pLocal4->n3C = 255;
    sub_0000000140B70E20(nArg1, pArg2, (Object_140B70E20*)pLocal4, (long long)pArg6, nArg8, nArg4, nArg5);
    if (nArg8 == 3)
    {
        pArg7 = FindHTile(pArg2, 4, pArg6);
        void* pLocal5 = sub_0000000140B6FC50(nArg1, pArg2, pArg3, nArg4, nArg5, pArg6, pArg7, 4);
        sub_0000000140B70E20(nArg1, pArg2, (Object_140B70E20*)pLocal5, (long long)pArg6, 4, nArg4, nArg5);
    }
    return pLocal4;
}

// 0x0000000140B6FF90
void* sub_0000000140B6FF90(unsigned char nArg1, DRLG_ROOM* pArg2, Object_140B6FF90_4* pArg3, int nArg4, int nArg5, void* pArg6, void* pArg7)
{
    Object_140B6FF90_1* pLocal1 = (Object_140B6FF90_1*)pArg2->ptDrlgTiles;
#line 560 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
    D2_HALT_ASSERT_TEXT(pLocal1, "ptDrlgTiles");
    Object_140B6FF90_2* ptTiles = (Object_140B6FF90_2*)(&pLocal1->n20);
#line 564 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
    D2_HALT_ASSERT(ptTiles);
#line 565 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
    D2_HALT_ASSERT_TEXT((void*)(long long)pLocal1->n14 < sub_0000000140910C90(&ptTiles->n20), "size_t(ptDrlgTiles->nFloorTilesCurr) < ptTiles->tFloorTiles.size()");
    void* pLocal3 = &ptTiles->n20;
    Object_140B6FF90_3* pLocal4 = (Object_140B6FF90_3*)sub_0000000140B74880(pLocal3, (void*)(long long)pLocal1->n14);
    if (pArg3)
    {
        pLocal4->p30 = pArg3->p00;
        pArg3->p00 = pLocal4;
    }
    else
    {
        pLocal4->p30 = 0;
    }
    ++pLocal1->n14;
    sub_0000000140B6F8B0(nArg1, pArg2, (Object_140B6F8B0*)pLocal4, nArg4, nArg5, pArg6, pArg7);
    return pLocal4;
}

// 0x0000000140B701A0
void* sub_0000000140B701A0(unsigned char nArg1, DRLG_ROOM* pArg2, Object_140B701A0_4* pArg3, int nArg4, int nArg5, long long nArg6, void* pArg7)
{
    Object_140B701A0_1* pLocal1 = (Object_140B701A0_1*)pArg2->ptDrlgTiles;
#line 593 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
    D2_HALT_ASSERT_TEXT(pLocal1, "ptDrlgTiles");
    Object_140B701A0_2* ptTiles = (Object_140B701A0_2*)(&pLocal1->n20);
#line 597 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
    D2_HALT_ASSERT(ptTiles);
    void* pLocal3 = &ptTiles->n40;
    Object_140B701A0_3* pLocal4 = (Object_140B701A0_3*)sub_0000000140B74880(pLocal3, (void*)(long long)pLocal1->n18);
    if (pArg3)
    {
        pLocal4->p30 = pArg3->p00;
        pArg3->p00 = pLocal4;
    }
    else
    {
        pLocal4->p30 = 0;
    }
#line 611 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
    D2_HALT_ASSERT_TEXT(pLocal1->n18 < (int)(long long)sub_0000000140910C90(&ptTiles->n40), "ptDrlgTiles->nShadowTilesCurr < (int)ptTiles->tShadowTiles.size()");
    ++pLocal1->n18;
    sub_0000000140B71160(pArg2, (Object_140B71160_1*)pLocal4, nArg4, nArg5);
    pLocal4->p20 = pArg7;
    pLocal4->n28 = 13;
    pLocal4->n18 = 0;
    pLocal4->n38 = 0;
    pLocal4->n3D = 255;
    pLocal4->n3E = 255;
    pLocal4->n3C = 255;
    sub_0000000140B70E20(nArg1, pArg2, (Object_140B70E20*)pLocal4, nArg6, 13, nArg4, nArg5);
    return pLocal4;
}

// 0x0000000140B70410
void sub_0000000140B70410(unsigned char nArg1, DRLG_ROOM* ptRoom)
{
#line 1678 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
    D2_HALT_ASSERT(ptRoom);
    Object_140B70410_1* pLocal1 = (Object_140B70410_1*)sub_00000001409AF8E0(nArg1, ptRoom->ptDrlgLevel->n1E0);
    unsigned int nLocal2 = ptRoom->n88;
    for (unsigned int nLocal3 = 0; nLocal2 != 0 && (unsigned long long)nLocal3 < 32; ++nLocal3)
    {
        if (nLocal2 & 1)
            sub_0000000143EAE7B0(&ptRoom->nB8, &pLocal1[(unsigned long long)nLocal3]);
        nLocal2 >>= 1;
    }
    Object_140B70410_3 tLocal4 = { "" };
    sub_0000000140495C10((char*)(&tLocal4), (char const*)"%s\\Tiles\\Act1\\Outdoors\\Blank.dt1", "data\\global");
    sub_0000000143EAE7B0(&ptRoom->nB8, &tLocal4);
    sub_0000000140495C10((char*)(&tLocal4), (char const*)"%s\\Tiles\\Act1\\Barracks\\InvisWal.dt1", "data\\global");
    sub_0000000143EAE7B0(&ptRoom->nB8, &tLocal4);
    sub_0000000140495C10((char*)(&tLocal4), (char const*)"%s\\Tiles\\Act1\\Barracks\\Warp.dt1", "data\\global");
    sub_0000000143EAE7B0(&ptRoom->nB8, &tLocal4);
    ptRoom->dwFlags |= 0x1000000;
}

// 0x0000000140B70610
void sub_0000000140B70610(void* pArg1, Object_140B70610* pArg2)
{
    ++pArg2->n00;
    sub_00000001409D14A0((Object_1409D14A0*)pArg1, (Object_1409D14A0_1*)pArg2);
    pArg2->n00 += 40;
}

// 0x0000000140B70660
void* FindHTile(DRLG_ROOM* pArg1, int nArg2, void* pArg3)
{
    void* pLocal1;
    if (pArg3)
    {
        pLocal1 = (void*)((unsigned long long)((long long)pArg3 & 0x3F00000) >> 20);
    }
    else
    {
        pLocal1 = 0;
    }
    unsigned char nLocal2 = *(unsigned char*)((char*)&pLocal1 + 0);
    void* pLocal3;
    if (pArg3)
    {
        pLocal3 = (void*)((unsigned long long)((long long)pArg3 & 0xFF00) >> 8);
    }
    else
    {
        pLocal3 = 0;
    }
    unsigned char nLocal4 = *(unsigned char*)((char*)&pLocal3 + 0);
    long long aLocal6[40];
    unsigned int nLocal5 = sub_0000000143EAEA60((void**)(&((Object_140B70660*)(&pArg1->nB8))->n00), nArg2, nLocal2, nLocal4, (void**)aLocal6, 40);
    if (!nLocal5)
    {
        sub_0000000141969E50((void*)"FindHTile() - Tile not found! Level %d, Type %d, Style %d, Seq %d\n", pArg1->ptDrlgLevel->eLevelId, nArg2, (unsigned char)nLocal2, nLocal4);
        nLocal5 = sub_0000000143EAEA60((void**)(&pArg1->nB8), 10, 0, 0, (void**)aLocal6, 40);
#line 122 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
        BC_VERIFY_TEXT(nLocal5, "nSize");
        return (void*)aLocal6[0];
    }
    unsigned int nLocal7 = 0;
    int nLocal8 = 0;
    nLocal7 = 0;
    for (; nLocal7 < nLocal5; ++nLocal7)
    {
#line 132 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
        BC_VERIFY_TEXT(aLocal6[nLocal7], "phTileArray[ii]");
        nLocal8 += sub_0000000143EAE510((sub_0000000143EAE510_Object*)aLocal6[nLocal7]);
    }
    int nLocal9 = sub_0000000140491100((D2SeedStrc*)(&pArg1->tSeed), nLocal8) + 1;
    nLocal7 = 0;
    for (; nLocal8 && nLocal5 > 1 && nLocal9 > 0; ++nLocal7)
    {
        nLocal9 -= sub_0000000143EAE510((sub_0000000143EAE510_Object*)aLocal6[nLocal7]);
    }
    if (nLocal7)
    {
        --nLocal7;
    }
#line 149 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
    D2_HALT_ASSERT_TEXT(aLocal6[nLocal7], "phTileArray[ii]");
    return (void*)aLocal6[nLocal7];
}

// 0x0000000140B70960
static int sub_0000000140B70960(int nArg1, long long nArg2, unsigned char nArg3)
{
    for (int nLocal1 = 0; nLocal1 < 37; ++nLocal1)
    {
        if ((&g_0000000145CFD2E0[nLocal1])->an00[0] == nArg1)
        {
            int nLocal2 = (&g_0000000145CFD2E0[nLocal1])->an00[1];
            int nLocal3 = (&g_0000000145CFD2E0[nLocal1])->an00[2];
            int nLocal4 = (int)((unsigned long long)(nArg2 & 0x3F00000) >> 20);
            int nLocal5 = (int)((unsigned long long)(nArg2 & 0xFF00) >> 8);
            for (int nLocal6 = nLocal2; nLocal6 <= nLocal3; ++nLocal6)
            {
                if (nLocal4 == (&g_0000000145CFD4A0[nLocal6])->an00[0] && nLocal5 == (&g_0000000145CFD4A0[nLocal6])->an00[1] && nArg3 == ((&g_0000000145CFD4A0[nLocal6])->an00[2] != 0 ? 1 : 0))
                    return nLocal6;
            }
        }
    }
    return -1;
}

// 0x0000000140B70B00
static void sub_0000000140B70B00(unsigned char nArg1, DRLG_ROOM* pArg2, Object_140B70B00* pArg3, long long nArg4, int nArg5, int nArg6, int nArg7)
{
    if (pArg3 && pArg3->n18 & 32)
    {
        return;
    }
    bool nLocal1 = pArg3 ? pArg3->n28 == 9 : nArg7 == 9;
    int nLocal2 = sub_0000000140B70960(pArg2->ptDrlgLevel->eLevelId, nArg4, nLocal1);
    if (nLocal2 == -1)
    {
        return;
    }
    int nLocal3 = nArg5 - pArg2->tCoords.nBackCornerTileX;
    int nLocal4 = nArg6 - pArg2->tCoords.nBackCornerTileY;
    SKILLS_GameTileToSubtileCoords(&nLocal3, &nLocal4);
    nLocal3 += ((int*)((Object_140B70B00_3*)g_0000000145CFD4A0 + nLocal2))[5];
    nLocal4 += ((int*)((Object_140B70B00_3*)g_0000000145CFD4A0 + nLocal2))[6];
    if (nLocal3 < 0 || nLocal4 < 0 || nLocal3 >= pArg2->tCoords.nSizeTileX * 5 || nLocal4 >= pArg2->tCoords.nSizeTileY * 5)
    {
        return;
    }
    int nLocal5 = ((int*)((Object_140B70B00_3*)g_0000000145CFD4A0 + nLocal2))[3];
    int nLocal6 = ((int*)((Object_140B70B00_3*)g_0000000145CFD4A0 + nLocal2))[4];
    int nLocal7 = 1;
    int nLocal8 = 0;
    switch (nLocal6)
    {
    case 2:
    {
        nLocal8 = 0;
        switch (nLocal5)
        {
        case 91:
        case 92:
        {
            nLocal7 = sub_0000000140491090((D2SeedStrc*)(&pArg2->tSeed), 3);
        }
        }
        break;
    }
    case 1:
    {
        nLocal5 = sub_0000000140ADECE0(nArg1, (short)(*(unsigned short*)((char*)&nLocal5 + 0)));
        nLocal8 = 1;
    }
    }
    unsigned char nLocal9 = pArg2->dwFlags & 0x200000 ? true : false;
    if (nLocal7 && !nLocal9)
    {
        sub_0000000140A2A9E0(nArg1, pArg2, nLocal6, nLocal5, nLocal8, nLocal3, nLocal4);
    }
    if (pArg3)
    {
        pArg3->n18 |= 32;
    }
}

// 0x0000000140B70E20
static void sub_0000000140B70E20(unsigned char nArg1, void* pArg2, Object_140B70E20* pArg3, long long nArg4, int nArg5, int nArg6, int nArg7)
{
    if (pArg2 && (nArg5 == 9 || nArg5 == 8))
        ((void(*)(unsigned char, void*, void*, void*, int, int, int))sub_0000000140B70B00)(nArg1, pArg2, pArg3, (void*)nArg4, nArg6, nArg7, 0);
    if (nArg5 != 13)
    {
        int nLocal1 = (int)(((unsigned long long)(nArg4 & 0xC0000) >> 18) + 1);
#line 381 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
        D2_HALT_ASSERT_TEXT(nLocal1 < 8, "nLayer < 8");
        pArg3->n18 |= nLocal1 << 14;
    }
    if (nArg5 == 14)
        pArg3->n18 |= 4;
    if (nArg5 == 11 || nArg5 == 10 || nArg5 == 9 || nArg5 == 8)
        pArg3->n18 |= 2;
    if (nArg4 & 0x80)
        pArg3->n18 |= 1;
    if (nArg4 & 0x10000000)
    {
        pArg3->n18 |= 2;
        pArg3->n18 |= 256;
    }
    if (nArg4 & 0x20000)
        pArg3->n18 |= 64;
    if (nArg4 & 0x10000)
        pArg3->n18 |= 128;
    if (nArg4 & 8)
        pArg3->n18 |= 4;
    if (nArg4 & 0xFFFFFFFF80000000)
        pArg3->n18 |= 8;
    else
        pArg3->n18 &= -9;
    if (nArg4 & 0x4000000)
    {
        pArg3->n18 |= 512;
        pArg3->n18 |= 8;
        pArg3->n18 |= 4;
    }
    if (nArg4 & 0x20000000)
        pArg3->n18 |= 0x800;
    if (nArg4 & 4)
        pArg3->n18 |= 0x2000;
    int nLocal2 = sub_0000000143EAE470(pArg3->p20);
    if (nLocal2 & 1)
        pArg3->n18 |= 4;
    if (nLocal2 & 4)
        pArg3->n18 |= 0x800;
}

// 0x0000000140B71160
static void sub_0000000140B71160(DRLG_ROOM* pArg1, Object_140B71160_1* pArg2, int nArg3, int nArg4)
{
#line 468 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
    D2_HALT_ASSERT_TEXT(sub_0000000140A2B8F0((Object_140A2B8F0*)(&pArg1->tCoords.nBackCornerTileX), nArg3, nArg4), "DrlgCoordsTestInclude(&ptRoom->tCoords, nX, nY)");
    pArg2->n08 = nArg3 - pArg1->tCoords.nBackCornerTileX;
    pArg2->n0C = nArg4 - pArg1->tCoords.nBackCornerTileY;
    sub_0000000140B70610(&nArg3, (Object_140B70610*)(&nArg4));
    pArg2->n00 = nArg3;
    pArg2->n04 = nArg4;
}

// 0x0000000140B71240
static char sub_0000000140B71240(int nDirection)
{
    return nDirection == 11 ? 'r' : 'l';
}

// 0x0000000140B71270
static void sub_0000000140B71270(unsigned char nArg1, Object_140B71270* ptWarp, int nArg3)
{
#line 678 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
    D2_ASSERT(ptWarp);
#line 679 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
    D2_ASSERT(ptWarp->ptDef);
    if (ptWarp->ptDef->c5C != 98)
    {
        char cLocal1 = ((bool(*)(int))sub_0000000140B71240)(nArg3);
        if (ptWarp->ptDef->c5C != cLocal1)
            ptWarp->ptDef = (Object_140B71270_1*)sub_00000001409AFAC0(nArg1, ptWarp->ptDef->n2C, cLocal1);
    }
}

// 0x0000000140B71350
static int sub_0000000140B71350(unsigned char nArg1, DRLG_ROOM* pArg2, int nArg3, int nArg4, long long nArg5, int nArg6)
{
    unsigned char nLocal1 = (unsigned char)((unsigned long long)(nArg5 & 0x3F00000) >> 20);
#line 699 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
    D2_HALT_ASSERT_TEXT(nLocal1 < 8, "bWarpNum < LEVEL_VIS_MAX");
    bool bLocal2 = ((bool(*)(int))sub_0000000140B71240)(nArg6);
    Object_140B71350* pLocal3 = (Object_140B71350*)sub_0000000140B3A090(nArg1, pArg2->ptDrlgLevel, nLocal1, bLocal2);
    if (!pLocal3)
        return 0;
    int nLocal4 = nArg3 - pArg2->tCoords.nBackCornerTileX;
    int nLocal5 = nArg4 - pArg2->tCoords.nBackCornerTileY;
    if (nLocal4 == pArg2->tCoords.nSizeTileX || nLocal5 == pArg2->tCoords.nSizeTileY)
        return 0;
    SKILLS_GameTileToSubtileCoords(&nLocal4, &nLocal5);
    nLocal4 += pLocal3->n48;
    nLocal5 += pLocal3->n4C;
    sub_0000000140A2A9E0(nArg1, pArg2, 5, pLocal3->n2C, 0, nLocal4, nLocal5);
    return 1;
}

// 0x0000000140B714F0
static void sub_0000000140B714F0(unsigned char nArg1, DRLG_ROOM* pArg2, Object_140B714F0_2* pArg3, long long nArg4, int nArg5)
{
    unsigned char nLocal1 = (unsigned char)((unsigned long long)(nArg4 & 0x3F00000) >> 20);
    unsigned char nLocal2 = (unsigned char)((unsigned long long)(nArg4 & 0xFF00) >> 8);
    Object_140B714F0* pLocal3 = (Object_140B714F0*)((unsigned char*)&pArg2->tCoords);
    Object_140B71270_in714F0* ptWarp = (*(Object_140B71270_in714F0 **)&pArg2->ptWarps);
    int nLocal4 = sub_0000000140B39FB0(nArg1, (*(void **)&pArg2->ptDrlgLevel), nLocal1);
    while (ptWarp && ptWarp->p20->n2C != nLocal4)
    {
        ptWarp = ptWarp->p08;
    }
#line 747 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
    BC_VERIFY(ptWarp);
    if (!ptWarp)
        return;
    int nLocal5;
    if ((!nLocal2 || nLocal2 == 4) && (nLocal5 = sub_0000000140B71350(nArg1, pArg2, pLocal3->n00 + pArg3->n08, pLocal3->n04 + pArg3->n0C, nArg4, nArg5)) == 0)
        return;
    sub_0000000140B71270(nArg1, (Object_140B71270*)ptWarp, nArg5);
    pArg3->p30 = ptWarp->p18;
    ptWarp->p18 = pArg3;
    Object_140B714F0_1* pctWarpDef = ptWarp->p20;
#line 777 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
    BC_VERIFY(pctWarpDef);
    if (pctWarpDef->n50 != 0)
    {
        unsigned int nLocal6 = pctWarpDef->n54 << 8;
        long long nLocal7 = nArg4 | (unsigned long long)nLocal6;
        void* pLocal8 = FindHTile(pArg2, nArg5, (void*)nLocal7);
        pArg3 = (Object_140B714F0_2*)sub_0000000140B6FC50(nArg1, pArg2, (Object_140B6FC50_3*)(&ptWarp->n28), pArg3->n08 + pLocal3->n00, pArg3->n0C + pLocal3->n04, (void*)nLocal7, pLocal8, nArg5);
        if (pArg3)
            pArg3->n18 |= 8;
    }
}

// 0x0000000140B717E0
static void sub_0000000140B717E0(unsigned char nArg1, DRLG_ROOM* pArg2, int nArg3, int nArg4, void* pArg5, int nArg6)
{
    --nArg3;
    --nArg4;
#line 808 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
    D2_HALT_ASSERT_TEXT(nArg3 > 0, "nX > 0");
#line 809 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
    D2_HALT_ASSERT_TEXT(nArg4 > 0, "nY > 0");
    pArg2->dwFlags |= 0x800000;
    unsigned char nLocal1 = (unsigned char)((unsigned long long)((long long)pArg5 & 0x3F00000) >> 20);
    Object_140B717E0_2* pLocal2 = (Object_140B717E0_2*)pArg2->ptWarps;
    int nLocal3 = sub_0000000140B39FB0(nArg1, ((void*)pArg2->ptDrlgLevel), nLocal1);
    while (pLocal2 && pLocal2->p20->n2C != nLocal3)
    {
        pLocal2 = (Object_140B717E0_2*)pLocal2->p08;
    }
    if (!pLocal2)
    {
        return;
    }
    sub_0000000140B71270(nArg1, (Object_140B71270*)pLocal2, nArg6);
    Object_140B717E0_3* pctWarpDef = (Object_140B717E0_3*)pLocal2->p20;
#line 840 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
    D2_HALT_ASSERT(pctWarpDef);
    if (!pctWarpDef->n50)
    {
        return;
    }
    unsigned char nLocal5 = (unsigned char)((unsigned long long)((long long)pArg5 & 0xFF00) >> 8);
    int nLocal6 = 0;
    for (; nLocal6 < 4; ++nLocal6)
    {
        unsigned int nLocal7 = nLocal6 << 8 | 0x400 | nLocal5 << 20;
        void* pLocal8 = FindHTile(pArg2, 0, (void*)(unsigned long long)nLocal7);
        Object_140B717E0_4* pLocal9 = (Object_140B717E0_4*)sub_0000000140B6FF90(nArg1, pArg2, (Object_140B6FF90_4*)(&pLocal2->n28), nArg3 + ((int*)((void**)(void*)"" + nLocal6))[0], nArg4 + ((int*)((void**)(void*)"" + nLocal6))[1], (void*)(unsigned long long)nLocal7, pLocal8);
        pLocal9->n18 |= 8;
    }
    Object_140B717E0_6* pLocal10 = (Object_140B717E0_6*)(&((Object_140B717E0_5*)pArg2->ptDrlgTiles)->n20);
    Object_140B717E0_7* pLocal11 = (Object_140B717E0_7*)sub_0000000140B75700(&pLocal10->n20);
    nLocal6 = 0;
    for (; nLocal6 < ((Object_140B717E0_5*)pArg2->ptDrlgTiles)->n14; ++nLocal6)
    {
        if (sub_0000000143EAE420(pLocal11->p20) == nLocal5 && (unsigned int)sub_0000000143EAE560((Object_143EAE560*)pLocal11->p20) < 4)
        {
            pLocal11->p30 = pLocal2->p18;
            pLocal2->p18 = pLocal11;
        }
        pLocal11 = (Object_140B717E0_7*)(&pLocal11->n48);
    }
}

// 0x0000000140B71BD0
static void* sub_0000000140B71BD0(DRLG_ROOM* ptRoom, int nArg2, long long nArg3, int nArg4, int nArg5)
{
#line 888 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
    D2_HALT_ASSERT(ptRoom);
    if (!(*(Object_140B71BD0_1 ***)&ptRoom->ptDrlgTiles))
        return nullptr;
    if (!sub_0000000140A2B8F0((Object_140A2B8F0*)(&ptRoom->tCoords.nBackCornerTileX), nArg4, nArg5))
        return nullptr;
    for (Object_140B71BD0_1* pLocal1 = *(*(Object_140B71BD0_1 ***)&ptRoom->ptDrlgTiles); pLocal1; pLocal1 = pLocal1->p10)
    {
        Object_140B71BD0_2* pLocal2 = pLocal1->p08;
        if (pLocal1->n00 != 0 && nArg2 == 0)
            continue;
        if (pLocal1->n00 == 0 && nArg2 != 0)
            continue;
        while (pLocal2)
        {
            if (pLocal2->n08 + ptRoom->tCoords.nBackCornerTileX == nArg4 && pLocal2->n0C + ptRoom->tCoords.nBackCornerTileY == nArg5)
            {
                if (pLocal2->n28 == 4)
                {
                    pLocal2 = pLocal2->p30;
                    continue;
                }
                if (pLocal2->n28 != 13 && nArg3 & 0x8000000)
                {
                    pLocal2 = pLocal2->p30;
                    continue;
                }
                if (pLocal2->n18 & 0x1C000)
                {
                    int nLocal3 = (unsigned int)(pLocal2->n18 & 0x1C000) >> 14;
                    --nLocal3;
                    if (nLocal3 == (int)((unsigned long long)(nArg3 & 0xC0000) >> 18))
                        return pLocal2;
                }
                else
                    return pLocal2;
            }
            pLocal2 = pLocal2->p30;
        }
    }
    return nullptr;
}

// 0x0000000140B71DD0
static void* sub_0000000140B71DD0(DRLG_ROOM* pArg1, int nArg2, long long nArg3, int nArg4, int nArg5, Object_140B71DD0_2* pArg6)
{
    void* pLocal1 = 0;
    unsigned long long nLocal2 = 0;
    for (; (void*)nLocal2 < sub_000000014039A110(&pArg1->ptVisibleRooms); ++nLocal2)
    {
        void* pLocal3 = &pArg1->ptVisibleRooms;
        if (((Object_140B71DD0_1*)sub_0000000140388120(pLocal3, (void*)nLocal2))->p00 != pArg1)
        {
            void* pLocal4 = &pArg1->ptVisibleRooms;
            pLocal1 = sub_0000000140B71BD0((DRLG_ROOM*)((Object_140B71DD0_1*)sub_0000000140388120(pLocal4, (void*)nLocal2))->p00, nArg2, nArg3, nArg4, nArg5);
            if (pLocal1)
            {
                void* pLocal5 = &pArg1->ptVisibleRooms;
                pArg6->p00 = ((Object_140B71DD0_1*)sub_0000000140388120(pLocal5, (void*)nLocal2))->p00;
                return pLocal1;
            }
        }
    }
    pArg6->p00 = 0;
    return 0;
}

// 0x0000000140B71F00
static void* sub_0000000140B71F00(DRLG_ROOM* pArg1, int nArg2)
{
    Object_140B71F00* pLocal1 = (Object_140B71F00*)sub_0000000140B74640(sub_0000000141A00380());
#line 976 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
    D2_HALT_ASSERT_TEXT(*(Object_140B71F00 ***)&pArg1->ptDrlgTiles, "ptRoom->ptDrlgTiles");
    pLocal1->n00 = nArg2;
    pLocal1->p08 = nullptr;
    pLocal1->p10 = *(*(Object_140B71F00 ***)&pArg1->ptDrlgTiles);
    *(*(Object_140B71F00 ***)&pArg1->ptDrlgTiles) = pLocal1;
    return pLocal1;
}

// 0x0000000140B71FC0
static void* sub_0000000140B71FC0(unsigned char nArg1, DRLG_ROOM* pArg2, int nArg3, void* pArg4, int nArg5, int nArg6)
{
    if ((nArg3 == 11 || nArg3 == 10) && !sub_0000000140A2B880((Object_140A2B880*)((unsigned char*)&pArg2->tCoords), nArg5, nArg6))
        return nullptr;
    Object_140B71FC0* pLocal1 = *(*(Object_140B71FC0 ***)&pArg2->ptDrlgTiles);
    int nLocal2 = nArg3 == 0 ? 1 : 0;
    while (pLocal1 && (pLocal1->n00 != 0 && nLocal2 == 0 || pLocal1->n00 == 0 && nLocal2 != 0))
    {
        pLocal1 = pLocal1->p10;
    }
    if (!pLocal1)
        pLocal1 = (Object_140B71FC0*)sub_0000000140B71F00(pArg2, nLocal2);
    void* pLocal3 = FindHTile(pArg2, nArg3, pArg4);
    Object_140B71FC0_1* pLocal4 = nullptr;
    if (nArg3 == 0)
        pLocal4 = (Object_140B71FC0_1*)sub_0000000140B6FF90(nArg1, pArg2, (Object_140B6FF90_4*)(&pLocal1->p08), nArg5, nArg6, pArg4, pLocal3);
    else if (nArg3 == 13)
        pLocal4 = (Object_140B71FC0_1*)((void*(*)(unsigned char, void*, void*, int, int, void*, void*))sub_0000000140B701A0)(nArg1, pArg2, &pLocal1->p08, nArg5, nArg6, pArg4, pLocal3);
    else
    {
        pLocal4 = (Object_140B71FC0_1*)sub_0000000140B6FC50(nArg1, pArg2, (Object_140B6FC50_3*)(&pLocal1->p08), nArg5, nArg6, pArg4, pLocal3, nArg3);
#line 1026 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
        D2_HALT_ASSERT_TEXT(pLocal4 != pLocal1->p08 && pLocal4->n28 != 3 ? 0 : 1, "(ptTile == ptSharedWall->ptTiles) || (ptTile->eTileType == BASE_ULCORNER_RIGHT)");
        pLocal4 = pLocal1->p08;
    }
    if (nArg3 == 11 || nArg3 == 10)
        ((void(*)(unsigned char, void*, void*, void*, int))sub_0000000140B714F0)(nArg1, pArg2, pLocal4, pArg4, nArg3);
    return pLocal4;
}

// 0x0000000140B722C0
static void sub_0000000140B722C0(unsigned char nArg1, DRLG_ROOM* pArg2, DRLG_ROOM* pArg3, Object_140B70E20* ptTile, int nArg5, long long nArg6, int nArg7, int nArg8)
{
#line 1051 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
    D2_HALT_ASSERT(ptTile);
#line 1052 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
    D2_HALT_ASSERT_TEXT(((Object_140B70E20_in722C0*)ptTile)->n28 != 4, "ptTile->eTileType != BASE_ULCORNER_LEFT");
#line 1053 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
    D2_HALT_ASSERT_TEXT(nArg5 != 4, "eTileType != BASE_ULCORNER_LEFT");
    int nLocal1 = g_0000000145CFDEC0[nArg5];
    if (((Object_140B70E20_in722C0*)ptTile)->n18 & 1)
    {
        if (((Object_140B70E20_in722C0*)ptTile)->n28 == 9 || ((Object_140B70E20_in722C0*)ptTile)->n28 == 8)
            sub_0000000140B70E20(nArg1, pArg2, (Object_140B70E20*)((Object_140B70E20_in722C0*)ptTile), nArg6, ((Object_140B70E20_in722C0*)ptTile)->n28, nArg7, nArg8);
        return;
    }
    else if (nArg6 & 0x80)
        nLocal1 = -1;
    else if (nArg5 == 9 || nArg5 == 8)
    {
        if (!(nArg7 - pArg2->tCoords.nBackCornerTileX) || !(nArg8 - pArg2->tCoords.nBackCornerTileY))
            nLocal1 = -1;
    }
    else if ((((Object_140B70E20_in722C0*)ptTile)->n28 == 9 || ((Object_140B70E20_in722C0*)ptTile)->n28 == 8) && (!(nArg7 - pArg3->tCoords.nBackCornerTileX) || !(nArg8 - pArg3->tCoords.nBackCornerTileY)))
        return;
    int nLocal2;
    if (nLocal1 >= 0 && ((Object_140B70E20_in722C0*)ptTile)->n28 <= 7)
        nLocal2 = (&g_0000000145CFDF20[nLocal1])->an00[((Object_140B70E20_in722C0*)ptTile)->n28 - 1];
    else if (nLocal1 == -1)
        nLocal2 = nArg5;
    else
        return;
    if (((Object_140B70E20_in722C0*)ptTile)->n28 != 3)
    {
        if (nLocal2 == 3)
        {
            ((Object_140B70E20_in722C0*)ptTile)->n18 |= 8;
            ((Object_140B70E20_in722C0*)ptTile)->n18 |= 0xC000;
            sub_0000000140A39C40(pArg3->hRoom, ((Object_140B70E20_in722C0*)ptTile), nullptr);
            Object_140B722C0_2* pLocal3 = (Object_140B722C0_2*)sub_0000000140B71FC0(nArg1, pArg2, 3, (void*)nArg6, nArg7, nArg8);
#line 1141 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
            D2_HALT_ASSERT_TEXT(pLocal3->n28 == 4, "ptTileNew->eTileType == BASE_ULCORNER_LEFT");
#line 1142 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
            D2_HALT_ASSERT_TEXT(pLocal3->p30, "ptTileNew->ptNext");
        }
    }
    else if (nLocal2 != 3)
    {
#line 1147 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
        D2_HALT_ASSERT_TEXT(((Object_140B70E20_in722C0*)ptTile)->p30, "ptTile->ptNext");
#line 1148 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
        D2_HALT_ASSERT_TEXT(((Object_140B70E20_in722C0*)ptTile)->p30->n28 == 4, "ptTile->ptNext->eTileType == BASE_ULCORNER_LEFT");
        ((Object_140B70E20_in722C0*)ptTile)->p30->n18 |= 8;
        sub_0000000140A39C40(pArg3->hRoom, ((Object_140B70E20_in722C0*)ptTile)->p30, nullptr);
    }
    int nLocal4 = ((Object_140B70E20_in722C0*)ptTile)->n28 == 0 && sub_0000000143EAE420(((Object_140B70E20_in722C0*)ptTile)->p20) == 30 && !sub_0000000143EAE560(((Object_140B70E20_in722C0*)ptTile)->p20) ? 1 : 0;
    if (nLocal2 != ((Object_140B70E20_in722C0*)ptTile)->n28 || nLocal4 != 0)
    {
        void* pLocal5 = FindHTile(pArg3, nLocal2, (void*)nArg6);
        ((Object_140B70E20_in722C0*)ptTile)->n28 = nLocal2;
        if (pLocal5 != ((Object_140B70E20_in722C0*)ptTile)->p20 && pArg3->hRoom)
            sub_0000000140A39C40(pArg3->hRoom, ((Object_140B70E20_in722C0*)ptTile), pLocal5);
        ((Object_140B70E20_in722C0*)ptTile)->p20 = pLocal5;
    }
    sub_0000000140B70E20(nArg1, pArg2, (Object_140B70E20*)((Object_140B70E20_in722C0*)ptTile), nArg6, ((Object_140B70E20_in722C0*)ptTile)->n28, nArg7, nArg8);
}

// 0x0000000140B72930
static void sub_0000000140B72930(unsigned char nArg1, DRLG_ROOM* pArg2, int nArg3, void* pArg4, int nArg5, int nArg6)
{
    int nLocal1 = !nArg3;
    void* pLocal2 = 0;
    void* pLocal3 = ((void*(*)(void*, int, void*, int, int, void*))sub_0000000140B71DD0)(pArg2, nLocal1, pArg4, nArg5, nArg6, &pLocal2);
    if (pLocal3)
    {
        SEED_RollRandomNumber((D2SeedStrc*)(&pArg2->tSeed));
        sub_0000000140B722C0(nArg1, pArg2, (DRLG_ROOM*)pLocal2, (Object_140B70E20*)pLocal3, nArg3, (long long)pArg4, nArg5, nArg6);
        return;
    }
    sub_0000000140B71FC0(nArg1, pArg2, nArg3, pArg4, nArg5, nArg6);
}

// 0x0000000140B72A50
static void sub_0000000140B72A50(unsigned char nArg1, DRLG_ROOM* pArg2, long long nArg3, int nArg4, int nArg5, int nArg6, int nArg7)
{
    unsigned char nLocal1 = (unsigned char)((unsigned long long)(nArg3 & 0x3F00000) >> 20);
    unsigned char nLocal2 = (unsigned char)((unsigned long long)(nArg3 & 0xFF00) >> 8);
    void* pLocal3 = nullptr;
    if ((nArg4 == 11 || nArg4 == 10) && nLocal1 >= 8)
        return;
    if (nArg4 == 0 && nLocal1 == 30 && (!nLocal2 || nLocal2 == 1))
        nArg3 |= -2147483648LL;
    if (nArg3 & 0xFFFFFFFF80000000)
    {
        int nLocal4;
        switch (nArg4)
        {
        case 10:
        case 11:
            if (nLocal1 < 8)
            {
                sub_0000000140B71350(nArg1, pArg2, nArg5, nArg6, nArg3, nArg4);
                sub_0000000140B717E0(nArg1, pArg2, nArg5, nArg6, (void*)nArg3, nArg4);
            }
            return;
        case 8:
        case 9:
            nLocal4 = 1;
            switch (pArg2->ptDrlgLevel->eLevelId)
            {
            case 111:
            case 112:
            case 117:
                nLocal4 = 0;
            }
            if (nLocal4 != 0)
            {
                ((void(*)(unsigned char, void*, void*, void*, int, int, int))sub_0000000140B70B00)(nArg1, pArg2, nullptr, (void*)nArg3, nArg5, nArg6, nArg4);
                return;
            }
        }
    }
    if (nArg3 & 4)
    {
        if (nArg3 & 2)
        {
            long long nLocal5 = nLocal1 == 30 && (!nLocal2 || nLocal2 == 1) ? nArg3 & 0xFFFFFFFFFFFFFF7F : nArg3;
            sub_0000000140B72930(nArg1, pArg2, 0, (void*)nLocal5, nArg5, nArg6);
            return;
        }
        if (nArg3 & 1)
        {
            sub_0000000140B72930(nArg1, pArg2, nArg4, (void*)nArg3, nArg5, nArg6);
            return;
        }
        if (nArg3 & 0x8000000 && !(nArg3 & 0xFFFFFFFF80000000))
        {
            sub_0000000140B72930(nArg1, pArg2, 13, (void*)nArg3, nArg5, nArg6);
            return;
        }
    }
    if (nArg3 & 2)
    {
        pLocal3 = FindHTile(pArg2, 0, (void*)nArg3);
        sub_0000000140B6FF90(nArg1, pArg2, nullptr, nArg5, nArg6, (void*)nArg3, pLocal3);
    }
    else if (nArg7 != 0 && sub_0000000140A2B880((Object_140A2B880*)(&pArg2->tCoords), nArg5, nArg6))
    {
        unsigned int nLocal6 = (unsigned int)(nArg3 & 0xFFFFFFFFFFFFFF7F | 0xFFFFFFFF80000000);
        switch (pArg2->ptDrlgLevel->eLevelId)
        {
        case 74:
            pLocal3 = FindHTile(pArg2, 0, (void*)0x1E00100);
            break;
        default:
            pLocal3 = FindHTile(pArg2, 0, (void*)0x1E00000);
        }
        sub_0000000140B6FF90(nArg1, pArg2, nullptr, nArg5, nArg6, (void*)(unsigned long long)nLocal6, pLocal3);
    }
    if (nArg3 & 1)
    {
        pLocal3 = FindHTile(pArg2, nArg4, (void*)nArg3);
        Object_140B714F0_2* pLocal7 = (Object_140B714F0_2*)sub_0000000140B6FC50(nArg1, pArg2, nullptr, nArg5, nArg6, (void*)nArg3, pLocal3, nArg4);
        if ((nArg4 == 11 || nArg4 == 10) && pArg2->ptDrlgLevel->eLevelId != 133)
            sub_0000000140B714F0(nArg1, pArg2, pLocal7, nArg3, nArg4);
    }
    if (nArg3 & 0x8000000)
    {
        pLocal3 = FindHTile(pArg2, 13, (void*)nArg3);
        ((void*(*)(unsigned char, void*, void*, int, int, void*, void*))sub_0000000140B701A0)(nArg1, pArg2, nullptr, nArg5, nArg6, (void*)nArg3, pLocal3);
    }
}

// 0x0000000140B73080
int sub_0000000140B73080(ROOM* pArg1)
{
    if (!pArg1)
        return 0;
    DRLG_ROOM* pLocal1 = (DRLG_ROOM*)sub_000000014090E3B0(pArg1);
    return (*(Object_140B73080_1 **)&pLocal1->ptDrlgTiles)->n18;
}

// 0x0000000140B730C0
static void sub_0000000140B730C0(DRLG_ROOM* pArg1)
{
    if (!((Object_140B730C0_1*)pArg1->ptDrlgTiles))
        return;
    Object_140B730C0_2* pLocal1 = (Object_140B730C0_2*)(&((Object_140B730C0_1*)pArg1->ptDrlgTiles)->n20);
    sub_0000000140B756A0(&pLocal1->n00);
    sub_0000000140B756A0(&pLocal1->n20);
    sub_0000000140B756A0(&pLocal1->n40);
}

// 0x0000000140B73130
static void sub_0000000140B73130(DRLG_ROOM* pArg1)
{
    Object_140B73130* pLocal1 = (*(Object_140B73130 **)&pArg1->ptWarps);
    while (pLocal1)
    {
        pLocal1->p28 = nullptr;
        pLocal1->p18 = nullptr;
        pLocal1 = pLocal1->p08;
    }
}

// 0x0000000140B75670
void* sub_0000000140B75670(Object_140B75670_1* pArg1)
{
    return &pArg1->p00[(long long)((char*)pArg1->p08 - 1)];
}

