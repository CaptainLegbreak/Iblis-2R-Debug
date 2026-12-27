// Source/D2Common/Collisn/Collisn.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 50 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include "D2Assert.h"
#include "D2Common/CollisnPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2CoordStrc;
struct D2FieldStrc;
struct D2RoomCollisionGridStrc;
struct Frame_140A35960_1;
struct Object_14090B810;
struct Object_14090B890;
struct Object_14090B940;
struct Object_14090B9F0;
struct Object_14090BA80;
struct Object_14090D950;
struct Object_140A35690;
struct Object_140A35960;
struct Object_140A35960_1;
struct Object_140A35960_2;
struct Object_140A360B0;
struct Object_140A36420;
struct Object_140A36750;
struct Object_140A36750_1;
struct Object_140A36750_2;
struct Object_140A36AA0;
struct Object_140A36AA0_10;
struct Object_140A36AA0_11;
struct Object_140A36AA0_12;
struct Object_140A36AA0_1;
struct Object_140A36AA0_3;
struct Object_140A36AA0_4;
struct Object_140A36AA0_5;
struct Object_140A36AA0_6;
struct Object_140A36AA0_7;
struct Object_140A36AA0_8;
struct Object_140A36AA0_9;
struct Object_140A37C60;
struct Object_140A37C60_1;
struct Object_140A37C60_2;
struct Object_140A37ED0;
struct Object_140A385A0;
struct Object_140A38620;
struct Object_140A38620_1;
struct Object_140A38620_2;
struct Object_140A392D0;
struct Object_140A392D0_1;
struct Object_140A394F0;
struct Object_140A394F0_1;
struct Object_140A39710;
struct Object_140A39710_1;
struct Object_140A39920;
struct Object_140A39AA0;
struct Object_140A39AA0_1;
struct Object_140A39AA0_2;
struct Object_140A39C40;
struct Object_140A39C40_1;
struct Object_140A39E00;
struct Object_140A39E00_1;
struct Object_140A39F20;
struct Object_140A39F20_1;
struct Object_140A3A040;
struct Object_140A3A040_1;
struct Object_140A3A160;
struct Object_140A3A160_1;
struct Object_140A3A160_2;
struct Object_140A3A3D0;
struct Object_140A3A3D0_1;
struct Object_140A3A3D0_2;
struct Object_140A3A630;
struct Object_140A3A630_1;
struct Object_140A3A630_2;
struct Object_140A3A880;
struct Object_140A3A880_1;
struct Object_140A3A880_2;
struct Object_140A3ABE0;
struct Object_140A3ABE0_1;
struct Object_140A3ABE0_2;
struct Object_140A3AD60;
struct Object_140A3AD60_1;
struct Object_140A3AD60_2;
struct Object_140A3AEE0;
struct Object_140A3AEE0_1;
struct Object_140A3AEE0_2;
struct Object_140A3B180;
struct Object_140A3B210;
struct Object_140A3B210_1;
struct Object_140A3B210_2;
struct Object_140A3BA50;
struct Object_140A3BA50_1;
struct Object_140A3BA50_2;
struct Room_140263330;

enum { NUM_COLLISION_SIZES = 4 };
enum { NUM_COLPAT = 6 };
using U64=unsigned long long;

struct D2RoomCollisionGridStrc{int x,y,width,height;char gap10[0x10];unsigned short*mask;};
struct Frame_140A35960_1
{
    int nLocal8;
    unsigned short nLocal1;
    unsigned short nLocal2;
};
struct Object_140A35690
{
    char _unk0x00[0x10];
};
struct Object_140A35960
{
    unsigned short n00;                 // 0x00
};
struct Object_140A35960_1
{
    unsigned short n00;                 // 0x00
};
struct Object_140A35960_2
{
    unsigned int n00;                   // 0x00
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
};
struct Object_140A360B0
{
    char _unk0x00[0x10];
};
struct Object_140A36420
{
    char _unk0x00[0x10];
};
struct Object_140A36750
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140A36750_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140A36750_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x10];
};
struct Object_140A36AA0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140A36AA0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140A36AA0_10
{
    unsigned short n00;                 // 0x00
};
struct Object_140A36AA0_11
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x10];
    void* p20;                          // 0x20
};
struct Object_140A36AA0_12
{
    unsigned short n00;                 // 0x00
};
struct Object_140A36AA0_3
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x14];
    void* p20;                          // 0x20
};
struct Object_140A36AA0_4
{
    unsigned short n00;                 // 0x00
};
struct Object_140A36AA0_5
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x10];
    void* p20;                          // 0x20
};
struct Object_140A36AA0_6
{
    unsigned short n00;                 // 0x00
};
struct Object_140A36AA0_7
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x10];
    void* p20;                          // 0x20
};
struct Object_140A36AA0_8
{
    unsigned short n00;                 // 0x00
};
struct Object_140A36AA0_9
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x10];
    void* p20;                          // 0x20
};
struct Object_140A37C60
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x10];
};
struct Object_140A37C60_1
{
    long long _unk0x00[4];
};
struct Object_140A37C60_2
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    int n28;                            // 0x28
    char _unk0x2C[0x4];
    unsigned char n30;                  // 0x30
};
struct Object_140A37ED0
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
};
struct Object_140A385A0
{
    char _unk0x00[0x10];
};
struct Object_140A38620
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x10];
    void* p20;                          // 0x20
};
struct Object_140A38620_1
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_140A38620_2
{
    unsigned short n00;                 // 0x00
};
struct Object_140A392D0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x14];
    void* p20;                          // 0x20
};
struct Object_140A392D0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_140A394F0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x14];
    void* p20;                          // 0x20
};
struct Object_140A394F0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_140A39710
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x14];
    void* p20;                          // 0x20
};
struct Object_140A39710_1
{
    unsigned char n00;                  // 0x00
};
struct Object_140A39920
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x14];
    short* pwMap;                           // 0x20
};
struct Object_140A39AA0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x8];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    void* p20;                              // 0x20
    char _unk0x28[0x20];
};
struct Object_140A39AA0_1
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    int n14;                                // 0x14
};
struct Object_140A39AA0_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140A39C40
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x8];
    int n10;                                // 0x10
    int n14;                                // 0x14
};
struct Object_140A39C40_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x10];
    void* p20;                              // 0x20
};
struct Object_140A39E00
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x14];
    void* p20;                          // 0x20
};
struct Object_140A39E00_1
{
    unsigned short n00;                 // 0x00
};
struct Object_140A39F20
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x14];
    void* p20;                          // 0x20
};
struct Object_140A39F20_1
{
    unsigned short n00;                 // 0x00
};
struct Object_140A3A040
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x14];
    void* p20;                          // 0x20
};
struct Object_140A3A040_1
{
    unsigned short n00;                 // 0x00
};
struct Object_140A3A160
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x10];
    void* p20;                          // 0x20
};
struct Object_140A3A160_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140A3A160_2
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_140A3A3D0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x10];
    void* p20;                          // 0x20
};
struct Object_140A3A3D0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140A3A3D0_2
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_140A3A630
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x10];
    void* p20;                          // 0x20
};
struct Object_140A3A630_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140A3A630_2
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_140A3A880
{
    int left;                               // 0x00
    int top;                                // 0x04
    int right;                              // 0x08
    int bottom;                             // 0x0C
};
struct Object_140A3A880_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140A3A880_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140A3ABE0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140A3ABE0_2
{
    long long _unk0x00[2];
};
struct Object_140A3ABE0_1
{
    Object_140A3ABE0_2 a00[3];
};
struct Object_140A3AD60
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140A3AD60_2
{
    long long _unk0x00[2];
};
struct Object_140A3AD60_1
{
    Object_140A3AD60_2 a00[3];
};
struct Object_140A3AEE0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140A3AEE0_2
{
    long long _unk0x00[2];
};
struct Object_140A3AEE0_1
{
    Object_140A3AEE0_2 a00[3];
};
struct Object_140A3B180
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140A3B210
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x10];
    void* p20;                          // 0x20
};
struct Object_140A3B210_1
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_140A3B210_2
{
    unsigned short n00;                 // 0x00
};
struct Object_140A3BA50
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140A3BA50_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140A3BA50_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

extern int g_0000000149E9203C;   // 0x0000000149E9203C



static unsigned short sTestCross(void* pArg1, int nArg2, int nArg3, int nArg4);
static void sub_0000000140A385A0(void* pArg1, int nArg2, int nArg3, int nArg4);
static int sub_0000000140A38620(void* pArg1, int nArg2, int nArg3, int nArg4);
static void sub_0000000140A391A0(ROOM* room, int x, int y, unsigned int mask);
static void sub_0000000140A392D0(Object_140A392D0* pArg1, void* pArg2, int nArg3, int nArg4);
static void sub_0000000140A394F0(Object_140A394F0* pArg1, void* pArg2, int nArg3, int nArg4);
static void sub_0000000140A39710(Object_140A39710* pArg1, void* pArg2, int nArg3, int nArg4);
static void sub_0000000140A39920(Object_140A39920* ptCol, int nArg2, int nArg3, int nArg4);
static void sub_0000000140A39AA0(Object_140A39AA0_2* pArg1, Object_140A39AA0_1* pArg2, Object_140A39AA0* pArg3, int nArg4, int nArg5);
static unsigned short COLLISION_GetNearbyMaskedCell(ROOM* pArg1, int nArg2, int nArg3, int nArg4);
static void Set_2ACB80(ROOM* pArg1, int nArg2, int nArg3, int nArg4);
static void sub_0000000140A3A040(void* pArg1, int nArg2, int nArg3, int nArg4);
static int sub_0000000140A3A160(Object_140A3A160* pArg1, Object_140A3A160_1* ptRect, int nArg3);
static void sub_0000000140A3A3D0(Object_140A3A3D0* pArg1, Object_140A3A3D0_1* ptRect, int nArg3);
void sub_0000000140A3A630(Object_140A3A630* pArg1, Object_140A3A630_1* ptRect, int nArg3);
static int sub_0000000140A3A880(ROOM* hRoom, Object_140A3A880* ptRect, Object_140A3A880_2* pArg3);
static unsigned short sub_0000000140A3ABE0(void* pArg1, Object_140A3ABE0* pArg2, int nArg3);
int sub_0000000140A3AD60(void* pArg1, Object_140A3AD60* pArg2, int nArg3);
static void sub_0000000140A3AEE0(void* pArg1, Object_140A3AEE0* pArg2, int nArg3);
static void sub_0000000140A3B180(Object_140A3B180* pArg1, int nArg2, int nArg3, int nArg4, int nArg5);
static int sub_0000000140A3B210(void* pArg1, int nArg2, int nArg3, int nArg4);
static ROOM* sub_0000000140A3BA50(ROOM* pArg1, Object_140A3BA50* ptSpawnPoint, Object_140A3BA50_2* pArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8, int nArg9);


// 0x0000000140A35560
unsigned short COLLISION_CheckMask(ROOM* pRoom, int nX, int nY, int nMask)
{
    return COLLISION_GetNearbyMaskedCell(pRoom, nX, nY, nMask);
}

// 0x0000000140A355A0
int sub_0000000140A355A0(void* pArg1, int nArg2, int nArg3, int nSize, int nArg5)
{
#line 1381 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT(nSize < NUM_COLLISION_SIZES);
    switch (nSize)
    {
    case 0:
        return sub_0000000140A38460(pArg1, nArg2, nArg3, nArg5);
    case 1:
        return sub_0000000140A38460(pArg1, nArg2, nArg3, nArg5);
    case 2:
        return sub_0000000140A3B210(pArg1, nArg2, nArg3, (int)nArg5);
    case 3:
        return ((int(*)(void*, int, int, int))sub_0000000140A385A0)(pArg1, nArg2, nArg3, nArg5);
    }
    return 0xFFFF;
}

// 0x0000000140A35690
void COLLISION_CheckMaskWithSizeXY(ROOM* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    if (nArg4 <= 1 && nArg5 <= 1)
    {
        COLLISION_GetNearbyMaskedCell(pArg1, nArg2, nArg3, nArg6);
        return;
    }
    else
    {
        Object_140A35690 tLocal1;
        sub_0000000140A3B180((Object_140A3B180*)(&tLocal1), nArg2, nArg3, nArg4, nArg5);
        sub_0000000140A3ABE0(pArg1, (Object_140A3ABE0*)(&tLocal1), nArg6);
    }
}

// 0x0000000140A35740
unsigned short sub_0000000140A35740(void* pArg1, int nArg2, int nArg3, int ePattern, int nArg5)
{
#line 1160 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT(ePattern < NUM_COLPAT);
    switch (ePattern)
    {
    case 0:
        return sub_0000000140A38460(pArg1, nArg2, nArg3, nArg5);
    case 1:
    case 3:
        return sub_0000000140A3B210(pArg1, nArg2, nArg3, (int)nArg5);
    case 2:
    case 4:
        return ((int(*)(void*, int, int, int))sub_0000000140A385A0)(pArg1, nArg2, nArg3, nArg5);
    case 5:
        return sub_0000000140A3B210(pArg1, nArg2, nArg3, (int)nArg5);
    }
    return 0xFFFF;
}

// 0x0000000140A35850
int sub_0000000140A35850(void* pArg1, int nArg2, int nArg3, int ePattern, int nArg5)
{
#line 1192 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT(ePattern < NUM_COLPAT);
    switch (ePattern)
    {
    case 0:
        return (unsigned short)sub_0000000140A38460(pArg1, nArg2, nArg3, nArg5);
    case 1:
    case 3:
        return sub_0000000140A38620(pArg1, nArg2, nArg3, (int)nArg5);
    case 2:
    case 4:
        return sub_0000000140A38F70(pArg1, nArg2, nArg3, nArg5);
    case 5:
        return sub_0000000140A38620(pArg1, nArg2, nArg3, (int)nArg5);
    }
    return 1;
}

// 0x0000000140A35960
int sub_0000000140A35960(void* pArg1, unsigned short nArg2, unsigned short nArg3, Object_140A35960* pArg4, Object_140A35960_1* pArg5, int nArg6, int nArg7)
{
    Frame_140A35960_1 tFrame1;
    tFrame1.nLocal1 = pArg4->n00;
    tFrame1.nLocal2 = pArg5->n00;
    Object_140A35960_2 tLocal3;
    tLocal3.n04 = nArg2;
    tLocal3.n06 = nArg3;
    tLocal3.n00 = *(int*)((char*)&tLocal3 + 4);
    int nLocal4 = tFrame1.nLocal1 - nArg2;
    int nLocal5 = tFrame1.nLocal2 - nArg3;
    int nLocal6 = sub_000000014041DF40(nLocal4) + 1;
    int nLocal7;
    if (nLocal6 > (nLocal7 = sub_000000014041DF40(nLocal5) + 1))
    {
        if (!nLocal4)
        {
            nLocal5 = nLocal5 >= 0 ? 1 : -1;
            while (tLocal3.n06 != tFrame1.nLocal2)
            {
                *(unsigned short*)((char*)&tLocal3 + 2) = (unsigned short)(*(unsigned short*)((char*)&tLocal3 + 2) + nLocal5);
                if (sub_0000000140A35850(pArg1, *(unsigned short*)((char*)&tLocal3 + 0), *(unsigned short*)((char*)&tLocal3 + 2), nArg6, nArg7))
                {
                    pArg4->n00 = tLocal3.n04;
                    pArg5->n00 = tLocal3.n06;
                    return 0;
                }
                *(int*)((char*)&tLocal3 + 4) = tLocal3.n00;
            }
            return 1;
        }
        nLocal4 = nLocal4 >= 0 ? 1 : -1;
        nLocal5 = nLocal5 >= 0 ? 1 : -1;
        tFrame1.nLocal8 = nLocal7;
        while (tLocal3.n04 != tFrame1.nLocal1)
        {
            unsigned int nLocal9 = *(int*)((char*)&tLocal3 + 4);
            *(unsigned short*)((char*)&tLocal3 + 0) = (unsigned short)(*(unsigned short*)((char*)&tLocal3 + 0) + nLocal4);
            if (sub_0000000140A35850(pArg1, *(unsigned short*)((char*)&tLocal3 + 0), *(unsigned short*)((char*)&tLocal3 + 2), nArg6, nArg7))
            {
                pArg4->n00 = tLocal3.n04;
                pArg5->n00 = tLocal3.n06;
                return 0;
            }
            nLocal9 = tLocal3.n00;
            tFrame1.nLocal8 += nLocal7;
            if (tFrame1.nLocal8 >= nLocal6)
            {
                tFrame1.nLocal8 -= nLocal6;
                *(unsigned short*)((char*)&tLocal3 + 2) = (unsigned short)(*(unsigned short*)((char*)&tLocal3 + 2) + nLocal5);
                if (tFrame1.nLocal8 > 0)
                {
                    if (sub_0000000140A35850(pArg1, *(unsigned short*)((char*)&tLocal3 + 0), *(unsigned short*)((char*)&tLocal3 + 2), nArg6, nArg7))
                    {
                        pArg4->n00 = tLocal3.n04;
                        pArg5->n00 = tLocal3.n06;
                        return 0;
                    }
                    nLocal9 = tLocal3.n00;
                }
            }
            *(int*)((char*)&tLocal3 + 4) = nLocal9;
        }
        return 1;
    }
    else
    {
        if (nLocal6 < nLocal7)
        {
            if (!nLocal5)
            {
                nLocal4 = nLocal4 >= 0 ? 1 : -1;
                while (tLocal3.n04 != tFrame1.nLocal1)
                {
                    *(unsigned short*)((char*)&tLocal3 + 0) = (unsigned short)(*(unsigned short*)((char*)&tLocal3 + 0) + nLocal4);
                    if (sub_0000000140A35850(pArg1, *(unsigned short*)((char*)&tLocal3 + 0), *(unsigned short*)((char*)&tLocal3 + 2), nArg6, nArg7))
                    {
                        pArg4->n00 = tLocal3.n04;
                        pArg5->n00 = tLocal3.n06;
                        return 0;
                    }
                    *(int*)((char*)&tLocal3 + 4) = tLocal3.n00;
                }
                return 1;
            }
            nLocal4 = nLocal4 >= 0 ? 1 : -1;
            nLocal5 = nLocal5 >= 0 ? 1 : -1;
            tFrame1.nLocal8 = nLocal6;
            while (tLocal3.n06 != tFrame1.nLocal2)
            {
                unsigned int nLocal10 = *(int*)((char*)&tLocal3 + 4);
                *(unsigned short*)((char*)&tLocal3 + 2) = (unsigned short)(*(unsigned short*)((char*)&tLocal3 + 2) + nLocal5);
                if (sub_0000000140A35850(pArg1, *(unsigned short*)((char*)&tLocal3 + 0), *(unsigned short*)((char*)&tLocal3 + 2), nArg6, nArg7))
                {
                    pArg4->n00 = tLocal3.n04;
                    pArg5->n00 = tLocal3.n06;
                    return 0;
                }
                nLocal10 = tLocal3.n00;
                tFrame1.nLocal8 += nLocal6;
                if (tFrame1.nLocal8 >= nLocal7)
                {
                    tFrame1.nLocal8 -= nLocal7;
                    *(unsigned short*)((char*)&tLocal3 + 0) = (unsigned short)(*(unsigned short*)((char*)&tLocal3 + 0) + nLocal4);
                    if (tFrame1.nLocal8 > 0)
                    {
                        if (sub_0000000140A35850(pArg1, *(unsigned short*)((char*)&tLocal3 + 0), *(unsigned short*)((char*)&tLocal3 + 2), nArg6, nArg7))
                        {
                            pArg4->n00 = tLocal3.n04;
                            pArg5->n00 = tLocal3.n06;
                            return 0;
                        }
                        nLocal10 = tLocal3.n00;
                    }
                }
                *(int*)((char*)&tLocal3 + 4) = nLocal10;
            }
            return 1;
        }
        else
        {
            nLocal4 = nLocal4 >= 0 ? 1 : -1;
            nLocal5 = nLocal5 >= 0 ? 1 : -1;
            while (tLocal3.n04 != tFrame1.nLocal1)
            {
                *(unsigned short*)((char*)&tLocal3 + 0) = (unsigned short)(*(unsigned short*)((char*)&tLocal3 + 0) + nLocal4);
                *(unsigned short*)((char*)&tLocal3 + 2) = (unsigned short)(*(unsigned short*)((char*)&tLocal3 + 2) + nLocal5);
                if (sub_0000000140A35850(pArg1, *(unsigned short*)((char*)&tLocal3 + 0), *(unsigned short*)((char*)&tLocal3 + 2), nArg6, nArg7))
                {
                    pArg4->n00 = tLocal3.n04;
                    pArg5->n00 = tLocal3.n06;
                    return 0;
                }
                *(int*)((char*)&tLocal3 + 4) = tLocal3.n00;
            }
            return 1;
        }
    }
}

// 0x0000000140A35FE0
void sub_0000000140A35FE0(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
#line 1501 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT_TEXT(nArg4 < 4, "nSize < NUM_COLLISION_SIZES");
    if (!pArg1)
    {
        return;
    }
    switch (nArg4)
    {
    case 0:
        return;
    case 1:
        sub_0000000140A39160(pArg1, nArg2, nArg3, nArg5);
        return;
    case 2:
        sub_0000000140A391A0((ROOM*)pArg1, nArg2, nArg3, nArg5);
        return;
    case 3:
        sub_0000000140A39250(pArg1, nArg2, nArg3, nArg5);
    }
}

// 0x0000000140A360B0
void sub_0000000140A360B0(ROOM* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    if (nArg4 <= 0 || nArg5 <= 0)
        return;
    if (nArg4 == 1 && nArg5 == 1)
    {
        Set_2ACB80(pArg1, nArg2, nArg3, (int)nArg6);
        return;
    }
    Object_140A360B0 tLocal1;
    sub_0000000140A3B180((Object_140A3B180*)(&tLocal1), nArg2, nArg3, nArg4, nArg5);
    sub_0000000140A3AEE0(pArg1, (Object_140A3AEE0*)(&tLocal1), nArg6);
}

// 0x0000000140A36170
void COLLISION_ResetMaskWithPattern(ROOM* pArg1, int nArg2, int nArg3, int nArg4, unsigned int nArg5)
{
#line 1537 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT_TEXT(nArg4 < 6, "ePattern < NUM_COLPAT");
    if (!pArg1)
    {
        return;
    }
    switch (nArg4)
    {
    case 0:
        break;
    case 1:
        sub_0000000140A391A0(pArg1, nArg2, nArg3, nArg5);
        if (nArg5)
        {
            sub_0000000140A39160(pArg1, nArg2, nArg3, 0x1000);
        }
        break;
    case 2:
        sub_0000000140A39250(pArg1, nArg2, nArg3, nArg5);
        if (nArg5)
        {
            sub_0000000140A391A0(pArg1, nArg2, nArg3, 0x1000);
        }
        break;
    case 3:
        sub_0000000140A391A0(pArg1, nArg2, nArg3, nArg5);
        if (nArg5)
        {
            sub_0000000140A39160(pArg1, nArg2, nArg3, 0x2000);
        }
        break;
    case 4:
        sub_0000000140A39250(pArg1, nArg2, nArg3, nArg5);
        if (nArg5)
        {
            sub_0000000140A391A0(pArg1, nArg2, nArg3, 0x2000);
        }
        break;
    case 5:
        sub_0000000140A391A0(pArg1, nArg2, nArg3, nArg5);
        break;
    default:
        return;
    }
}

// 0x0000000140A36360
void sub_0000000140A36360(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
#line 1411 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT_TEXT(nArg4 < 4, "nSize < NUM_COLLISION_SIZES");
    switch (nArg4)
    {
    case 0:
        break;
    case 1:
        sub_0000000140A38FF0(pArg1, nArg2, nArg3, nArg5);
        return;
    case 2:
        sub_0000000140A39030(pArg1, nArg2, nArg3, nArg5);
        return;
    case 3:
        sub_0000000140A390E0(pArg1, nArg2, nArg3, nArg5);
    }
}

// 0x0000000140A36420
void sub_0000000140A36420(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    if (nArg4 == 1 && nArg5 == 1)
    {
        sub_0000000140A3A040(pArg1, nArg2, nArg3, (int)nArg6);
        return;
    }
    Object_140A36420 tLocal1;
    sub_0000000140A3B180((Object_140A3B180*)(&tLocal1), nArg2, nArg3, nArg4, nArg5);
    sub_0000000140A3B030(pArg1, &tLocal1, nArg6);
}

// 0x0000000140A364D0
void sub_0000000140A364D0(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
#line 1444 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT_TEXT(nArg4 < 6, "ePattern < NUM_COLPAT");
    switch (nArg4)
    {
    case 0:
        break;
    case 1:
        sub_0000000140A39030(pArg1, nArg2, nArg3, nArg5);
        if (nArg5)
        {
            sub_0000000140A38FF0(pArg1, nArg2, nArg3, 0x1000);
        }
        break;
    case 2:
        sub_0000000140A390E0(pArg1, nArg2, nArg3, nArg5);
        if (nArg5)
        {
            sub_0000000140A39030(pArg1, nArg2, nArg3, 0x1000);
        }
        break;
    case 3:
        sub_0000000140A39030(pArg1, nArg2, nArg3, nArg5);
        if (nArg5)
        {
            sub_0000000140A38FF0(pArg1, nArg2, nArg3, 0x2000);
        }
        break;
    case 4:
        sub_0000000140A390E0(pArg1, nArg2, nArg3, nArg5);
        if (nArg5)
        {
            sub_0000000140A39030(pArg1, nArg2, nArg3, 0x2000);
        }
        break;
    case 5:
        sub_0000000140A39030(pArg1, nArg2, nArg3, nArg5);
        break;
    default:
        return;
    }
}

// 0x0000000140A36670
ROOM* COLLISION_FindFreeSpotWithStep(ROOM* pRoom, D2CoordStrc* pCoord, int nSize, int nMask, int nStep)
{
    return ((ROOM*(*)(ROOM*, D2CoordStrc*, int, int, int, int, int, int, int))sub_0000000140A3BA50)(pRoom, pCoord, 0, nSize, nMask, nMask, nStep, 50, 1);
}

// 0x0000000140A366E0
void* sub_0000000140A366E0(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    return sub_0000000140A3BA50((ROOM*)pArg1, (Object_140A3BA50*)pArg2, 0, nArg3, nArg4, nArg4, nArg5, nArg6, 1);
}

// 0x0000000140A36750
void sub_0000000140A36750(ROOM* pArg1, Object_140A36750_1* pArg2, int nArg3, int nArg4, ROOM** pArg5)
{
    Object_140A36750 tLocal1;
    memcpy(&tLocal1, (const void*)pArg2, 8);
    Object_140A36750_2 tLocal2;
    DUNGEON_GetRoomCoordinates(pArg1, &tLocal2);
    for (int nLocal3 = 1; nLocal3 < 50; ++nLocal3)
    {
        for (int nLocal4 = -nLocal3; nLocal4 < nLocal3; nLocal4 += 2)
        {
            ROOM* pLocal5 = pArg1;
            pArg2->n04 = tLocal1.n04 + nLocal4;
            if (pArg2->n04 < tLocal2.n04 || pArg2->n04 >= tLocal2.n04 + tLocal2.n0C)
                pLocal5 = COLLISION_GetRoomBySubTileCoordinates(pArg1, pArg2->n00, pArg2->n04);
            if (!pLocal5)
                continue;
            for (int nLocal6 = -nLocal3; nLocal6 < nLocal3; nLocal6 += 2)
            {
                ROOM* pLocal7 = pLocal5;
                DUNGEON_GetRoomCoordinates(pLocal7, &tLocal2);
                pArg2->n00 = tLocal1.n00 + nLocal6;
                if (pArg2->n00 < tLocal2.n00 || pArg2->n00 >= tLocal2.n00 + tLocal2.n08)
                    pLocal7 = COLLISION_GetRoomBySubTileCoordinates(pLocal5, pArg2->n00, pArg2->n04);
                if (!pLocal7)
                    continue;
                if (!((unsigned short(*)(ROOM*, int, int, int, int, int))COLLISION_CheckMaskWithSizeXY)(pLocal7, pArg2->n00, pArg2->n04, nArg3 + 2, nArg3 + 2, nArg4))
                {
                    *pArg5 = pLocal7;
                    return;
                }
            }
        }
    }
    *pArg5 = nullptr;
}

// 0x0000000140A369C0
ROOM* COLLISION_FindFreeSpot(ROOM* pRoom, D2CoordStrc* pCoord, int nSize, int nMask, int bOption)
{
    return ((ROOM*(*)(ROOM*, D2CoordStrc*, int, int, int, int, int, int, int))sub_0000000140A3BA50)(pRoom, pCoord, 0, nSize, nMask, nMask, 0, 50, bOption);
}

// 0x0000000140A36A30
void* sub_0000000140A36A30(void* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6, int nArg7)
{
    return sub_0000000140A3BA50((ROOM*)pArg1, (Object_140A3BA50*)pArg2, (Object_140A3BA50_2*)pArg3, nArg4, nArg5, nArg6, nArg7, 50, 1);
}

// 0x0000000140A36AA0
int sub_0000000140A36AA0(ROOM* pArg1, Object_140A36AA0* pArg2, Object_140A36AA0_1* pArg3, int nArg4)
{
    int nLocal1 = pArg2->n00;
    int nLocal2 = pArg2->n04;
    int nLocal3 = pArg3->n00;
    int nLocal4 = pArg3->n04;
    int nLocal5 = nLocal3 - nLocal1;
    int nLocal6 = nLocal4 - nLocal2;
    int nLocal7 = 1;
    int nLocal8 = 1;
    if (!pArg1)
    {
        goto L_A37C2B;
    }
    if (nLocal5 < 0)
    {
        nLocal5 = -nLocal5;
        nLocal7 = -1;
    }
    if (nLocal6 < 0)
    {
        nLocal6 = -nLocal6;
        nLocal8 = -1;
    }
    int nLocal9 = pArg1->tCoords.nBackCornerGameX;
    int nLocal10 = pArg1->tCoords.nBackCornerGameY;
    int nLocal11 = pArg1->tCoords.nBackCornerGameX + pArg1->tCoords.nSizeGameX;
    int nLocal12 = pArg1->tCoords.nBackCornerGameY + pArg1->tCoords.nSizeGameY;
    if (nLocal1 < nLocal9 || nLocal1 >= nLocal11 || nLocal2 < nLocal10 || nLocal2 >= nLocal12)
    {
        pArg1 = (ROOM*)COLLISION_GetRoomBySubTileCoordinates(pArg1, nLocal1, nLocal2);
        if (!pArg1)
        {
            goto L_A37C2B;
        }
        nLocal9 = pArg1->tCoords.nBackCornerGameX;
        nLocal10 = pArg1->tCoords.nBackCornerGameY;
        nLocal11 = pArg1->tCoords.nBackCornerGameX + pArg1->tCoords.nSizeGameX;
        nLocal12 = pArg1->tCoords.nBackCornerGameY + pArg1->tCoords.nSizeGameY;
        if (nLocal1 < nLocal9 || nLocal1 >= nLocal11 || nLocal2 < nLocal10 || nLocal2 >= nLocal12)
        {
            goto L_A37C2B;
        }
    }
    if (!nLocal5)
    {
        if (!nLocal6)
        {
            Object_140A36AA0_3* pLocal13 = (Object_140A36AA0_3*)sub_000000014090D900(pArg1);
            int nLocal14 = pLocal13->n08;
            Object_140A36AA0_4* pLocal15 = (Object_140A36AA0_4*)((short*)((short*)pLocal13->p20 + ((nLocal2 - nLocal10) * nLocal14)) + (nLocal1 - nLocal9));
            if (pLocal15->n00 & nArg4)
            {
                goto L_A37C2B;
            }
            return 0;
        }
        ++nLocal6;
        do
        {
            int nLocal16 = 0;
            if (nLocal8 > 0)
            {
                if (nLocal4 >= nLocal12)
                {
                    int nLocal17 = nLocal12 - nLocal2;
                    nLocal16 = nLocal6 - nLocal17;
                    nLocal6 = nLocal17;
                }
            }
            else
            {
                if (nLocal4 < nLocal10)
                {
                    int nLocal18 = nLocal2 - nLocal10 + 1;
                    nLocal16 = nLocal6 - nLocal18;
                    nLocal6 = nLocal18;
                }
            }
#line 2131 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
            D2_ASSERT_TEXT(nLocal2 >= nLocal10 && nLocal1 >= nLocal9 && nLocal2 < nLocal12 && nLocal1 < nLocal11, "y >= ry1 && x >= rx1 && y < ry2 && x < rx2");
            Object_140A36AA0_5* pLocal19 = (Object_140A36AA0_5*)sub_000000014090D900(pArg1);
            int nLocal20 = pLocal19->n08;
            Object_140A36AA0_6* pLocal21 = (Object_140A36AA0_6*)((short*)((short*)pLocal19->p20 + ((nLocal2 - nLocal10) * nLocal20)) + (nLocal1 - nLocal9));
            int nLocal22 = pArg1->tCoords.nSizeGameX * nLocal8;
            void* pLocal23 = (short*)pLocal21 + (nLocal6 * nLocal22);
            while (pLocal21 != pLocal23)
            {
#line 2141 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
                D2_ASSERT_TEXT(pLocal21 >= pLocal19->p20 && pLocal21 < (void*)((short*)pLocal19->p20 + (pLocal19->n08 * pLocal19->n0C)), "pwCurr >= ptCol->pwMap && pwCurr < ptCol->pwMap + ptCol->tCoords.nSizeGameX * ptCol->tCoords.nSizeGameY");
                if (pLocal21->n00 & nArg4)
                {
                    goto L_A37C2B;
                }
                pLocal21 = (Object_140A36AA0_6*)((short*)pLocal21 + nLocal22);
                nLocal2 += nLocal8;
            }
            if (!nLocal16)
            {
                return 0;
            }
            pArg1 = (ROOM*)COLLISION_GetRoomBySubTileCoordinates(pArg1, nLocal1, nLocal2);
            if (!pArg1)
            {
                goto L_A37C2B;
            }
            nLocal9 = pArg1->tCoords.nBackCornerGameX;
            nLocal10 = pArg1->tCoords.nBackCornerGameY;
            nLocal11 = pArg1->tCoords.nBackCornerGameX + pArg1->tCoords.nSizeGameX;
            nLocal12 = pArg1->tCoords.nBackCornerGameY + pArg1->tCoords.nSizeGameY;
#line 2160 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
            D2_ASSERT_TEXT(nLocal2 >= nLocal10 && nLocal1 >= nLocal9 && nLocal2 < nLocal12 && nLocal1 < nLocal11, "y >= ry1 && x >= rx1 && y < ry2 && x < rx2");
            if (nLocal1 < nLocal9 || nLocal1 >= nLocal11 || nLocal2 < nLocal10 || nLocal2 >= nLocal12)
            {
                goto L_A37C2B;
            }
            nLocal6 = nLocal16;
        } while (true);
    }
    else
    {
        if (!nLocal6)
        {
            ++nLocal5;
            do
            {
                int nLocal24 = 0;
                if (nLocal7 > 0)
                {
                    if (nLocal3 >= nLocal11)
                    {
                        int nLocal25 = nLocal11 - nLocal1;
                        nLocal24 = nLocal5 - nLocal25;
                        nLocal5 = nLocal25;
                    }
                }
                else
                {
                    if (nLocal3 < nLocal9)
                    {
                        int nLocal26 = nLocal1 - nLocal9 + 1;
                        nLocal24 = nLocal5 - nLocal26;
                        nLocal5 = nLocal26;
                    }
                }
#line 2193 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
                D2_ASSERT_TEXT(nLocal2 >= nLocal10 && nLocal1 >= nLocal9 && nLocal2 < nLocal12 && nLocal1 < nLocal11, "y >= ry1 && x >= rx1 && y < ry2 && x < rx2");
                Object_140A36AA0_7* pLocal27 = (Object_140A36AA0_7*)sub_000000014090D900(pArg1);
                int nLocal28 = pLocal27->n08;
                Object_140A36AA0_8* pLocal29 = (Object_140A36AA0_8*)((short*)((short*)pLocal27->p20 + ((nLocal2 - nLocal10) * nLocal28)) + (nLocal1 - nLocal9));
                void* pLocal30 = (short*)pLocal29 + (nLocal5 * nLocal7);
                while (pLocal29 != pLocal30)
                {
#line 2202 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
                    D2_ASSERT_TEXT(pLocal29 >= pLocal27->p20 && pLocal29 < (void*)((short*)pLocal27->p20 + (pLocal27->n08 * pLocal27->n0C)), "pwCurr >= ptCol->pwMap && pwCurr < ptCol->pwMap + ptCol->tCoords.nSizeGameX * ptCol->tCoords.nSizeGameY");
                    if (pLocal29->n00 & nArg4)
                    {
                        goto L_A37C2B;
                    }
                    nLocal1 += nLocal7;
                    pLocal29 = (Object_140A36AA0_8*)((short*)pLocal29 + nLocal7);
                }
                if (!nLocal24)
                {
                    return 0;
                }
                pArg1 = (ROOM*)COLLISION_GetRoomBySubTileCoordinates(pArg1, nLocal1, nLocal2);
                if (!pArg1)
                {
                    goto L_A37C2B;
                }
                nLocal9 = pArg1->tCoords.nBackCornerGameX;
                nLocal10 = pArg1->tCoords.nBackCornerGameY;
                nLocal11 = pArg1->tCoords.nBackCornerGameX + pArg1->tCoords.nSizeGameX;
                nLocal12 = pArg1->tCoords.nBackCornerGameY + pArg1->tCoords.nSizeGameY;
#line 2221 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
                D2_ASSERT_TEXT(nLocal2 >= nLocal10 && nLocal1 >= nLocal9 && nLocal2 < nLocal12 && nLocal1 < nLocal11, "y >= ry1 && x >= rx1 && y < ry2 && x < rx2");
                if (nLocal1 < nLocal9 || nLocal1 >= nLocal11 || nLocal2 < nLocal10 || nLocal2 >= nLocal12)
                {
                    goto L_A37C2B;
                }
                nLocal5 = nLocal24;
            } while (true);
        }
        else
        {
            if (nLocal5 >= nLocal6)
            {
                int nLocal31 = 0;
                int nLocal32 = nLocal5;
                int nLocal33 = nLocal6;
                nLocal3 += nLocal7;
                do
                {
                    int nLocal34;
                    if (nLocal7 < 0)
                    {
                        nLocal34 = nLocal9 - 1;
                    }
                    else
                    {
                        nLocal34 = nLocal11;
                    }
                    int nLocal35;
                    if (nLocal8 < 0)
                    {
                        nLocal35 = nLocal10 - 1;
                    }
                    else
                    {
                        nLocal35 = nLocal12;
                    }
#line 2254 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
                    D2_ASSERT_TEXT(nLocal2 >= nLocal10 && nLocal1 >= nLocal9 && nLocal2 < nLocal12 && nLocal1 < nLocal11, "y >= ry1 && x >= rx1 && y < ry2 && x < rx2");
                    if (nLocal1 < nLocal9 || nLocal1 >= nLocal11 || nLocal2 < nLocal10 || nLocal2 >= nLocal12)
                    {
                        goto L_A37C2B;
                    }
                    Object_140A36AA0_9* pLocal36 = (Object_140A36AA0_9*)sub_000000014090D900(pArg1);
                    int nLocal37 = pLocal36->n08;
                    Object_140A36AA0_10* pLocal38 = (Object_140A36AA0_10*)((short*)((short*)pLocal36->p20 + ((nLocal2 - nLocal10) * nLocal37)) + (nLocal1 - nLocal9));
                    int nLocal39 = pArg1->tCoords.nSizeGameX * nLocal8;
                    do
                    {
#line 2266 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
                        D2_ASSERT_TEXT(pLocal38 >= pLocal36->p20 && pLocal38 < (void*)((short*)pLocal36->p20 + (pLocal36->n08 * pLocal36->n0C)), "pwCurr >= ptCol->pwMap && pwCurr < ptCol->pwMap + ptCol->tCoords.nSizeGameX * ptCol->tCoords.nSizeGameY");
                        if (pLocal38->n00 & nArg4)
                        {
                            goto L_A37C2B;
                        }
                        nLocal1 += nLocal7;
                        nLocal31 += nLocal33;
                        if (nLocal31 >= nLocal32)
                        {
                            nLocal31 -= nLocal32;
                            nLocal2 += nLocal8;
                            pLocal38 = (Object_140A36AA0_10*)((short*)pLocal38 + nLocal39);
                        }
                        pLocal38 = (Object_140A36AA0_10*)((short*)pLocal38 + nLocal7);
                        if (nLocal1 == nLocal34 || nLocal2 == nLocal35)
                        {
                            break;
                        }
                    } while (nLocal1 != nLocal3);
                    if (nLocal1 == nLocal3)
                    {
                        return 0;
                    }
                    pArg1 = (ROOM*)COLLISION_GetRoomBySubTileCoordinates(pArg1, nLocal1, nLocal2);
                    if (!pArg1)
                    {
                        goto L_A37C2B;
                    }
                    nLocal9 = pArg1->tCoords.nBackCornerGameX;
                    nLocal10 = pArg1->tCoords.nBackCornerGameY;
                    nLocal11 = pArg1->tCoords.nBackCornerGameX + pArg1->tCoords.nSizeGameX;
                    nLocal12 = pArg1->tCoords.nBackCornerGameY + pArg1->tCoords.nSizeGameY;
#line 2297 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
                    D2_ASSERT_TEXT(nLocal2 >= nLocal10 && nLocal1 >= nLocal9 && nLocal2 < nLocal12 && nLocal1 < nLocal11, "y >= ry1 && x >= rx1 && y < ry2 && x < rx2");
                    if (nLocal1 < nLocal9 || nLocal1 >= nLocal11 || nLocal2 < nLocal10 || nLocal2 >= nLocal12)
                    {
                        goto L_A37C2B;
                    }
                } while (true);
            }
            else
            {
                int nLocal40 = 0;
                int nLocal41 = nLocal5;
                int nLocal42 = nLocal6;
                nLocal4 += nLocal8;
                do
                {
                    int nLocal43;
                    if (nLocal7 < 0)
                    {
                        nLocal43 = nLocal9 - 1;
                    }
                    else
                    {
                        nLocal43 = nLocal11;
                    }
                    int nLocal44;
                    if (nLocal8 < 0)
                    {
                        nLocal44 = nLocal10 - 1;
                    }
                    else
                    {
                        nLocal44 = nLocal12;
                    }
#line 2329 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
                    D2_ASSERT_TEXT(nLocal2 >= nLocal10 && nLocal1 >= nLocal9 && nLocal2 < nLocal12 && nLocal1 < nLocal11, "y >= ry1 && x >= rx1 && y < ry2 && x < rx2");
                    if (nLocal1 < nLocal9 || nLocal1 >= nLocal11 || nLocal2 < nLocal10 || nLocal2 >= nLocal12)
                    {
                        goto L_A37C2B;
                    }
                    Object_140A36AA0_11* pLocal45 = (Object_140A36AA0_11*)sub_000000014090D900(pArg1);
                    int nLocal46 = pLocal45->n08;
                    Object_140A36AA0_12* pLocal47 = (Object_140A36AA0_12*)((short*)((short*)pLocal45->p20 + ((nLocal2 - nLocal10) * nLocal46)) + (nLocal1 - nLocal9));
                    int nLocal48 = pArg1->tCoords.nSizeGameX * nLocal8;
                    do
                    {
#line 2341 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
                        D2_ASSERT_TEXT(pLocal47 >= pLocal45->p20 && pLocal47 < (void*)((short*)pLocal45->p20 + (pLocal45->n08 * pLocal45->n0C)), "pwCurr >= ptCol->pwMap && pwCurr < ptCol->pwMap + ptCol->tCoords.nSizeGameX * ptCol->tCoords.nSizeGameY");
                        if (pLocal47->n00 & nArg4)
                        {
                            goto L_A37C2B;
                        }
                        nLocal2 += nLocal8;
                        nLocal40 += nLocal41;
                        if (nLocal40 >= nLocal42)
                        {
                            nLocal40 -= nLocal42;
                            nLocal1 += nLocal7;
                            pLocal47 = (Object_140A36AA0_12*)((short*)pLocal47 + nLocal7);
                        }
                        pLocal47 = (Object_140A36AA0_12*)((short*)pLocal47 + nLocal48);
                        if (nLocal1 == nLocal43 || nLocal2 == nLocal44)
                        {
                            break;
                        }
                    } while (nLocal2 != nLocal4);
                    if (nLocal2 == nLocal4)
                    {
                        return 0;
                    }
                    pArg1 = (ROOM*)COLLISION_GetRoomBySubTileCoordinates(pArg1, nLocal1, nLocal2);
                    if (!pArg1)
                    {
                        goto L_A37C2B;
                    }
                    nLocal9 = pArg1->tCoords.nBackCornerGameX;
                    nLocal10 = pArg1->tCoords.nBackCornerGameY;
                    nLocal11 = pArg1->tCoords.nBackCornerGameX + pArg1->tCoords.nSizeGameX;
                    nLocal12 = pArg1->tCoords.nBackCornerGameY + pArg1->tCoords.nSizeGameY;
#line 2372 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
                    D2_ASSERT_TEXT(nLocal2 >= nLocal10 && nLocal1 >= nLocal9 && nLocal2 < nLocal12 && nLocal1 < nLocal11, "y >= ry1 && x >= rx1 && y < ry2 && x < rx2");
                    if (nLocal1 < nLocal9 || nLocal1 >= nLocal11 || nLocal2 < nLocal10 || nLocal2 >= nLocal12)
                    {
                        goto L_A37C2B;
                    }
                } while (true);
            }
        }
    }
    return 0;
L_A37C2B:;
    pArg3->n00 = nLocal1;
    pArg3->n04 = nLocal2;
    return 1;
}

// 0x0000000140A37C60
void sub_0000000140A37C60(void* hRoomCenter)
{
#line 371 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT_TEXT(hRoomCenter, "hRoomCenter");
    if (!hRoomCenter)
    {
        return;
    }
    Object_140A37C60 tLocal1;
    DUNGEON_GetRoomCoordinates((Object_14090B9F0*)hRoomCenter, &tLocal1);
    int nLocal2 = tLocal1.n08 * tLocal1.n0C;
    int nLocal3 = tLocal1.n0C;
    void* pLocal4 = (void*)((long long)nLocal2 * 2 + ((long long)nLocal3 << 2) + 48);
    void* pLocal5 = sub_0000000141A00380();
    Object_140A37C60_2* pLocal6 = (Object_140A37C60_2*)sub_0000000140A3DB40(pLocal5, pLocal4);
    sub_00000001403361E0(pLocal6, pLocal4);
    *(Object_140A37C60_1*)pLocal6 = *(Object_140A37C60_1*)(&tLocal1);
    sub_000000014090D950((Object_14090D950*)hRoomCenter, pLocal6);
    pLocal6->p20 = &pLocal6->n30;
    int nLocal8;
    void* pLocal7;
    RoomGetClientRooms((Object_14090BA80*)hRoomCenter, &pLocal7, &nLocal8);
    int nLocal9 = 0;
    for (; nLocal9 < nLocal8; ++nLocal9)
    {
        void* pLocal10 = sub_000000014090D900((void*)((long long*)pLocal7)[nLocal9]);
        int nLocal12;
        void* pLocal11 = DungeonGetRoomFloorTiles((Object_14090B890*)((long long*)pLocal7)[nLocal9], &nLocal12);
        sub_0000000140A39AA0((Object_140A39AA0_2*)pLocal6, (Object_140A39AA0_1*)pLocal10, (Object_140A39AA0*)pLocal11, nLocal12, 0);
        pLocal11 = DUNGEON_GetWallTilesFromRoom((Object_14090B810*)((long long*)pLocal7)[nLocal9], &nLocal12);
        sub_0000000140A39AA0((Object_140A39AA0_2*)pLocal6, (Object_140A39AA0_1*)pLocal10, (Object_140A39AA0*)pLocal11, nLocal12, 0);
        pLocal11 = sub_000000014090B940((Object_14090B940*)((long long*)pLocal7)[nLocal9], &nLocal12);
        sub_0000000140A39AA0((Object_140A39AA0_2*)pLocal6, (Object_140A39AA0_1*)pLocal10, (Object_140A39AA0*)pLocal11, nLocal12, 0);
    }
    pLocal6->n28 = (int)((long long)nLocal2 << 1);
    g_0000000149E9203C += pLocal6->n28;
}

// 0x0000000140A37ED0
void sub_0000000140A37ED0(void* hRoom)
{
#line 425 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT(hRoom);
    if (!hRoom)
        return;
    Object_140A37ED0* ptCol = (Object_140A37ED0*)sub_000000014090D900(hRoom);
#line 432 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT(ptCol);
    if (!ptCol)
        return;
    g_0000000149E9203C -= ptCol->n28;
    void* pLocal1 = sub_0000000141A00380();
    sub_0000000140A3DAA0(pLocal1, ptCol);
    sub_000000014090D950(hRoom, nullptr);
}

// 0x0000000140A37FB0
unsigned short sub_0000000140A37FB0(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8)
{
    sub_0000000140A35FE0(pArg1, nArg2, nArg3, nArg6, nArg7);
    unsigned short nLocal1 = ((unsigned short(*)(void*, int, int, int, int))sub_0000000140A355A0)(pArg1, nArg4, nArg5, nArg6, nArg8);
    if (nLocal1 & 5)
        sub_0000000140A36360(pArg1, nArg2, nArg3, nArg6, nArg7);
    else
        sub_0000000140A36360(pArg1, nArg4, nArg5, nArg6, nArg7);
    return nLocal1;
}

// 0x0000000140A38080
unsigned short sub_0000000140A38080(ROOM* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8)
{
    COLLISION_ResetMaskWithPattern(pArg1, nArg2, nArg3, nArg6, (unsigned int)nArg7);
    unsigned short nLocal1 = sub_0000000140A35740(pArg1, nArg4, nArg5, nArg6, nArg8);
    if (!nLocal1)
        sub_0000000140A364D0(pArg1, nArg4, nArg5, nArg6, nArg7);
    else
        sub_0000000140A364D0(pArg1, nArg2, nArg3, nArg6, nArg7);
    return nLocal1;
}

// 0x0000000140A38150
int sub_0000000140A38150(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8)
{
    COLLISION_ResetMaskWithPattern((ROOM*)pArg1, nArg2, nArg3, nArg6, (unsigned int)nArg7);
    int nLocal1 = sub_0000000140A35850(pArg1, nArg4, nArg5, nArg6, nArg8);
    sub_0000000140A364D0(pArg1, nArg2, nArg3, nArg6, nArg7);
    return nLocal1;
}

// 0x0000000140A381F0
void sub_0000000140A381F0(ROOM* pArg1, int nArg2, int nArg3, void* pArg4, int nArg5, int nArg6, int nArg7, int nArg8)
{
    if (!pArg1)
        return;
    COLLISION_ResetMaskWithPattern(pArg1, nArg2, nArg3, nArg7, (unsigned int)nArg8);
    sub_0000000140A364D0(pArg4, nArg5, nArg6, nArg7, nArg8);
}

// 0x0000000140A38260
int sub_0000000140A38260(void* pArg1, int nArg2, int nArg3, void* pArg4, int nArg5, int nArg6, int nArg7, int nArg8)
{
    if (pArg1)
    {
        sub_0000000140A35FE0(pArg1, nArg2, nArg3, nArg7, nArg8);
    }
    sub_0000000140A36360(pArg4, nArg5, nArg6, nArg7, nArg8);
    return 0;
}

// 0x0000000140A382D0
int sub_0000000140A382D0(ROOM* pArg1, int nArg2, int nArg3, Room_140263330* pArg4, int nArg5, int nArg6, int nArg7, int nArg8, int nArg9)
{
    if (pArg1)
        COLLISION_ResetMaskWithPattern(pArg1, nArg2, nArg3, nArg7, (unsigned int)nArg8);
    int nLocal1 = sub_0000000140A35850(pArg4, nArg5, nArg6, nArg7, nArg9);
    if (nLocal1 == 0)
        sub_0000000140A364D0(pArg4, nArg5, nArg6, nArg7, nArg8);
    else if (pArg1)
        sub_0000000140A364D0(pArg1, nArg2, nArg3, nArg7, nArg8);
    return nLocal1;
}

// 0x0000000140A383B0
unsigned short sub_0000000140A383B0(void* pArg1, int nArg2, int nArg3, void* pArg4, int nArg5, int nArg6, int nArg7, int nArg8, int nArg9)
{
    if (pArg1)
        sub_0000000140A35FE0(pArg1, nArg2, nArg3, nArg7, nArg8);
    unsigned short nLocal1 = sub_0000000140A355A0(pArg4, nArg5, nArg6, nArg7, nArg9);
    sub_0000000140A36360(pArg4, nArg5, nArg6, nArg7, nArg8);
    return nLocal1;
}

// 0x0000000140A384A0
static unsigned short sTestCross(void* pArg1, int nArg2, int nArg3, int nArg4)
{
    unsigned short nLocal1 = (unsigned short)(COLLISION_GetNearbyMaskedCell((ROOM*)pArg1, nArg2 - 1, nArg3, nArg4) | COLLISION_GetNearbyMaskedCell((ROOM*)pArg1, nArg2, nArg3, nArg4) | COLLISION_GetNearbyMaskedCell((ROOM*)pArg1, nArg2 + 1, nArg3, nArg4) | COLLISION_GetNearbyMaskedCell((ROOM*)pArg1, nArg2, nArg3 - 1, nArg4) | COLLISION_GetNearbyMaskedCell((ROOM*)pArg1, nArg2, nArg3 + 1, nArg4));
    return (unsigned short)nLocal1;
}

// 0x0000000140A385A0
static void sub_0000000140A385A0(void* pArg1, int nArg2, int nArg3, int nArg4)
{
    Object_140A385A0 tLocal1;
    sub_0000000140A3B180((Object_140A3B180*)(&tLocal1), nArg2, nArg3, 3, 3);
    sub_0000000140A3ABE0(pArg1, (Object_140A3ABE0*)(&tLocal1), nArg4);
}

// 0x0000000140A38620
static int sub_0000000140A38620(void* pArg1, int nArg2, int nArg3, int nArg4)
{
    unsigned short nLocal1 = *(unsigned short*)&nArg4;
    pArg1 = COLLISION_GetRoomBySubTileCoordinates((ROOM*)pArg1, nArg2, nArg3);
    if (!pArg1)
    {
        return 1;
    }
    Object_140A38620* pLocal2 = (Object_140A38620*)sub_000000014090D900(pArg1);
#line 1037 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT_TEXT(pLocal2 && pLocal2->p20, "ptCol && ptCol->pwMap");
    if (!pLocal2 || !pLocal2->p20)
    {
        return 1;
    }
    int nLocal3 = 0;
    if (pLocal2->n00 >= nArg2)
    {
        ++nLocal3;
    }
    if (pLocal2->n04 >= nArg3)
    {
        nLocal3 += 2;
    }
    if (pLocal2->n00 + pLocal2->n08 <= nArg2 + 1)
    {
        nLocal3 += 4;
    }
    if (pLocal2->n04 + pLocal2->n0C <= nArg3 + 1)
    {
        nLocal3 += 8;
    }
    int nLocal4 = nArg2 - pLocal2->n00;
    int nLocal5 = nArg3 - pLocal2->n04;
    int nLocal6 = pLocal2->n08;
    Object_140A38620_1* pLocal7 = (Object_140A38620_1*)((short*)((short*)pLocal2->p20 + (nLocal5 * nLocal6)) + nLocal4);
    int nLocal8 = 1;
    switch (nLocal3)
    {
    case 0:
    {
        nLocal8 = pLocal7->n00 & nLocal1 || *(unsigned short*)((char*)pLocal7 + -2) & nLocal1 || pLocal7->n02 & nLocal1 || ((Object_140A38620_2*)((char*)pLocal7 - ((long long)nLocal6 << 1)))->n00 & nLocal1 || ((unsigned short*)pLocal7)[nLocal6] & nLocal1;
        break;
    }
    case 1:
    {
        nLocal8 = pLocal7->n00 & nLocal1 || pLocal7->n02 & nLocal1 || ((Object_140A38620_2*)((char*)pLocal7 - ((long long)nLocal6 << 1)))->n00 & nLocal1 || ((unsigned short*)pLocal7)[nLocal6] & nLocal1 || COLLISION_GetNearbyMaskedCell((ROOM*)pArg1, nArg2 - 1, nArg3, nArg4);
        break;
    }
    case 2:
    {
        nLocal8 = pLocal7->n00 & nLocal1 || *(unsigned short*)((char*)pLocal7 + -2) & nLocal1 || pLocal7->n02 & nLocal1 || ((unsigned short*)pLocal7)[nLocal6] & nLocal1 || COLLISION_GetNearbyMaskedCell((ROOM*)pArg1, nArg2, nArg3 - 1, nArg4);
        break;
    }
    case 3:
    {
        nLocal8 = pLocal7->n00 & nLocal1 || pLocal7->n02 & nLocal1 || ((unsigned short*)pLocal7)[nLocal6] & nLocal1 || COLLISION_GetNearbyMaskedCell((ROOM*)pArg1, nArg2, nArg3 - 1, nArg4) || COLLISION_GetNearbyMaskedCell((ROOM*)pArg1, nArg2 - 1, nArg3, nArg4);
        break;
    }
    case 4:
    {
        nLocal8 = pLocal7->n00 & nLocal1 || *(unsigned short*)((char*)pLocal7 + -2) & nLocal1 || ((Object_140A38620_2*)((char*)pLocal7 - ((long long)nLocal6 << 1)))->n00 & nLocal1 || ((unsigned short*)pLocal7)[nLocal6] & nLocal1 || COLLISION_GetNearbyMaskedCell((ROOM*)pArg1, nArg2 + 1, nArg3, nArg4);
        break;
    }
    case 6:
    {
        nLocal8 = pLocal7->n00 & nLocal1 || *(unsigned short*)((char*)pLocal7 + -2) & nLocal1 || ((unsigned short*)pLocal7)[nLocal6] & nLocal1 || COLLISION_GetNearbyMaskedCell((ROOM*)pArg1, nArg2 + 1, nArg3, nArg4) || COLLISION_GetNearbyMaskedCell((ROOM*)pArg1, nArg2, nArg3 - 1, nArg4);
        break;
    }
    case 8:
    {
        nLocal8 = pLocal7->n00 & nLocal1 || *(unsigned short*)((char*)pLocal7 + -2) & nLocal1 || pLocal7->n02 & nLocal1 || ((Object_140A38620_2*)((char*)pLocal7 - ((long long)nLocal6 << 1)))->n00 & nLocal1 || COLLISION_GetNearbyMaskedCell((ROOM*)pArg1, nArg2, nArg3 + 1, nArg4);
        break;
    }
    case 9:
    {
        nLocal8 = pLocal7->n00 & nLocal1 || pLocal7->n02 & nLocal1 || ((Object_140A38620_2*)((char*)pLocal7 - ((long long)nLocal6 << 1)))->n00 & nLocal1 || COLLISION_GetNearbyMaskedCell((ROOM*)pArg1, nArg2 - 1, nArg3, nArg4) || COLLISION_GetNearbyMaskedCell((ROOM*)pArg1, nArg2, nArg3 + 1, nArg4);
        break;
    }
    case 12:
    {
        nLocal8 = pLocal7->n00 & nLocal1 || *(unsigned short*)((char*)pLocal7 + -2) & nLocal1 || ((Object_140A38620_2*)((char*)pLocal7 - ((long long)nLocal6 << 1)))->n00 & nLocal1 || COLLISION_GetNearbyMaskedCell((ROOM*)pArg1, nArg2 + 1, nArg3, nArg4) || COLLISION_GetNearbyMaskedCell((ROOM*)pArg1, nArg2, nArg3 + 1, nArg4);
        break;
    }
    default:
    {
#line 1099 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
        D2_ASSERT_TEXT(false, "0");
        nLocal8 = 1;
    }
    }
    int nLocal9 = sTestCross(pArg1, nArg2, nArg3, nArg4) != 0;
#line 1107 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT_TEXT(nLocal9 == nLocal8, "fTestCross == result");
    return nLocal8;
}

// 0x0000000140A391A0
static void sub_0000000140A391A0(ROOM*room,int x,int y,unsigned mask){Set_2ACB80(room,x-1,y,(int)mask);Set_2ACB80(room,x,y,(int)mask);Set_2ACB80(room,x+1,y,(int)mask);Set_2ACB80(room,x,y-1,(int)mask);Set_2ACB80(room,x,y+1,(int)mask);}

// 0x0000000140A392D0
static void sub_0000000140A392D0(Object_140A392D0* pArg1, void* pArg2, int nArg3, int nArg4)
{
#line 108 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT_TEXT(pArg1 && pArg1->p20, "ptCol && ptCol->pwMap");
    if (!pArg1 || !pArg1->p20)
    {
        return;
    }
    void* pLocal1 = sub_0000000143EAE650(pArg2);
    int nLocal2 = pArg1->n08;
    int nLocal3 = nArg3 > 0 ? nArg3 : 0;
    int nLocal4 = nArg3 + 5;
    int nLocal5 = nArg4 > 0 ? nArg4 : 0;
    int nLocal6 = nArg4 + 5;
    void* pLocal7 = &((char*)pLocal1)[(4 - (nLocal5 - nArg4)) * 5 + (nLocal3 - nArg3)];
    int nLocal8 = nLocal5 * nLocal2;
    int nLocal9 = nLocal5;
    for (; nLocal9 < nLocal6; ++nLocal9)
    {
        void* pLocal10 = (short*)pArg1->p20 + nLocal8;
        unsigned long long nLocal11 = (unsigned long long)pLocal7;
        int nLocal12 = nLocal3;
        for (; nLocal12 < nLocal4; ++nLocal12)
        {
            int nLocal13 = ((Object_140A392D0_1*)nLocal11)->n00;
            ++nLocal11;
            ((unsigned short*)pLocal10)[nLocal12] = (unsigned short)(((unsigned short*)pLocal10)[nLocal12] | nLocal13);
        }
        pLocal7 = (char*)pLocal7 - 5;
        nLocal8 += nLocal2;
    }
}

// 0x0000000140A394F0
static void sub_0000000140A394F0(Object_140A394F0* pArg1, void* pArg2, int nArg3, int nArg4)
{
#line 148 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT_TEXT(pArg1 && pArg1->p20, "ptCol && ptCol->pwMap");
    if (!pArg1 || !pArg1->p20)
    {
        return;
    }
    void* pLocal1 = sub_0000000143EAE650(pArg2);
    int nLocal2 = pArg1->n08;
    int nLocal3 = nArg4 > 0 ? nArg4 : 0;
    int nLocal4 = nArg4 + 5;
    int nLocal5 = nArg3 > 0 ? nArg3 : 0;
    int nLocal6 = nArg3 + 5;
    void* pLocal7 = &((char*)pLocal1)[(4 - (nLocal3 - nArg4)) * 5 + (nLocal5 - nArg3)];
    int nLocal8 = nLocal3 * nLocal2;
    int nLocal9 = nLocal3;
    for (; nLocal9 < nLocal4; ++nLocal9)
    {
        void* pLocal10 = (short*)pArg1->p20 + nLocal8;
        unsigned long long nLocal11 = (unsigned long long)pLocal7;
        int nLocal12 = nLocal5;
        for (; nLocal12 < nLocal6; ++nLocal12)
        {
            int nLocal13 = ~((Object_140A394F0_1*)nLocal11)->n00;
            ++nLocal11;
            ((unsigned short*)pLocal10)[nLocal12] = (unsigned short)(((unsigned short*)pLocal10)[nLocal12] & nLocal13);
        }
        pLocal7 = (char*)pLocal7 - 5;
        nLocal8 += nLocal2;
    }
}

// 0x0000000140A39710
static void sub_0000000140A39710(Object_140A39710* pArg1, void* pArg2, int nArg3, int nArg4)
{
#line 188 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT_TEXT(pArg1 && pArg1->p20, "ptCol && ptCol->pwMap");
    if (!pArg1 || !pArg1->p20)
    {
        return;
    }
    void* pLocal1 = sub_0000000143EAE650(pArg2);
    int nLocal2 = pArg1->n08;
    int nLocal3 = nArg4 > 0 ? nArg4 : 0;
    int nLocal4 = nArg4 + 5;
    int nLocal5 = nArg3 > 0 ? nArg3 : 0;
    int nLocal6 = nArg3 + 5;
    void* pLocal7 = &((char*)pLocal1)[(4 - (nLocal3 - nArg4)) * 5 + (nLocal5 - nArg3)];
    int nLocal8 = nLocal3 * nLocal2;
    int nLocal9 = nLocal3;
    for (; nLocal9 < nLocal4; ++nLocal9)
    {
        void* pLocal10 = (short*)pArg1->p20 + nLocal8;
        unsigned long long nLocal11 = (unsigned long long)pLocal7;
        int nLocal12 = nLocal5;
        for (; nLocal12 < nLocal6; ++nLocal12)
        {
            unsigned short nLocal13 = (unsigned short)((Object_140A39710_1*)nLocal11)->n00;
            ++nLocal11;
            ((unsigned short*)pLocal10)[nLocal12] = nLocal13;
        }
        pLocal7 = (char*)pLocal7 - 5;
        nLocal8 += nLocal2;
    }
}

// 0x0000000140A39920
static void sub_0000000140A39920(Object_140A39920* ptCol, int nArg2, int nArg3, int nArg4)
{
#line 228 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT(ptCol && ptCol->pwMap);
    if (!ptCol || !ptCol->pwMap)
        return;
    int nLocal1 = ptCol->n08;
    int nLocal2 = nArg3 > 0 ? nArg3 : 0;
    int nLocal3 = nArg3 + 5;
    int nLocal4 = nArg2 > 0 ? nArg2 : 0;
    int nLocal5 = nArg2 + 5;
    int nLocal6 = nLocal2 * nLocal1;
    for (int nLocal7 = nLocal2; nLocal7 < nLocal3; ++nLocal7)
    {
        unsigned short* pLocal8 = (unsigned short*)(&ptCol->pwMap[nLocal6]);
        for (int nLocal9 = nLocal4; nLocal9 < nLocal5; ++nLocal9)
        {
            pLocal8[nLocal9] |= nArg4;
        }
        nLocal6 += nLocal1;
    }
}

// 0x0000000140A39AA0
static void sub_0000000140A39AA0(Object_140A39AA0_2* pArg1, Object_140A39AA0_1* pArg2, Object_140A39AA0* pArg3, int nArg4, int nArg5)
{
    for (int nLocal1 = 0; nLocal1 < nArg4; ++nLocal1)
    {
        Object_140A39AA0* pLocal2 = &pArg3[nLocal1];
        int nLocal3 = pLocal2->n08 + pArg2->n10;
        int nLocal4 = pLocal2->n0C + pArg2->n14;
        SKILLS_GameTileToSubtileCoords(&nLocal3, &nLocal4);
        if (sub_000000014090BC80(&pArg1->n00, nLocal3, nLocal4))
        {
            int nLocal5 = nLocal3 - pArg1->n00;
            int nLocal6 = nLocal4 - pArg1->n04;
            if (nArg5 != 0)
                sub_0000000140A39710((Object_140A39710*)pArg1, pLocal2->p20, nLocal5, nLocal6);
            else
                sub_0000000140A392D0((Object_140A392D0*)pArg1, pLocal2->p20, nLocal5, nLocal6);
            int nLocal7 = 0;
            if (pLocal2->n18 & 2)
                nLocal7 |= 16;
            if (pLocal2->n18 & 0x40)
                nLocal7 |= 1;
            if (pLocal2->n18 & 0x80)
                nLocal7 |= 4;
            if (nLocal7 != 0)
                sub_0000000140A39920((Object_140A39920*)pArg1, nLocal5, nLocal6, nLocal7);
        }
    }
}

// 0x0000000140A39C40
void sub_0000000140A39C40(ROOM* hRoom, Object_140A39C40_1* pArg2, void* pArg3)
{
#line 310 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT(hRoom);
    if (!hRoom)
        return;
    Object_140A39C40* ptCol = (Object_140A39C40*)sub_000000014090D900(hRoom);
#line 316 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT(ptCol);
    if (!ptCol)
        return;
    int nLocal1 = pArg2->n08 + ptCol->n10;
    int nLocal2 = pArg2->n0C + ptCol->n14;
    SKILLS_GameTileToSubtileCoords(&nLocal1, &nLocal2);
    hRoom = COLLISION_GetRoomBySubTileCoordinates(hRoom, nLocal1, nLocal2);
    if (!hRoom)
        return;
    ptCol = (Object_140A39C40*)sub_000000014090D900(hRoom);
#line 333 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT(ptCol);
    if (!ptCol)
        return;
    int nLocal3 = nLocal1 - ptCol->n00;
    int nLocal4 = nLocal2 - ptCol->n04;
    sub_0000000140A394F0((Object_140A394F0*)ptCol, pArg2->p20, nLocal3, nLocal4);
    if (pArg3)
        sub_0000000140A392D0((Object_140A392D0*)ptCol, pArg3, nLocal3, nLocal4);
}

// 0x0000000140A39E00
static unsigned short COLLISION_GetNearbyMaskedCell(ROOM* pArg1, int nArg2, int nArg3, int nArg4)
{
    unsigned short nLocal1 = 39;
    pArg1 = COLLISION_GetRoomBySubTileCoordinates(pArg1, nArg2, nArg3);
    if (pArg1)
    {
        Object_140A39E00* pLocal2 = (Object_140A39E00*)sub_000000014090D900(pArg1);
#line 461 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
        D2_ASSERT_TEXT(pLocal2 && pLocal2->p20, "ptCol && ptCol->pwMap");
        if (pLocal2 && pLocal2->p20)
        {
            int nLocal3 = nArg3 - pLocal2->n04;
            int nLocal4 = nArg2 - pLocal2->n00;
            Object_140A39E00_1* pLocal5 = (Object_140A39E00_1*)((short*)((short*)pLocal2->p20 + (nLocal3 * pLocal2->n08)) + nLocal4);
            nLocal1 = pLocal5->n00;
        }
    }
    return (unsigned short)(nLocal1 & *(unsigned short*)&nArg4);
}

// 0x0000000140A39F20
static void Set_2ACB80(ROOM* pArg1, int nArg2, int nArg3, int nArg4)
{
    pArg1 = COLLISION_GetRoomBySubTileCoordinates(pArg1, nArg2, nArg3);
    if (!pArg1)
    {
        return;
    }
    Object_140A39F20* pLocal1 = (Object_140A39F20*)sub_000000014090D900(pArg1);
#line 490 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT_TEXT(pLocal1 && pLocal1->p20, "ptCol && ptCol->pwMap");
    if (!pLocal1 || !pLocal1->p20)
    {
        return;
    }
    int nLocal2 = nArg3 - pLocal1->n04;
    int nLocal3 = nArg2 - pLocal1->n00;
    Object_140A39F20_1* pLocal4 = (Object_140A39F20_1*)((short*)((short*)pLocal1->p20 + (nLocal2 * pLocal1->n08)) + nLocal3);
    pLocal4->n00 &= ~*(unsigned short*)&nArg4;
}

// 0x0000000140A3A040
static void sub_0000000140A3A040(void* pArg1, int nArg2, int nArg3, int nArg4)
{
    pArg1 = COLLISION_GetRoomBySubTileCoordinates((ROOM*)pArg1, nArg2, nArg3);
    if (!pArg1)
    {
        return;
    }
    Object_140A3A040* pLocal1 = (Object_140A3A040*)sub_000000014090D900(pArg1);
#line 518 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT_TEXT(pLocal1 && pLocal1->p20, "ptCol && ptCol->pwMap");
    if (!pLocal1 || !pLocal1->p20)
    {
        return;
    }
    int nLocal2 = nArg3 - pLocal1->n04;
    int nLocal3 = nArg2 - pLocal1->n00;
    Object_140A3A040_1* pLocal4 = (Object_140A3A040_1*)((short*)((short*)pLocal1->p20 + (nLocal2 * pLocal1->n08)) + nLocal3);
    pLocal4->n00 |= *(unsigned short*)&nArg4;
}

// 0x0000000140A3A160
static int sub_0000000140A3A160(Object_140A3A160* pArg1, Object_140A3A160_1* ptRect, int nArg3)
{
#line 571 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT_TEXT(pArg1 && pArg1->p20, "ptCol && ptCol->pwMap");
#line 572 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT_TEXT(ptRect, "ptRect");
    int nLocal2 = ptRect->n04 - pArg1->n04;
    int nLocal3 = ptRect->n0C - pArg1->n04;
    int nLocal4 = ptRect->n08 - pArg1->n00;
    int nLocal5 = ptRect->n00 - pArg1->n00;
#line 579 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT_TEXT(nLocal2 >= 0 && nLocal5 >= 0, "top >= 0 && left >= 0");
#line 580 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT_TEXT(nLocal3 < pArg1->n0C && nLocal4 < pArg1->n08, "bottom < ptCol->tCoords.nSizeGameY && right < ptCol->tCoords.nSizeGameX");
#line 581 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT_TEXT(nLocal3 >= nLocal2 && nLocal4 >= nLocal5, "bottom >= top && right >= left");
    int nLocal6 = pArg1->n08;
    Object_140A3A160_2* pLocal7 = (Object_140A3A160_2*)((short*)((short*)pArg1->p20 + (nLocal2 * nLocal6)) + nLocal5);
    unsigned short nLocal1 = 0;
    nLocal6 -= nLocal4 - nLocal5 + 1;
    int nLocal8 = nLocal2;
    for (; nLocal8 <= nLocal3; ++nLocal8)
    {
        int nLocal9 = nLocal5;
        for (; nLocal9 <= nLocal4; ++nLocal9)
        {
            int nLocal10 = (unsigned short)(pLocal7->n00 & *(unsigned short*)&nArg3);
            pLocal7 = (Object_140A3A160_2*)(&pLocal7->n02);
            nLocal1 = (unsigned short)(nLocal1 | nLocal10);
        }
        pLocal7 = (Object_140A3A160_2*)((short*)pLocal7 + nLocal6);
    }
    return nLocal1;
}

// 0x0000000140A3A3D0
static void sub_0000000140A3A3D0(Object_140A3A3D0* pArg1, Object_140A3A3D0_1* ptRect, int nArg3)
{
#line 607 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT_TEXT(pArg1 && pArg1->p20, "ptCol && ptCol->pwMap");
#line 608 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT_TEXT(ptRect, "ptRect");
    int nLocal1 = ptRect->n04 - pArg1->n04;
    int nLocal2 = ptRect->n0C - pArg1->n04;
    int nLocal3 = ptRect->n08 - pArg1->n00;
    int nLocal4 = ptRect->n00 - pArg1->n00;
#line 615 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT_TEXT(nLocal1 >= 0 && nLocal4 >= 0, "top >= 0 && left >= 0");
#line 616 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT_TEXT(nLocal2 < pArg1->n0C && nLocal3 < pArg1->n08, "bottom < ptCol->tCoords.nSizeGameY && right < ptCol->tCoords.nSizeGameX");
#line 617 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT_TEXT(nLocal2 >= nLocal1 && nLocal3 >= nLocal4, "bottom >= top && right >= left");
    int nLocal5 = pArg1->n08;
    Object_140A3A3D0_2* pLocal6 = (Object_140A3A3D0_2*)((short*)((short*)pArg1->p20 + (nLocal1 * nLocal5)) + nLocal4);
    nLocal5 -= nLocal3 - nLocal4 + 1;
    unsigned short nLocal7 = (unsigned short)(~nArg3);
    int nLocal8 = nLocal1;
    for (; nLocal8 <= nLocal2; ++nLocal8)
    {
        int nLocal9 = nLocal4;
        for (; nLocal9 <= nLocal3; ++nLocal9)
        {
            pLocal6->n00 &= nLocal7;
            pLocal6 = (Object_140A3A3D0_2*)(&pLocal6->n02);
        }
        pLocal6 = (Object_140A3A3D0_2*)((short*)pLocal6 + nLocal5);
    }
}

// 0x0000000140A3A630
void sub_0000000140A3A630(Object_140A3A630* pArg1, Object_140A3A630_1* ptRect, int nArg3)
{
#line 643 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT_TEXT(pArg1 && pArg1->p20, "ptCol && ptCol->pwMap");
#line 644 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT_TEXT(ptRect, "ptRect");
    int nLocal1 = ptRect->n04 - pArg1->n04;
    int nLocal2 = ptRect->n0C - pArg1->n04;
    int nLocal3 = ptRect->n08 - pArg1->n00;
    int nLocal4 = ptRect->n00 - pArg1->n00;
#line 651 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT_TEXT(nLocal1 >= 0 && nLocal4 >= 0, "top >= 0 && left >= 0");
#line 652 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT_TEXT(nLocal2 < pArg1->n0C && nLocal3 < pArg1->n08, "bottom < ptCol->tCoords.nSizeGameY && right < ptCol->tCoords.nSizeGameX");
#line 653 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT_TEXT(nLocal2 >= nLocal1 && nLocal3 >= nLocal4, "bottom >= top && right >= left");
    int nLocal5 = pArg1->n08;
    Object_140A3A630_2* pLocal6 = (Object_140A3A630_2*)((short*)((short*)pArg1->p20 + (nLocal1 * nLocal5)) + nLocal4);
    nLocal5 -= nLocal3 - nLocal4 + 1;
    int nLocal7 = nLocal1;
    for (; nLocal7 <= nLocal2; ++nLocal7)
    {
        int nLocal8 = nLocal4;
        for (; nLocal8 <= nLocal3; ++nLocal8)
        {
            pLocal6->n00 = (unsigned short)(pLocal6->n00 | nArg3);
            pLocal6 = (Object_140A3A630_2*)(&pLocal6->n02);
        }
        pLocal6 = (Object_140A3A630_2*)((short*)pLocal6 + nLocal5);
    }
}

// 0x0000000140A3A880
static int sub_0000000140A3A880(ROOM* hRoom, Object_140A3A880* ptRect, Object_140A3A880_2* pArg3)
{
#line 679 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT(ptRect->top <= ptRect->bottom);
#line 680 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT(ptRect->left <= ptRect->right);
    if (ptRect->top > ptRect->bottom || ptRect->left > ptRect->right)
        return 0;
    Object_140A3A880_1* ptCol = (Object_140A3A880_1*)sub_000000014090D900(hRoom);
#line 687 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT(ptCol);
    if (!ptCol)
        return 0;
    int nLocal1 = 1;
    pArg3[0].n04 = ptRect->top;
    pArg3[0].n0C = ptRect->bottom;
    pArg3[0].n00 = ptRect->left;
    pArg3[0].n08 = ptRect->right;
#line 700 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT(DungeonTestRoomGame(hRoom, ptRect->left, ptRect->top));
    if (ptRect->right >= ptCol->n00 + ptCol->n08)
    {
        pArg3[0].n08 = ptCol->n00 + ptCol->n08 - 1;
        pArg3[nLocal1].n00 = pArg3[0].n08 + 1;
        pArg3[nLocal1].n08 = ptRect->right;
        pArg3[nLocal1].n04 = pArg3[0].n04;
        pArg3[nLocal1].n0C = pArg3[0].n0C;
        ++nLocal1;
    }
    if (ptRect->bottom >= ptCol->n04 + ptCol->n0C)
    {
        pArg3[0].n0C = ptCol->n04 + ptCol->n0C - 1;
        pArg3[nLocal1].n00 = pArg3[0].n00;
        pArg3[nLocal1].n08 = pArg3[0].n08;
        pArg3[nLocal1].n04 = pArg3[0].n0C + 1;
        pArg3[nLocal1].n0C = ptRect->bottom;
        ++nLocal1;
    }
    return nLocal1;
}

// 0x0000000140A3ABE0
static unsigned short sub_0000000140A3ABE0(void* pArg1, Object_140A3ABE0* pArg2, int nArg3)
{
    pArg1 = COLLISION_GetRoomBySubTileCoordinates((ROOM*)pArg1, pArg2->n00, pArg2->n04);
    if (!pArg1)
    {
        return 39;
    }
    void* ptCol = sub_000000014090D900(pArg1);
#line 741 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT_TEXT(ptCol, "ptCol");
    if (!ptCol)
    {
        return 39;
    }
    Object_140A3ABE0_1 tLocal3;
    int nLocal2 = sub_0000000140A3A880((ROOM*)pArg1, (Object_140A3A880*)pArg2, (Object_140A3A880_2*)(&tLocal3));
    if (nLocal2 <= 0)
    {
        return 39;
    }
    unsigned short nLocal4 = (unsigned short)sub_0000000140A3A160((Object_140A3A160*)ptCol, (Object_140A3A160_1*)(&tLocal3), nArg3);
    int nLocal5 = 1;
    for (; nLocal5 < nLocal2; ++nLocal5)
    {
        nLocal4 |= sub_0000000140A3ABE0(pArg1, (Object_140A3ABE0*)(&tLocal3.a00[nLocal5]), nArg3);
    }
    return (unsigned short)nLocal4;
}

// 0x0000000140A3AD60
int sub_0000000140A3AD60(void* pArg1, Object_140A3AD60* pArg2, int nArg3)
{
    pArg1 = COLLISION_GetRoomBySubTileCoordinates((ROOM*)pArg1, pArg2->n00, pArg2->n04);
    if (!pArg1)
    {
        return 1;
    }
    void* ptCol = sub_000000014090D900(pArg1);
#line 779 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT_TEXT(ptCol, "ptCol");
    if (!ptCol)
    {
        return 1;
    }
    Object_140A3AD60_1 tLocal3;
    int nLocal2 = sub_0000000140A3A880((ROOM*)pArg1, (Object_140A3A880*)pArg2, (Object_140A3A880_2*)(&tLocal3));
    if (nLocal2 <= 0)
    {
        return 1;
    }
    if ((unsigned short)sub_0000000140A3A160((Object_140A3A160*)ptCol, (Object_140A3A160_1*)(&tLocal3), nArg3))
    {
        return 1;
    }
    int nLocal4 = 1;
    for (; nLocal4 < nLocal2; ++nLocal4)
    {
        if (sub_0000000140A3AD60(pArg1, (Object_140A3AD60*)(&tLocal3.a00[nLocal4]), nArg3))
        {
            return 1;
        }
    }
    return 0;
}

// 0x0000000140A3AEE0
static void sub_0000000140A3AEE0(void* pArg1, Object_140A3AEE0* pArg2, int nArg3)
{
    pArg1 = COLLISION_GetRoomBySubTileCoordinates((ROOM*)pArg1, pArg2->n00, pArg2->n04);
    if (!pArg1)
    {
        return;
    }
    void* ptCol = sub_000000014090D900(pArg1);
#line 822 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT_TEXT(ptCol, "ptCol");
    if (!ptCol)
    {
        return;
    }
    Object_140A3AEE0_1 tLocal3;
    int nLocal2 = sub_0000000140A3A880((ROOM*)pArg1, (Object_140A3A880*)pArg2, (Object_140A3A880_2*)(&tLocal3));
    if (nLocal2 <= 0)
    {
        return;
    }
    sub_0000000140A3A3D0((Object_140A3A3D0*)ptCol, (Object_140A3A3D0_1*)(&tLocal3), nArg3);
    int nLocal4 = 1;
    for (; nLocal4 < nLocal2; ++nLocal4)
    {
        sub_0000000140A3AEE0(pArg1, (Object_140A3AEE0*)(&tLocal3.a00[nLocal4]), nArg3);
    }
}

// 0x0000000140A3B180
static void sub_0000000140A3B180(Object_140A3B180* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    pArg1->n00 = nArg2 - (unsigned int)nArg4 / 2;
    pArg1->n08 = pArg1->n00 + nArg4 - 1;
    pArg1->n04 = nArg3 - (unsigned int)nArg5 / 2;
    pArg1->n0C = pArg1->n04 + nArg5 - 1;
}

// 0x0000000140A3B210
static int sub_0000000140A3B210(void* pArg1, int nArg2, int nArg3, int nArg4)
{
    unsigned short nLocal1 = *(unsigned short*)&nArg4;
    pArg1 = COLLISION_GetRoomBySubTileCoordinates((ROOM*)pArg1, nArg2, nArg3);
    if (!pArg1)
    {
        return nLocal1;
    }
    Object_140A3B210* pLocal2 = (Object_140A3B210*)sub_000000014090D900(pArg1);
#line 922 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT_TEXT(pLocal2 && pLocal2->p20, "ptCol && ptCol->pwMap");
    if (!pLocal2 || !pLocal2->p20)
    {
        return nLocal1;
    }
    int nLocal3 = 0;
    if (pLocal2->n00 >= nArg2)
    {
        ++nLocal3;
    }
    if (pLocal2->n04 >= nArg3)
    {
        nLocal3 += 2;
    }
    if (pLocal2->n00 + pLocal2->n08 <= nArg2 + 1)
    {
        nLocal3 += 4;
    }
    if (pLocal2->n04 + pLocal2->n0C <= nArg3 + 1)
    {
        nLocal3 += 8;
    }
    int nLocal4 = nArg2 - pLocal2->n00;
    int nLocal5 = nArg3 - pLocal2->n04;
    int nLocal6 = pLocal2->n08;
    Object_140A3B210_1* pLocal7 = (Object_140A3B210_1*)((short*)((short*)pLocal2->p20 + (nLocal5 * nLocal6)) + nLocal4);
    int nLocal8 = 0;
    switch (nLocal3)
    {
    case 0:
    {
        nLocal8 = pLocal7->n00 & nLocal1 | *(unsigned short*)((char*)pLocal7 + -2) & nLocal1 | pLocal7->n02 & nLocal1 | ((Object_140A3B210_2*)((char*)pLocal7 - ((long long)nLocal6 << 1)))->n00 & nLocal1 | ((unsigned short*)pLocal7)[nLocal6] & nLocal1;
        break;
    }
    case 1:
    {
        nLocal8 = pLocal7->n00 & nLocal1 | COLLISION_GetNearbyMaskedCell((ROOM*)pArg1, nArg2 - 1, nArg3, nArg4) | pLocal7->n02 & nLocal1 | ((Object_140A3B210_2*)((char*)pLocal7 - ((long long)nLocal6 << 1)))->n00 & nLocal1 | ((unsigned short*)pLocal7)[nLocal6] & nLocal1;
        break;
    }
    case 2:
    {
        nLocal8 = pLocal7->n00 & nLocal1 | *(unsigned short*)((char*)pLocal7 + -2) & nLocal1 | pLocal7->n02 & nLocal1 | COLLISION_GetNearbyMaskedCell((ROOM*)pArg1, nArg2, nArg3 - 1, nArg4) | ((unsigned short*)pLocal7)[nLocal6] & nLocal1;
        break;
    }
    case 3:
    {
        nLocal8 = pLocal7->n00 & nLocal1 | COLLISION_GetNearbyMaskedCell((ROOM*)pArg1, nArg2 - 1, nArg3, nArg4) | pLocal7->n02 & nLocal1 | COLLISION_GetNearbyMaskedCell((ROOM*)pArg1, nArg2, nArg3 - 1, nArg4) | ((unsigned short*)pLocal7)[nLocal6] & nLocal1;
        break;
    }
    case 4:
    {
        nLocal8 = pLocal7->n00 & nLocal1 | *(unsigned short*)((char*)pLocal7 + -2) & nLocal1 | COLLISION_GetNearbyMaskedCell((ROOM*)pArg1, nArg2 + 1, nArg3, nArg4) | ((Object_140A3B210_2*)((char*)pLocal7 - ((long long)nLocal6 << 1)))->n00 & nLocal1 | ((unsigned short*)pLocal7)[nLocal6] & nLocal1;
        break;
    }
    case 6:
    {
        nLocal8 = pLocal7->n00 & nLocal1 | *(unsigned short*)((char*)pLocal7 + -2) & nLocal1 | COLLISION_GetNearbyMaskedCell((ROOM*)pArg1, nArg2 + 1, nArg3, nArg4) | COLLISION_GetNearbyMaskedCell((ROOM*)pArg1, nArg2, nArg3 - 1, nArg4) | ((unsigned short*)pLocal7)[nLocal6] & nLocal1;
        break;
    }
    case 8:
    {
        nLocal8 = pLocal7->n00 & nLocal1 | *(unsigned short*)((char*)pLocal7 + -2) & nLocal1 | pLocal7->n02 & nLocal1 | ((Object_140A3B210_2*)((char*)pLocal7 - ((long long)nLocal6 << 1)))->n00 & nLocal1 | COLLISION_GetNearbyMaskedCell((ROOM*)pArg1, nArg2, nArg3 + 1, nArg4);
        break;
    }
    case 9:
    {
        nLocal8 = pLocal7->n00 & nLocal1 | COLLISION_GetNearbyMaskedCell((ROOM*)pArg1, nArg2 - 1, nArg3, nArg4) | pLocal7->n02 & nLocal1 | ((Object_140A3B210_2*)((char*)pLocal7 - ((long long)nLocal6 << 1)))->n00 & nLocal1 | COLLISION_GetNearbyMaskedCell((ROOM*)pArg1, nArg2, nArg3 + 1, nArg4);
        break;
    }
    case 12:
    {
        nLocal8 = pLocal7->n00 & nLocal1 | *(unsigned short*)((char*)pLocal7 + -2) & nLocal1 | COLLISION_GetNearbyMaskedCell((ROOM*)pArg1, nArg2 + 1, nArg3, nArg4) | ((Object_140A3B210_2*)((char*)pLocal7 - ((long long)nLocal6 << 1)))->n00 & nLocal1 | COLLISION_GetNearbyMaskedCell((ROOM*)pArg1, nArg2, nArg3 + 1, nArg4);
        break;
    }
    default:
#line 984 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
        D2_ASSERT_TEXT(false, "0");
    }
#line 991 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT_TEXT(nLocal8 == sTestCross(pArg1, nArg2, nArg3, nArg4), "result == sTestCross(hRoom, x, y, eMask)");
    return *(unsigned short*)((char*)&nLocal8 + 0);
}

// 0x0000000140A3BA50
static ROOM* sub_0000000140A3BA50(ROOM* pArg1, Object_140A3BA50* ptSpawnPoint, Object_140A3BA50_2* pArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8, int nArg9)
{
#line 1862 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT(ptSpawnPoint);
    Object_140A3BA50_1 tLocal1;
    memcpy(&tLocal1, (const void*)ptSpawnPoint, 8);
    D2FieldStrc* hField = nullptr;
    if (pArg3)
    {
        hField = (D2FieldStrc*)sub_0000000140B52720();
#line 1872 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
        D2_ASSERT(hField);
        sub_0000000140B52830(hField, pArg3->n00, pArg3->n04);
    }
    pArg1 = COLLISION_GetRoomBySubTileCoordinates(pArg1, ptSpawnPoint->n00, ptSpawnPoint->n04);
    if (pArg1 && !(unsigned short)sub_0000000140A355A0(pArg1, ptSpawnPoint->n00, ptSpawnPoint->n04, nArg4, nArg5) && (!pArg3 || !D2Common_11099(hField, pArg1, ptSpawnPoint->n00, ptSpawnPoint->n04, nArg6)))
    {
        if (hField)
            sub_0000000140B527B0(hField);
        return (ROOM*)(pArg1);
    }
    int nLocal2 = -1;
    for (int nLocal3 = 1; nLocal3 < nArg8; nLocal3 += nArg9)
    {
        nLocal2 = -1;
        ROOM* pLocal5;
        for (int nLocal4 = tLocal1.n04 - nLocal3; nLocal4 <= tLocal1.n04 + nLocal3; nLocal4 += nArg9)
        {
            for (int nLocal6 = tLocal1.n00 - nLocal3; nLocal6 <= tLocal1.n00 + nLocal3; nLocal6 += nLocal3 * 2)
            {
                pLocal5 = COLLISION_GetRoomBySubTileCoordinates(pArg1, nLocal6, nLocal4);
                if (!pLocal5)
                    continue;
                pArg1 = pLocal5;
                if (!(unsigned short)sub_0000000140A355A0(pArg1, nLocal6, nLocal4, nArg4, nArg5) && (!pArg3 || !D2Common_11099(hField, pArg1, nLocal6, nLocal4, nArg6)))
                {
                    int nLocal7 = sub_000000014041DF40(nLocal6 - tLocal1.n00) + sub_000000014041DF40(nLocal4 - tLocal1.n04);
                    if (nLocal2 == -1 || nLocal7 < nLocal2)
                    {
                        ptSpawnPoint->n00 = nLocal6;
                        ptSpawnPoint->n04 = nLocal4;
                        nLocal2 = nLocal7;
                    }
                }
            }
        }
        for (int nLocal8 = tLocal1.n00 - (nLocal3 - 1); nLocal8 <= tLocal1.n00 + nLocal3 - 1; nLocal8 += nArg9)
        {
            for (int nLocal9 = tLocal1.n04 - nLocal3; nLocal9 <= tLocal1.n04 + nLocal3; nLocal9 += nLocal3 * 2)
            {
                pLocal5 = COLLISION_GetRoomBySubTileCoordinates(pArg1, nLocal8, nLocal9);
                if (!pLocal5)
                    continue;
                pArg1 = pLocal5;
                if (!(unsigned short)sub_0000000140A355A0(pArg1, nLocal8, nLocal9, nArg4, nArg5) && (!pArg3 || !D2Common_11099(hField, pArg1, nLocal8, nLocal9, nArg6)))
                {
                    int nLocal10 = sub_000000014041DF40(nLocal8 - tLocal1.n00) + sub_000000014041DF40(nLocal9 - tLocal1.n04);
                    if (nLocal2 == -1 || nLocal10 < nLocal2)
                    {
                        ptSpawnPoint->n00 = nLocal8;
                        ptSpawnPoint->n04 = nLocal9;
                        nLocal2 = nLocal10;
                    }
                }
            }
        }
        if (nLocal2 != -1)
            break;
    }
    if (hField)
        sub_0000000140B527B0(hField);
    if (nLocal2 != -1)
        return (ROOM*)(COLLISION_GetRoomBySubTileCoordinates(pArg1, ptSpawnPoint->n00, ptSpawnPoint->n04));
    if (nArg7 != 0)
        return (ROOM*)(COLLISION_GetRoomBySubTileCoordinates(pArg1, ptSpawnPoint->n00, ptSpawnPoint->n04));
    else
        return nullptr;
}

