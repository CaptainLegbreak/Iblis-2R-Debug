// Source/D2Client/Unit/Monster.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 48 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include "D2R/Records.h"
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"
#include "bc/assert.h"
#include "D2Client/UnitPrivate.h"


struct D2AnimSeqTxt;
struct D2DrlgActStrc;
struct D2DynamicPathStrc;
struct D2UnitStrc;
struct Fn_1404AD6A0;
struct IAllocator_415AEB00;
struct MonsterData;
struct Object_14039B4A0_1;
struct Object_140468C10;
struct Object_14060F900_1;
struct Object_14060FFE0;
struct Object_140610320;
struct Object_140610320_1;
struct Object_140610A60;
struct Object_140610C10;
struct Object_140610C50;
struct Object_140610C50_1;
struct Object_140610C50_2;
struct Object_140610C50_3;
struct Object_140611590;
struct Object_140611610;
struct Object_140611610_1;
struct Object_140611610_2;
struct Object_140611610_3;
struct Object_140611610_4;
struct Object_140611B80;
struct Object_140611CB0_10;
struct Object_140611CB0_1;
struct Object_140611CB0_3;
struct Object_140611CB0_6;
struct Object_140611CB0_7;
struct Object_140611CB0_8;
struct Object_140611CB0_9;
struct Object_140614100;
struct Object_140614140;
struct Object_140614180;
struct Object_1406141C0;
struct Object_140614200;
struct Object_1406142F0;
struct Object_1406142F0_1;
struct Object_140614380;
struct Object_140614990;
struct Object_140614B80;
struct Object_140614B80_1;
struct Object_140614B80_3;
struct Object_140614B80_4;
struct Object_140615010;
struct Object_140615010_1;
struct Object_140615010_2;
struct Object_140615230_1;
struct Object_140615230_2;
struct Object_1406155F0;
struct Object_140615980;
struct Object_140615980_1;
struct Object_140615980_2;
struct Object_140615BD0;
struct Object_140615DD0;
struct Object_140615DD0_1;
struct Object_140616340;
struct Object_140616340_1;
struct Object_140616340_2;
struct Object_140616340_3;
struct Object_140616340_4;
struct Object_140616340_5;
struct Object_140616340_6;
struct Object_140616340_7;
struct Object_140616590;
struct Object_1406166C0;
struct Object_1406183B0;
struct Object_140618F90;
struct Object_1406573D0;
struct Object_14065B130;
struct Object_140703D90;
struct Object_140704010;
struct Object_1409D4600;
struct Object_1409E85E0;
struct Object_1409E8B60;
struct Object_1409E8EF0;
struct Object_1409E91D0_1;
struct Object_1409E91D0_2;
struct Object_1409E97E0;
struct Object_1409E98A0;
struct Object_140A3EBC0;
struct Object_140ADB6F0;
struct Object_140ADBD30;
struct Room;
struct sub_00000001403A9220_Object;

enum class Byte : unsigned char {};

typedef void (*Fn_1406142F0)(void*, void*);
#pragma pack(push, 1)
struct D2DynamicPathStrc
{
    unsigned int dwPrecisionX;              // 0x00
    unsigned short wOffsetY;                // 0x04
    unsigned short wPosY;                   // 0x06
    void* t08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    int t18;                                // 0x18
    char _unk0x1C[0x14];
    int n30;                                // 0x30
    int n34;                                // 0x34
    char _unk0x38[0x14];
    int n4C;                                // 0x4C
    int n50;                                // 0x50
    int n54;                                // 0x54
    int n58;                                // 0x58
    char _unk0x5C[0x1C];
    int n78;                                // 0x78
    int n7C;                                // 0x7C
    char _unk0x80[0xC];
    unsigned char n8C;                      // 0x8C
    unsigned char n8D;                      // 0x8D
    void* p8E;                              // 0x8E
    char _unk0x96[0xA];
    int nA0;                                // 0xA0
    int nA4;                                // 0xA4
    int nA8;                                // 0xA8
    int nAC;                                // 0xAC
    int nB0;                                // 0xB0
    char _unk0xB4[0x9];
    unsigned char nBD;                      // 0xBD
    unsigned char nBE;                      // 0xBE
    unsigned char nBF;                      // 0xBF
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x3];
    int nC4;                                // 0xC4
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0x137];
    int n200;                               // 0x200
    unsigned char n204;                     // 0x204
};
#pragma pack(pop)
struct D2UnitStrc
{
    char _unk0x00[0x10];
    void* pData;                            // 0x10
    char _unk0x18[0x20];
    D2DynamicPathStrc* p38;                 // 0x38
    char _unk0x40[0x50];
    unsigned char n90;                      // 0x90
};
struct IAllocator_415AEB00
{
    Object_1406573D0* pVtbl;                // 0x00
};
struct Object_14060F900_1
{
    char _unk0x00[0x11E];
    unsigned char n11E;                     // 0x11E
    unsigned char n11F;                     // 0x11F
    unsigned char n120;                     // 0x120
    unsigned char n121;                     // 0x121
};
struct Object_14060FFE0
{
    char _unk0x00[0x11D];
    unsigned char n11D;                 // 0x11D
};
struct Object_140610320
{
    char _unk0x00[0x3C];
    unsigned char an3C[1];                  // 0x3C
    char _unk0x3D[0x2B];
    short n68;                              // 0x68
    char _unk0x6A[0x1E];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x10D];
    short an196[1];                         // 0x196
    char _unk0x198[0x4];
    short an19C[1];                         // 0x19C
    char _unk0x19E[0x4];
    short an1A2[1];                         // 0x1A2
    char _unk0x1A4[0x4];
    short an1A8[1];                         // 0x1A8
    char _unk0x1AA[0x4];
    short an1AE[1];                         // 0x1AE
    char _unk0x1B0[0x4];
    short an1B4[1];                         // 0x1B4
    char _unk0x1B6[0xE];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0x26];
    char ac1EC[1];                          // 0x1EC
};
struct Object_140610320_1
{
    char _unk0x00[0x4];
    unsigned char an04[1];                  // 0x04
};
#pragma pack(push, 1)
struct Object_140610A60
{
    char _unk0x00[0x1];
    int n01;                                // 0x01
    unsigned short n05;                     // 0x05
};
#pragma pack(pop)
struct Object_140610C10
{
    char _unk0x00[0x58];
    int n58;                                // 0x58
};
struct Object_140610C50
{
    char _unk0x00[0x3C];
    unsigned char an3C[1];                  // 0x3C
    char _unk0x3D[0x2B];
    short n68;                              // 0x68
    char _unk0x6A[0x92];
    short anFC[1];                          // 0xFC
    char _unk0xFE[0x98];
    short an196[1];                         // 0x196
    char _unk0x198[0x4];
    short an19C[1];                         // 0x19C
    char _unk0x19E[0x4];
    short an1A2[1];                         // 0x1A2
    char _unk0x1A4[0x4];
    short an1A8[1];                         // 0x1A8
    char _unk0x1AA[0x4];
    short an1AE[1];                         // 0x1AE
    char _unk0x1B0[0x4];
    short an1B4[1];                         // 0x1B4
    char _unk0x1B6[0xE];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    char ac1D4[1];                          // 0x1D4
    char _unk0x1D5[0x17];
    char ac1EC[1];                          // 0x1EC
};
struct Object_140610C50_1
{
    char _unk0x00[0x4];
    unsigned char an04[1];                  // 0x04
};
struct Object_140610C50_2
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
};
struct Object_140610C50_3
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};
struct Object_140611590
{
    int n00;                            // 0x00
};
struct Object_140611610
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    int n08;                            // 0x08
};
struct Object_140611610_1
{
    int n00;                            // 0x00
};
struct Object_140611610_2
{
    Object_140611610_2() = default; Object_140611610_2(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_140611610_3
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    void* _unk0x10[1];
};
struct Object_140611610_4
{
    char _unk0x00[0x3C];
    unsigned char a3C[1];
};
struct Object_140611B80
{
    int n00;                            // 0x00
};
struct Object_140611CB0_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    int n20;                            // 0x20
    char _unk0x24[0x4];
    unsigned long long n28;             // 0x28
    int n30;                            // 0x30
};
struct Object_140611CB0_10
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_140611CB0_3
{
    int n00;                            // 0x00
};
struct Object_140611CB0_6
{
    char _unk0x00[0x4];
    unsigned char a04[1];
};
struct Object_140611CB0_7
{
    char _unk0x00[0x5A];
    unsigned short a5A[207];
    unsigned char n1F8;                 // 0x1F8
};
struct Object_140611CB0_8
{
    int n00;                            // 0x00
    char _unk0x04[0x1C];
    int n20;                            // 0x20
    char _unk0x24[0x14];
};
struct Object_140611CB0_9
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_140614100
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_140614140
{
    char _unk0x00[0x54];
    int n54;                                // 0x54
};
struct Object_140614180
{
    char _unk0x00[0x54];
    int n54;                                // 0x54
};
struct Object_1406141C0
{
    char _unk0x00[0x4C];
    unsigned char n4C;                      // 0x4C
};
struct Object_140614200
{
    void* p00;                          // 0x00
    char _unk0x08[0x28];
    unsigned short n30;                 // 0x30
    unsigned short n32;                 // 0x32
    unsigned short n34;                 // 0x34
    unsigned short n36;                 // 0x36
    unsigned short n38;                 // 0x38
    char _unk0x3A[0x6];
    void* p40;                          // 0x40
};
struct Object_1406142F0
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
};
struct Object_1406142F0_1
{
    char _unk0x00[0x20];
    Fn_1406142F0 p20;                       // 0x20
};
struct Object_140614380
{
    char _unk0x00[0x58];
    int n58;                                // 0x58
};
struct Object_140614990
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    unsigned char a10[1];
    unsigned char n11;                  // 0x11
    unsigned char n12;                  // 0x12
    unsigned char n13;                  // 0x13
    unsigned char n14;                  // 0x14
    unsigned char n15;                  // 0x15
    unsigned char n16;                  // 0x16
    unsigned char n17;                  // 0x17
};
struct Object_140614B80
{
    Object_140614B80() = default; Object_140614B80(int);
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
    int _unk0x04;
    int _unk0x08;
};
struct Object_140614B80_1
{
    void* _unk0x00[2];
};
struct Object_140614B80_3
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x8];
};
struct Object_140614B80_4
{
    char _unk0x00[0x9C];
    unsigned short a9C[1];
};
struct Object_140615010
{
    char _unk0x00[0xC];
};
struct Object_140615010_1
{
    char _unk0x00[0x104];
    unsigned char an104[1];                 // 0x104
};
struct Object_140615010_2
{
    char _unk0x00[0xC];
};
struct Object_140615230_1
{
    char _unk0x00[0x109];
    unsigned char n109;                 // 0x109
    unsigned char n10A;                 // 0x10A
};
struct Object_140615230_2
{
    char _unk0x00[0x109];
    unsigned char n109;                 // 0x109
    unsigned char n10A;                 // 0x10A
};
struct Object_1406155F0
{
    char _unk0x00[0x1FB];
    unsigned char n1FB;                     // 0x1FB
};
struct Object_140615980
{
    char _unk0x00[0x1F8];
    unsigned char n1F8;                     // 0x1F8
};
struct Object_140615980_1
{
    char _unk0x00[0x38];
};
struct Object_140615980_2
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_140615BD0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_140615DD0
{
    char _unk0x00[0xB];
    unsigned char n0B;                      // 0x0B
};
struct Object_140615DD0_1
{
    char _unk0x00[0xB];
    unsigned char n0B;                      // 0x0B
};
struct Object_140616340_6
{
    int _unk0x00[1];
};
struct Object_140616340
{
    char _unk0x00[0x10];
    unsigned short n10;                 // 0x10
    unsigned short n12;                 // 0x12
    char _unk0x14[0xA4];
    int nB8;                            // 0xB8
    char _unk0xBC[0x1F8];
    unsigned short n2B4;                // 0x2B4
    unsigned short n2B6;                // 0x2B6
    Object_140616340_6 a2B8[50];
    unsigned char n380;                 // 0x380
    unsigned char n381;                 // 0x381
};
struct Object_140616340_1
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
    unsigned char n39;                  // 0x39
    char _unk0x3A[0x2];
    unsigned short n3C;                 // 0x3C
    char _unk0x3E[0x2];
    unsigned short n40;                 // 0x40
    char _unk0x42[0x2];
    unsigned char n44;                  // 0x44
};
struct Object_140616340_2
{
    int n00;                            // 0x00
};
struct Object_140616340_3
{
    int n00;                            // 0x00
};
struct Object_140616340_4
{
    int n00;                            // 0x00
};
struct Object_140616340_5
{
    unsigned char n00;                  // 0x00
};
struct Object_140616340_7
{
    int n00;                            // 0x00
};
struct Object_140616590
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_1406166C0
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};
struct Object_1406183B0
{
    char _unk0x00[0x9F0];
    unsigned char n9F0;                     // 0x9F0
};
struct Object_140618F90
{
    char _unk0x00[0x60];
    int n60;                                // 0x60
};
class bc
{
public:
    static IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
};

extern char g_0000000145C54540[];   // 0x0000000145C54540
extern int g_0000000145C54518[];   // 0x0000000145C54518
extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern D2DrlgActStrc* gpGlobal_007A0634;   // 0x0000000149D2BA98
extern char g_0000000145C50F10[];   // 0x0000000145C50F10
extern unsigned char g_0000000149947545;   // 0x0000000149947545
extern int g_0000000145C543F8[];   // 0x0000000145C543F8
extern void* g_0000000149E887C0;   // 0x0000000149E887C0
extern Object_140615010_2 g_000000014996FF80[];   // 0x000000014996FF80
extern Object_140615010 g_0000000149970040[];   // 0x0000000149970040
extern char g_0000000149970250[];   // 0x0000000149970250


void* sub_00000001404AD6A0(UNIT* pArg1, void* pArg2, void* pArg3, Fn_1404AD6A0 pArg4);   // 0x00000001404AD6A0
// iblis: differs the caller's types

static void sub_00000001406143C0(UNIT* pArg1);
static void MONSTER_OwnerMissileHit(UNIT* pArg1);
static void MONSTER_CastRandomCurse(UNIT* pArg1);
static void MONSTER_HandleMonsterEvent(void* pArg1, short nArg2);
static int MONSTER_CheckMonsterFacing(void* pArg1, void* pArg2, void* pArg3, void* pArg4);
static void MONSTER_SpawnQuillRatMissiles(void* pArg1, int nArg2, int nArg3, int nArg4);
static void MONSTER_HandleSkillEvent(UNIT* pArg1);
static void* MONSTER_GetAnimRecord(UNIT* pArg1);
static void MONSTER_UpdateFrame(void* pArg1);
static void sub_0000000140615550(UNIT* ptUnit);
static void MONSTER_HandleAttackEvent(UNIT* pArg1);
static void MONSTER_ReplaySequence(UNIT* pArg1);
static void MONSTER_CreateDeathMissiles(UNIT* pArg1);
static void MONSTER_UpdateCollisionForMode(int nArg1, UNIT* pArg2, void* pArg3);
static void sub_0000000140616340(void* pArg1, void* pArg2, Object_140616340_7* pArg3);
static unsigned char sub_0000000140616590(void* pArg1, void* pArg2, int nArg3, unsigned short nArg4, unsigned short nArg5);
static bool sub_00000001406166C0(UNIT* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5);

extern "C" void* memset(void*, int, unsigned long long);
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x000000014060F900
void MONSTER_SetMonsterLight(UNIT* pArg1)
{
    if (!pArg1 || UnitGetType(pArg1) != 1)
        return;
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MonStatsTxt* pLocal2 = (D2MonStatsTxt*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 251)));
    if (!pLocal2)
        return;
    Object_14060F900_1* pLocal3 = (Object_14060F900_1*)((void*)sub_00000001403A83B0(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 256)));
    if (!pLocal3)
        return;
    unsigned char nLocal4 = sub_0000000140ADB9C0(pArg1);
    if (nLocal4 < pLocal3->n11E)
        nLocal4 = pLocal3->n11E;
    ROOM* pLocal5 = UnitGetRoom(pArg1);
    if (RoomGetLevelID(pLocal5) == 8 && sub_0000000140736280(1) && !sub_00000001409F4340(pArg1) && pLocal2->nAlign != 1 && pLocal2->nAlign != 2)
        nLocal4 = 3;
    if (nLocal4)
    {
        void* pLocal6 = DLIGHTMAP_MakeLightEntry(pArg1, 0, nLocal4, 255, pLocal3->n11F, pLocal3->n120, pLocal3->n121);
        if (UNITS_GetLight((UNIT const*)pArg1))
            sub_000000014039F370(pArg1);
        UnitSetSfxData(pArg1, pLocal6);
        CUNIT_SetStartLight((Object_14039F580*)pArg1, nLocal4);
    }
}

// 0x000000014060FB00
void* sub_000000014060FB00(int* pArg1)
{
    int* pLocal1 = pArg1;
    if (*pLocal1 == 1)
    {
        int nLocal2 = sub_0000000140614140(pArg1);
        if (nLocal2 != -1)
            return UnitGetFromId(nLocal2, 0);
    }
    return nullptr;
}

// 0x000000014060FB50
int sub_000000014060FB50(int* pArg1, unsigned char* pArg2, int* pArg3)
{
    int* pLocal1 = pArg1;
    *pArg2 = 1;
    *pArg3 = -1;
    if (*pLocal1 == 1)
    {
        int nLocal2 = sub_0000000140614140(pArg1);
        if (nLocal2 != -1)
        {
            *pArg3 = nLocal2;
            *pArg2 = 0;
            return 1;
        }
    }
    return 0;
}

struct Object_14060FBD0_1;
struct Object_14060FBD0_2;
struct Object_14060FBD0_3;
struct Object_14060FBD0
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x2];
    int n04;                            // 0x04
};
struct Object_14060FBD0_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x28];
};
struct Object_14060FBD0_2
{
    char _unk0x00[0x1C];
    int n1C;                            // 0x1C
    char _unk0x20[0x70];
    int a90[18];
    unsigned char aD8[6];
    unsigned char aDE[6];
    unsigned char aE4[1];
};
struct Object_14060FBD0_3
{
    int n00;                            // 0x00
};

// 0x000000014060FBD0
void sub_000000014060FBD0(void* pArg1, Object_14060FBD0* pArg2, int nArg3)
{
    if (!pArg1)
    {
        return;
    }
    if (!pArg2)
    {
        return;
    }
    sub_00000001409F5930(pArg1, 1);
    sub_00000001409F4720((UNIT*)pArg1, 1);
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    int nLocal3 = sub_0000000140B00630(nLocal1, !sub_000000014036B040(), pArg2->n00);
    Object_14060FBD0_1 tLocal7;
    if (!sub_0000000140B000E0(!sub_000000014036B040(), (UNIT*)UnitGetControl(UnitGetControlIndex()), pArg2->n04, nLocal3, sub_000000014036AEC0(), (D2HirelingDataStrc*)(&tLocal7)))
    {
        return;
    }
    int nLocal8 = tLocal7.n04;
    int nLocal9 = StatsGetCurrentStat((UNIT*)pArg1, 12, 0);
    if (nLocal9 > 0)
    {
        nLocal8 = nLocal9;
    }
    Object_14060FBD0_2* pLocal11 = (Object_14060FBD0_2*)sub_0000000140A8CB10(nLocal1, !sub_000000014036B040(), nArg3, nLocal8);
    if (!pLocal11)
    {
        return;
    }
    int nLocal12 = nLocal8 - pLocal11->n1C;
    for (int nLocal13 = 0; nLocal13 < 6; ++nLocal13)
    {
        if (pLocal11->a90[nLocal13] <= 0)
        {
            break;
        }
        unsigned long long nLocal14 = (long long)nLocal13;
        pLocal11->a90[nLocal14] < DataTablesGetNumSkills(nLocal1) || (_wassert(L"ptHireStats->nSkill[ii] < DataTablesGetNumSkills(ver)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0xB6B), 0);
        unsigned long long nLocal15 = (long long)nLocal13;
        if (pLocal11->a90[nLocal15] >= DataTablesGetNumSkills(nLocal1))
        {
            break;
        }
        (char)pLocal11->aD8[nLocal13] < 16 || (_wassert(L"ptHireStats->bSkillMode[ii] < NUM_MONSTERMODES", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0xB70), 0);
        int nLocal16 = pLocal11->a90[nLocal13];
        int nLocal17 = (char)pLocal11->aDE[nLocal13] + ((char)pLocal11->aE4[nLocal13] * nLocal12 >> 5);
        int nLocal18 = (char)pLocal11->aD8[nLocal13];
        int nLocal19 = 1;
        nLocal17 = ((Object_14060FBD0_3*)bcMax(&nLocal17, &nLocal19))->n00;
        SKILLS_AssignSkill((UNIT*)pArg1, nLocal16, nLocal17, 0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0xB7A);
        SKILLS_SetSkillMode((D2SkillStrc*)SKILLS_GetHighestLevelSkillFromUnitAndId(pArg1, nLocal16, 0), nLocal18);
    }
    sub_0000000140ADD870((UNIT*)pArg1, pArg2->n00);
    ITEM_RefreshUnitEquipment(pArg1);
    sub_00000001403AD220(UnitGetControlIndex(), pArg1, pArg2->n00);
}

// 0x000000014060FFE0
void sub_000000014060FFE0(void* pArg1, int nArg2, int nArg3)
{
    if (nArg3 && sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg1), 25))
    {
        return;
    }
    if (UnitGetType((UNIT*)pArg1) == 1 && UnitGetMode((UNIT const*)pArg1) == 3 && sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg1), 3))
    {
        return;
    }
    void* pLocal1 = UNITS_GetSeed((UNIT*)pArg1);
    int nLocal2 = nArg2;
    int nLocal3 = sub_0000000140912590((UNIT*)pArg1, 140, 0);
    if (nLocal3)
    {
        nLocal2 = nLocal3;
    }
    unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_14060FFE0* pLocal5 = (Object_14060FFE0*)((void*)sub_00000001403A83B0(nLocal4, UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x6A6)));
    if (!pLocal5 || pLocal5->n11D <= 0)
    {
        return;
    }
    int nLocal6 = 0;
    for (; nLocal6 < nLocal2; ++nLocal6)
    {
        void* pLocal7 = UnitGetPath((UNIT*)pArg1);
        int nLocal8;
        if (PATH_GetVelocity((D2DynamicPathStrc*)pLocal7))
        {
            nLocal8 = sub_00000001409FBE30((UNIT*)pArg1) >> 3;
            nLocal8 = nLocal8 + sub_0000000140491090((D2SeedStrc*)pLocal1, 7) - 3;
            nLocal8 &= 7;
        }
        else
        {
            nLocal8 = (int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)pLocal1, 8, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp"), 0x6BB));
        }
        int nLocal9 = 0;
        int nLocal10 = 0;
        int nLocal11 = 0;
        void* pLocal12 = UnitGetRoom((UNIT*)pArg1);
        int nLocal13 = nLocal8;
        for (; nLocal13 != (nLocal8 - 1 & 7); nLocal13 = nLocal13 + 1 & 7)
        {
            nLocal9 = UnitGetGameX((UNIT*)pArg1) + g_0000000145C54518[nLocal13];
            nLocal10 = UnitGetGameY((UNIT*)pArg1) + ((int*)g_0000000145C54540)[nLocal13];
            if (!COLLISION_CheckMask((ROOM*)pLocal12, nLocal9, nLocal10, 1))
            {
                nLocal11 = 1;
                break;
            }
        }
        if (!nLocal11)
        {
            break;
        }
        int nLocal14 = pLocal5->n11D << 1;
        int nLocal15 = sub_0000000140491100(pLocal1, nLocal14) + 18;
        MISSILE_SubmitOwnerRequest((UNIT*)pArg1, nLocal15, nLocal9, nLocal10, 0, 1, -1, 0, 0);
    }
}

// 0x0000000140610320
void sub_0000000140610320(UNIT* pArg1, unsigned short nArg2)
{
    UNIT* pLocal1 = pArg1;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_140610320* pLocal3 = (Object_140610320*)DATATBLS_GetMonStatsTxtRecord(nLocal2, (short)nArg2);
    if (!pLocal3)
        return;
    Object_140610320_1* pLocal4 = (Object_140610320_1*)sub_00000001403A83B0(nLocal2, (short)nArg2);
    if (!pLocal4)
        return;
    sub_000000014053A070((D2UnitStrc*)pArg1);
    sub_000000014039F5E0(pArg1, 0);
    void* pLocal5 = &pArg1->n90;
    sub_00000001404AD310(pLocal5, nullptr);
    sub_000000014039F370(pArg1);
    Object_140468C10* pLocal6 = (Object_140468C10*)SKILLS_SwapSkillListLight(pArg1, nullptr);
    if (pLocal6)
        DLIGHTMAP_ReleaseLight(pLocal6);
    sub_00000001406142F0(pArg1);
    sub_00000001409F5B10(pArg1, 0);
    pLocal1->dwClassId = (short)nArg2;
    D2DynamicPathStrc* pLocal7 = UnitGetPath(pLocal1);
    if (!pLocal7)
        return;
    PATH_SetVelocity((D2DynamicPathStrc*)((Object_1409E85E0*)pLocal7), pLocal3->n68 << 8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 775);
    sub_00000001409E8410(pArg1, 0);
    if (pLocal3->an3C[3] & gdwBitMasks[0] || MonsterIsHireable(pArg1))
        sub_0000000140A6A5A0(pArg1);
    sub_0000000140910DA0(pArg1, 0, (void*)sub_0000000140614B00, nullptr);
    STATLIST_SetUnitStat(pArg1, 68, 100, 0);
    STATLIST_SetUnitStat(pArg1, 67, 100, 0);
    STATLIST_SetUnitStat(pArg1, 69, 100, 0);
    int nLocal8 = sub_000000014036AEC0();
    STATLIST_SetUnitStat(pArg1, 36, pLocal3->an196[nLocal8], 0);
    STATLIST_SetUnitStat(pArg1, 37, pLocal3->an19C[nLocal8], 0);
    STATLIST_SetUnitStat(pArg1, 39, pLocal3->an1A2[nLocal8], 0);
    STATLIST_SetUnitStat(pArg1, 41, pLocal3->an1A8[nLocal8], 0);
    STATLIST_SetUnitStat(pArg1, 43, pLocal3->an1AE[nLocal8], 0);
    STATLIST_SetUnitStat(pArg1, 45, pLocal3->an1B4[nLocal8], 0);
    STATLIST_SetUnitStat(pArg1, 7, 0x8000, 0);
    STATLIST_SetUnitStat(pArg1, 6, 0x8000, 0);
    sub_00000001403A0330(pArg1, 1);
    int nLocal9 = pLocal1->dwFrameCountPrecise;
    D2SeedStrc* pLocal10 = UNITS_GetSeed(pArg1);
    pLocal1->nSeqCurrentFramePrecise = sub_0000000140491100(pLocal10, nLocal9);
    int nLocal11 = pLocal4->an04[0] & gdwBitMasks[3];
    sub_00000001409F4720(pArg1, nLocal11);
    sub_00000001409F4060(pArg1, 0);
    sub_00000001409F4840(pArg1, !(pLocal4->an04[1] & gdwBitMasks[6]) ? 1 : 0);
    sub_00000001409F47E0(pArg1, 1);
    int nLocal12 = pLocal4->an04[1] & gdwBitMasks[1];
    UNITS_SetUnitFlag04(pArg1, nLocal12);
    sub_0000000140614200(pArg1, 0);
    MONSTER_HandleMonsterEvent(pArg1, nArg2);
    MONSTER_SetMonsterLight(pArg1);
    sub_0000000140691D40(pArg1);
    sub_00000001409F5DC0(pArg1);
    for (int nLocal13 = 0; nLocal13 < 8; ++nLocal13)
    {
        if (pLocal3->an1C4[nLocal13] >= 0)
            SKILLS_AssignSkill(pArg1, pLocal3->an1C4[nLocal13], pLocal3->ac1EC[nLocal13], 0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 825);
    }
    if (!(pLocal3->an3C[1] & gdwBitMasks[0]))
    {
        unsigned char nLocal14 = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pLocal1)), 64);
        PATH_SetDirection((D2DynamicPathStrc*)((Object_1409E8B60*)pLocal7), nLocal14);
    }
    sub_000000014065B130((UNIT*)((Object_14065B130*)pLocal1));
    int nLocal15 = 2;
    if (pLocal3->n88 < 8)
        nLocal15 += pLocal3->n88;
    switch (sub_00000001403A8E10(nLocal2, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 843)))
    {
    case 156:
    case 211:
    case 242:
    case 243:
        switch (Byte(sub_000000014036AEC0()))
        {
        case Byte(0):
            nLocal15 = 2;
            break;
        case Byte(1):
            nLocal15 = 3;
            break;
        case Byte(2):
            nLocal15 = 4;
        }
        break;
    case 333:
        nLocal15 = 5;
        break;
        break;
    case 527:
        sub_000000014053BCA0(pArg1, 227, 5, 0, 0, 0, 0);
    }
    if (nLocal15 >= 8)
        nLocal15 = 2;
    sub_000000014039D250(pArg1, nLocal15);
    sub_000000014039D300(pArg1, nLocal15);
}

// 0x0000000140610A60
void sub_0000000140610A60(Object_140610A60* pArg1)
{
    void* pLocal1 = UnitGetFromId(pArg1->n01, 1);
    if (pLocal1)
    {
        int nLocal2 = pArg1->n05 == 0xFFFF ? -1 : pArg1->n05;
        sub_0000000140614380(pLocal1, nLocal2);
    }
}

// 0x0000000140610AD0
int MONSTER_IsChampionMonster(void* pArg1)
{
    if (!pArg1 || UnitGetType((UNIT*)pArg1) != 1)
    {
        return 0;
    }
    return MonsterUniqueTestFlag((UNIT*)pArg1, 4);
}

// 0x0000000140610B10
int MONSTER_IsGhostlyMonster(void* pArg1)
{
    if (!pArg1 || UnitGetType((UNIT*)pArg1) != 1)
    {
        return 0;
    }
    return MonsterUniqueTestFlag((UNIT*)pArg1, 64);
}

// 0x0000000140610B50
int MONSTER_IsUniqueMonster(void* pArg1)
{
    if (!pArg1 || UnitGetType((UNIT*)pArg1) != 1)
    {
        return 0;
    }
    return MonsterUniqueTestFlag((UNIT*)pArg1, 8);
}

// 0x0000000140610B90
int MONSTER_IsMinionMonster(void* pArg1)
{
    if (!pArg1 || UnitGetType((UNIT*)pArg1) != 1)
    {
        return 0;
    }
    return MonsterUniqueTestFlag((UNIT*)pArg1, 16);
}

// 0x0000000140610BD0
int MONSTER_IsSuperUniqueMonster(void* pArg1)
{
    if (!pArg1 || UnitGetType((UNIT*)pArg1) != 1)
    {
        return 0;
    }
    return MonsterUniqueTestFlag((UNIT*)pArg1, 2);
}

// 0x0000000140610C10
int sub_0000000140610C10(void* pArg1)
{
    Object_140610C10* pLocal1 = (Object_140610C10*)((void*)UnitGetMonsterData((UNIT*)pArg1));
    if (!pLocal1)
        return -1;
    return pLocal1->n58;
}

// 0x0000000140610C50
void sub_0000000140610C50(UNIT* pArg1, void* pArg2, int nArg3, int nArg4, unsigned short nArg5, int nArg6, Object_140610C50_2* pArg7)
{
    UNIT* pLocal1 = pArg1;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_140610C50* pLocal3 = (Object_140610C50*)((void*(*)(unsigned char, int))DATATBLS_GetMonStatsTxtRecord)(nLocal2, (short)nArg5);
    if (!pLocal3)
        return;
    Object_140610C50_1* pLocal4 = (Object_140610C50_1*)sub_00000001403A83B0(nLocal2, (short)nArg5);
    if (!pLocal4)
        return;
    UnitSetGameVersion(pArg1, pArg7->n01);
    int nLocal5 = pArg7->n00;
    (void)(nLocal5 < 3 || (_wassert((wchar_t const*)L"nDifficultyLevel < NUM_DIFFICULTY_LEVELS", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 563), 0));
    sub_0000000140910DA0(pLocal1, 0, (void*)sub_0000000140614B00, nullptr);
    STATLIST_SetUnitStat(pLocal1, 12, pLocal3->anFC[nLocal5], 0);
    STATLIST_SetUnitStat(pLocal1, 68, 100, 0);
    STATLIST_SetUnitStat(pLocal1, 67, 75, 0);
    STATLIST_SetUnitStat(pLocal1, 69, 100, 0);
    STATLIST_SetUnitStat(pLocal1, 36, pLocal3->an196[nLocal5], 0);
    STATLIST_SetUnitStat(pLocal1, 37, pLocal3->an19C[nLocal5], 0);
    STATLIST_SetUnitStat(pLocal1, 39, pLocal3->an1A2[nLocal5], 0);
    STATLIST_SetUnitStat(pLocal1, 41, pLocal3->an1A8[nLocal5], 0);
    STATLIST_SetUnitStat(pLocal1, 43, pLocal3->an1AE[nLocal5], 0);
    STATLIST_SetUnitStat(pLocal1, 45, pLocal3->an1B4[nLocal5], 0);
    sub_0000000140ADD320(pLocal1, Byte(pArg7->n01) != Byte(1) ? 1 : 0, pArg7->n00);
    STATLIST_SetUnitStat(pLocal1, 7, 0x8000, 0);
    STATLIST_SetUnitStat(pLocal1, 6, 0x8000, 0);
    ((void(*)(void*, unsigned int, unsigned int, void*, int))PATH_AllocDynamicPath)(pArg2, nArg3, nArg4, pLocal1, 1);
    D2DynamicPathStrc* pLocal7 = UnitGetPath(pArg1);
    ((void(*)(Object_1409E85E0*, int, void*, int))PATH_SetVelocity)((Object_1409E85E0*)pLocal7, pLocal3->n68 << 8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 587);
    if (pLocal3->an3C[3] & gdwBitMasks[0] || MonsterIsHireable(pLocal1))
        sub_0000000140A6A5A0(pLocal1);
    sub_00000001403A0330(pLocal1, nArg6);
    if (MONSTERS_IsDead(pArg1) && !(pLocal4->an04[2] & gdwBitMasks[3]))
    {
        ((void(*)(UNIT*, int))PATH_RemoveCollisionFootprintForUnit)(pLocal1, 1);
        PATH_SetUnitCollisionPattern(pLocal1, 5);
        PATH_SetFootprintCollisionMask(UnitGetPath(pLocal1), 0x8000);
    }
    if (nArg6 == 1 || nArg6 == 2 || nArg6 == 15)
    {
        int nLocal8 = pArg1->dwFrameCountPrecise;
        D2SeedStrc* pLocal9 = UNITS_GetSeed(pLocal1);
        pArg1->nSeqCurrentFramePrecise = sub_0000000140491100(pLocal9, nLocal8);
    }
    int nLocal10 = pLocal4->an04[0] & gdwBitMasks[3];
    sub_00000001409F4720(pLocal1, nLocal10);
    sub_00000001409F4840(pLocal1, !(pLocal4->an04[1] & gdwBitMasks[6]) ? 1 : 0);
    sub_00000001409F47E0(pLocal1, 1);
    int nLocal11 = pLocal4->an04[1] & gdwBitMasks[1];
    UNITS_SetUnitFlag04(pLocal1, nLocal11);
    sub_0000000140614200(pLocal1, 0);
    MONSTER_HandleMonsterEvent(pLocal1, nArg5);
    ((void(*)(void*))MONSTER_SetMonsterLight)(pLocal1);
    sub_00000001409F5DC0(pLocal1);
    sub_0000000140691D40(pLocal1);
    Object_140610C50_3* pLocal12 = (Object_140610C50_3*)DATATBLS_GetDifficultyLevelsTxtRecord(nLocal2, nLocal5);
    int nLocal13 = pLocal12->n0C;
    for (int nLocal14 = 0; nLocal14 < 8; ++nLocal14)
    {
        if (pLocal3->an1C4[nLocal14] >= 0 && pLocal3->ac1EC[nLocal14] > 0)
        {
            SKILLS_AssignSkill(pLocal1, pLocal3->an1C4[nLocal14], pLocal3->ac1EC[nLocal14] + nLocal13, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 640);
            int nLocal15 = pLocal3->ac1D4[nLocal14];
            D2SkillStrc* pLocal16 = (D2SkillStrc*)SKILLS_GetHighestLevelSkillFromUnitAndId(pLocal1, pLocal3->an1C4[nLocal14], 0);
            SKILLS_SetSkillMode(pLocal16, nLocal15);
        }
    }
    sub_0000000140ADBEB0(pLocal1, nLocal13);
    if (!MonsterClassTestFlag(nLocal2, UnitGetClassEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 647), 8))
    {
        unsigned char nLocal17 = 0;
        short nLocal18 = sub_00000001403A8E10(nLocal2, sub_00000001403A8EA0(pLocal1));
        if (sub_000000014049F0B0(nLocal2, UnitGetClassEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 656), 2))
            nLocal17 = ((int(*)(void*, int))sub_0000000140491090)(UNITS_GetSeed(pLocal1), 64);
        if (nLocal18 == 96)
            nLocal17 = 7;
        if (nLocal18 == 301)
        {
            void* pLocal19 = ((void*(*)(UNIT*, void*, void*, void*(*)(void*, void*, void*, void*)))sub_00000001404AD6A0)(pLocal1, nullptr, nullptr, (void*(*)(void*,void*,void*,void*))MONSTER_CheckMonsterFacing);
            nLocal17 = (unsigned char)pLocal19;
        }
        if ((short)nArg5 == 351)
            nLocal17 = 24;
        if ((short)nArg5 == 352)
            nLocal17 = 0;
        if ((short)nArg5 == 353)
            nLocal17 = 40;
        if ((short)nArg5 == 357)
            nLocal17 = 0;
        if ((short)nArg5 == 344)
            nLocal17 = 0;
        if ((short)nArg5 == 540 || (short)nArg5 == 745)
            nLocal17 = 0;
        if ((short)nArg5 == 541 || (short)nArg5 == 746)
            nLocal17 = 4;
        if ((short)nArg5 == 542 || (short)nArg5 == 747)
            nLocal17 = 12;
        ((void(*)(Object_1409E8B60*, unsigned char))PATH_SetDirection)((Object_1409E8B60*)pLocal7, nLocal17);
    }
}

// 0x0000000140611490
void sub_0000000140611490(D2UnitStrc* pArg1)
{
    D2UnitStrc* pLocal1 = pArg1;
    (void)(pLocal1 || (_wassert((wchar_t const*)L"hUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 702), 0));
    if (!pLocal1)
        return;
    sub_000000014053A070(pLocal1);
    sub_000000014039F5E0((UNIT*)pLocal1, 1);
    void* pLocal2 = &pLocal1->n90;
    sub_00000001404AD310(pLocal2, nullptr);
    if (gpGlobal_007A0634)
    {
        PATH_RemoveCollisionFootprint((UNIT*)pLocal1);
        UNITROOM_RemoveUnitFromRoom((UNIT*)pLocal1);
        sub_000000014039F370((UNIT*)pLocal1);
    }
    PATH_FreeDynamicPath(pArg1->p38);
    UnitSetPath(pLocal1, nullptr);
    void* pLocal3 = SKILLS_SwapSkillListLight(pLocal1, nullptr);
    if (pLocal3)
        DLIGHTMAP_ReleaseLight(pLocal3);
    sub_00000001406142F0(pLocal1);
}

// 0x0000000140611590
bool sub_0000000140611590(void* pArg1)
{
    Object_140611590* pLocal1 = (Object_140611590*)MONSTER_GetAnimRecord((UNIT*)pArg1);
    if (!pLocal1)
    {
        return false;
    }
    void* pLocal2 = UNITS_GetUsedSkill((UNIT*)pArg1);
    if (pLocal2)
    {
        int nLocal3 = SKILLS_GetFlags((D2SkillStrc*)pLocal2);
        if (nLocal3 & 1)
        {
            return true;
        }
    }
    switch (pLocal1->n00)
    {
    case 1:
        return true;
    }
    return false;
}

// 0x0000000140611610
void sub_0000000140611610(UNIT* pArg1)
{
    void* pLocal1 = pArg1;
    if (!pArg1)
    {
        return;
    }
    if (UnitGetType((UNIT*)pLocal1) != 1)
    {
        return;
    }
    if (StatsGetState((UNIT*)pLocal1, 1) && !UnitIsDead((UNIT*)pLocal1))
    {
        return;
    }
    int nLocal2 = UnitGetMode((UNIT const*)pLocal1);
    if (nLocal2 >= 16)
    {
        return;
    }
    Object_140611610* pLocal3 = (Object_140611610*)MONSTER_GetAnimRecord(pArg1);
    if (!pLocal3)
    {
        return;
    }
    MONSTER_UpdateFrame(pArg1);
    int nLocal4 = 0;
    switch (pLocal3->n00)
    {
    case 1:
    {
        nLocal4 = UNITMODE_UpdateUnitPath(pArg1, 1);
    }
    default:
    {
            Object_140611610_2 tLocal7;
        if (nLocal2 == 1)
        {
            void* pLocal5 = UnitGetPath((UNIT*)pLocal1);
            if (pLocal5 && PATH_GetTargetUnit((D2DynamicPathStrc*)pLocal5))
            {
                    Object_140611610_1 tLocal6;
                PATH_GetTargetTypeAndGUID(pLocal5, (Object_1409E91D0_1*)(&tLocal6), (Object_1409E91D0_2*)(&tLocal7));
                void* pLocal8 = UnitGetFromId(tLocal7.n00, tLocal6.n00);
                PATH_SetPathTarget(pLocal5, pLocal8);
                if (pLocal8)
                {
                    sub_00000001409EA070((UNIT*)pLocal1);
                }
            }
            else
            {
                sub_00000001409EA070((UNIT*)pLocal1);
            }
            if (UnitGetMode((UNIT const*)pLocal1) != 1)
            {
                void* pLocal9 = sub_00000001403A9220((sub_00000001403A9220_Object*)sub_0000000140A2E750());
                    Object_140611610_3 tLocal10;
                tLocal10.p00 = pLocal1;
                tLocal10.n08 = 1;
                tLocal10.n0C = UnitGetMode((UNIT const*)pLocal1);
                sub_00000001403A8BE0(pLocal9, &tLocal10);
            }
        }
        unsigned char nLocal11 = UnitGetGameVersion((UNIT const*)pLocal1);
        Object_140611610_4* pLocal12 = (Object_140611610_4*)DATATBLS_GetMonStatsTxtRecord(nLocal11, (short)UnitGetClassEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x5E9));
        if (!pLocal12)
        {
            break;
        }
        if (pLocal12->a3C[1] & ((int*)gdwBitMasks)[1] && !sub_00000001403A8D60(nLocal11, UnitGetClassEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x5EE), 13) && UnitGetMode((UNIT const*)pLocal1) == 1 && !sub_00000001409F5900(pLocal1) && UnitGetClassEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x5EF) != 537 && UnitGetClassEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x5F0) != 538 && UnitGetClassEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x5F1) != 539 && UnitGetClassEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x5F2) != 146)
        {
            void* pLocal13 = UnitGetControl(UnitGetControlIndex());
            if (pLocal13 && (unsigned int)sub_00000001409A2640((UNIT*)pLocal1, (UNIT*)pLocal13) < 7)
            {
                void* pLocal14 = UNITS_GetSeed((UNIT*)pLocal1);
                if (pLocal14 && sub_0000000140491090((D2SeedStrc*)pLocal14, 100) < 10)
                {
                    void* pLocal15 = UnitGetPath((UNIT*)pLocal1);
                    if (pLocal15)
                    {
                        tLocal7.n04 = UnitGetGameY((UNIT*)pLocal13);
                        tLocal7.n08 = UnitGetGameX((UNIT*)pLocal13);
                        PATH_SetDirectionToPoint((void**)pLocal15, tLocal7.n08, tLocal7.n04, 0);
                    }
                }
            }
        }
        tLocal7.n0C = sub_0000000140615980((UNIT*)pLocal1, (Object_140615980_2*)pLocal3);
        int nLocal16 = 0;
        switch (pLocal3->n08)
        {
        case 1:
        {
            nLocal16 = nLocal4;
            break;
        }
        case 2:
        case 3:
        {
            nLocal16 = tLocal7.n0C;
            break;
        }
        case 4:
        {
            if (nLocal4 && sub_00000001409FB4E0((UNIT*)pLocal1))
            {
                nLocal16 = 1;
            }
        }
        }
        MONSTER_HandleSkillEvent((UNIT*)pLocal1);
        sub_0000000140692120(pLocal1);
        void* pLocal17 = UnitGetPath((UNIT*)pLocal1);
        if (pLocal17)
        {
            sub_00000001409E98A0((Object_1409E98A0*)pLocal17, sub_0000000140369130());
        }
        if (nLocal16)
        {
            MONSTER_HandleAttackEvent((UNIT*)pLocal1);
        }
        if (!pArg1->dwAnimMode && pArg1->dwClassId == 528 && sub_00000001409F4680(pLocal1))
        {
            sub_00000001409F46B0(pLocal1, 0);
            tLocal7.n10 = UnitGetGameY((UNIT*)pLocal1);
            tLocal7.n14 = UnitGetGameX((UNIT*)pLocal1);
            sub_000000014039B510(478, tLocal7.n14, tLocal7.n10, 2, 0);
        }
        if (sub_00000001409D25A0(pLocal1))
        {
            sub_00000001407042E0((UNIT*)pLocal1);
        }
        UNITSND_UpdateModeSound((UNIT*)pLocal1);
        sub_00000001404B0E40(pLocal1);
    }
    }
}

// 0x0000000140611B80
void sub_0000000140611B80(void* pArg1)
{
    if (!pArg1 || UnitGetType((UNIT*)pArg1) != 1)
    {
        return;
    }
    if (StatsGetState((UNIT*)pArg1, 1) && !UnitIsDead((UNIT*)pArg1))
    {
        return;
    }
    int nLocal1 = UnitGetMode((UNIT const*)pArg1);
    if (nLocal1 >= 16)
    {
        return;
    }
    Object_140611B80* pLocal2 = (Object_140611B80*)MONSTER_GetAnimRecord((UNIT*)pArg1);
    if (!pLocal2)
    {
        return;
    }
    sub_0000000140615550((UNIT*)pArg1);
    switch (pLocal2->n00)
    {
    case 1:
        sub_000000014049B770(pArg1, 1);
    default:
    {
        unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pArg1);
        void* pLocal4 = ((void*)DATATBLS_GetMonStatsTxtRecord(nLocal3, (short)UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x671)));
        if (!pLocal4)
        {
            break;
        }
        sub_0000000140615BD0((UNIT*)pArg1, (Object_140615BD0*)pLocal2);
        void* pLocal5 = UnitGetPath((UNIT*)pArg1);
        if (pLocal5)
        {
            sub_00000001409E98A0((Object_1409E98A0*)pLocal5, sub_0000000140369130());
        }
    }
    }
}

// 0x0000000140611CB0
void sub_0000000140611CB0(int nArg1, UNIT* pArg2, Object_140611CB0_1* pArg3, int nArg4)
{
    pArg2 || (_wassert(L"ptUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x7DA), 0);
    int nLocal1 = UnitGetControlIndex();
    void* pLocal2 = pArg2;
    D2DynamicPathStrc* pLocal3 = (D2DynamicPathStrc*)UnitGetPath((UNIT*)pLocal2);
    if (pArg2->dwAnimMode == 13)
    {
        sub_0000000140A658C0(pLocal3);
        PATH_ResetToPreviousType(pLocal3);
    }
    if (!UnitIsDead((UNIT*)pLocal2))
    {
        sub_00000001409EA300(pLocal2);
    }
    else
    {
        if (nArg1 != 8 && nArg1 != 9)
        {
            sub_00000001409E8410((UNIT*)pLocal2, 0);
            MONSTER_SetMonsterLight((UNIT*)pLocal2);
            sub_00000001409F4060((UNIT*)pLocal2, 0);
        }
    }
    int nLocal4 = 0;
    int nLocal6;
    if (nArg1 != 19 && nArg1 != 22 && nArg1 != 21 && pArg3)
    {
        nLocal4 = 1;
        if (pArg3->n18 > 0)
        {
            int nLocal5 = pArg3->n18;
            PATH_SetType(pLocal3, nLocal5);
            if (nArg1 == 20)
            {
                PATH_SetNewDistance(pLocal3, *(unsigned char*)((char*)pArg3 + 40));
                PATH_SetStepNum(pLocal3, (unsigned char)(sub_0000000140618670((void*)pArg3->n10)));
            }
        }
        UNITS_SetUsedSkill((UNIT*)pLocal2, 0, -1);
        nLocal6 = pArg3->n00;
        sub_00000001406920C0(pLocal2);
    }
    unsigned char nLocal7 = UnitGetGameVersion((UNIT const*)pLocal2);
    void* pLocal8 = (void*)(DATATBLS_GetMonStatsTxtRecord(nLocal7, UnitGetClassEx((UNIT*)pLocal2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x812)));
    if (!pLocal8)
    {
        return;
    }
    Object_140611CB0_6* pLocal9 = (Object_140611CB0_6*)sub_00000001403A83B0(nLocal7, UnitGetClassEx((UNIT*)pLocal2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x817));
    if (!pLocal9)
    {
        return;
    }
    short nLocal10 = sub_00000001403A8E10(nLocal7, sub_00000001403A8EA0((UNIT*)pLocal2));
    Object_140611CB0_3* pLocal11 = (Object_140611CB0_3*)((void**)g_0000000145C50F10 + nArg1);
    switch (nArg1)
    {
    case 1:
    case 23:
    {
        sub_000000014049F0B0(nLocal7, UnitGetClassEx((UNIT*)pLocal2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x82A), 2) || (_wassert(L"MonsterClassHasMode(ver, UnitGetClass(hUnit), MMODE_WALK)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x82A), 0);
        pArg3 || (_wassert(L"ptParams", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x82C), 0);
        sub_00000001409EA000((UNIT*)pLocal2, 1);
        PATH_SetNewDistance(pLocal3, *(unsigned char*)((char*)pArg3 + 40));
        unsigned char nLocal12 = sub_0000000140616590(pLocal2, pArg3, nArg4, *(unsigned short*)((char*)pArg3 + 0), *(unsigned short*)((char*)pArg3 + 8));
        if (nLocal12)
        {
            unsigned char nLocal13 = 0;
            if (nArg1 == 1)
            {
                nLocal13 = sub_000000014049CD50(pLocal2, 2);
            }
            else
            {
                nLocal13 = sub_000000014049CD50(pLocal2, 15);
            }
            if (!nLocal13 && !pLocal3->nA0)
            {
                UnitUpdateAnimRateAndVel((UNIT*)pLocal2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x845);
            }
        }
        else
        {
            sub_00000001406143C0(pArg2);
        }
        break;
    }
    case 0:
    case 24:
    {
        sub_000000014049F0B0(nLocal7, UnitGetClassEx((UNIT*)pLocal2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x855), 2) || (_wassert(L"MonsterClassHasMode(ver, UnitGetClass(hUnit), MMODE_WALK)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x855), 0);
        pArg3 || (_wassert(L"ptParams", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x857), 0);
        sub_00000001409EA000((UNIT*)pLocal2, 1);
        nLocal6 = pArg3->n00;
        sub_00000001403A02A0(pLocal2, nLocal6, *(int*)((char*)pArg3 + 8));
        unsigned char nLocal14 = (unsigned char)sub_00000001406166C0((UNIT*)pLocal2, pArg3, nArg4, nLocal6, *(int*)((char*)pArg3 + 8));
        if (nLocal14)
        {
            unsigned char nLocal15 = 0;
            if (!nArg1)
            {
                nLocal15 = sub_000000014049CD50(pLocal2, 2);
            }
            else
            {
                nLocal15 = sub_000000014049CD50(pLocal2, 15);
            }
            if (!nLocal15 && !pLocal3->nA0)
            {
                UnitUpdateAnimRateAndVel((UNIT*)pLocal2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x870);
            }
        }
        else
        {
            sub_00000001406143C0(pArg2);
        }
        break;
    }
    case 5:
    case 10:
    case 13:
    case 15:
    case 16:
    case 27:
    case 29:
    {
        pArg3 || (_wassert(L"ptParams", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x882), 0);
        sub_00000001409EA000((UNIT*)pLocal2, 0);
        nLocal6 = pArg3->n00;
        if (nLocal10 == 231)
        {
            break;
        }
        sub_00000001403A02A0(pLocal2, nLocal6, *(int*)((char*)pArg3 + 8));
        if (nLocal10 == 304 && nArg1 == 10)
        {
            void* pLocal16 = UnitGetEnemy((UNIT*)pLocal2);
            CUNIT_SetOverlayWithSound(pLocal16, 169, 0);
        }
        CUNIT_SetPathTargetToTargetUnit(pLocal2, 0);
        if (nLocal10 == 110)
        {
            MONSTER_UpdateCollisionForMode(nArg1, (UNIT*)pLocal2, pArg3);
        }
        if (nLocal10 == 154 && nArg1 == 13)
        {
            sub_00000001409E8B00(UnitGetPath((UNIT*)pLocal2), 56);
        }
        if (UnitGetClassEx((UNIT*)pLocal2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x899) == 405 && nArg1 == 13)
        {
            sub_00000001409E8B00(UnitGetPath((UNIT*)pLocal2), 52);
        }
        if (UnitGetClassEx((UNIT*)pLocal2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x89B) == 405 && nArg1 == 15)
        {
            sub_00000001409E8B00(UnitGetPath((UNIT*)pLocal2), 48);
        }
        if (nLocal10 == 155 && nArg1 == 13)
        {
            sub_00000001409E8B00(UnitGetPath((UNIT*)pLocal2), 52);
        }
        if (nLocal10 == 178 && nArg1 == 13)
        {
            sub_00000001409E8B00(UnitGetPath((UNIT*)pLocal2), 4);
        }
        sub_000000014049CD50(pLocal2, pLocal11->n00);
        if (sub_0000000140ADB6F0((UNIT*)pLocal2, (Object_140ADB6F0*)pLocal11))
        {
            sub_00000001406166C0((UNIT*)pLocal2, pArg3, nArg4, nLocal6, *(int*)((char*)pArg3 + 8));
        }
        break;
    }
    case 4:
    case 11:
    case 12:
    case 14:
    case 17:
    case 26:
    case 28:
        pArg3 || (_wassert(L"ptParams", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x8B4), 0);
        sub_00000001409EA000((UNIT*)pLocal2, 0);
        UNITS_SetTargetUnitForDynamicUnit((UNIT*)pLocal2, 0);
        if ((pArg3->n00 || *(int*)((char*)pArg3 + 8)) && (pArg3->n00 != UnitGetGameX((UNIT*)pLocal2) || *(int*)((char*)pArg3 + 8) != UnitGetGameY((UNIT*)pLocal2)))
        {
            UNITS_UpdateDirectionAndSpeed((UNIT*)pLocal2, pArg3->n00, *(int*)((char*)pArg3 + 8));
        }
        sub_000000014049CD50(pLocal2, pLocal11->n00);
        if (sub_0000000140ADB6F0((UNIT*)pLocal2, (Object_140ADB6F0*)pLocal11))
        {
            sub_0000000140616590(pLocal2, pArg3, nArg4, *(unsigned short*)((char*)pArg3 + 0), *(unsigned short*)((char*)pArg3 + 8));
        }
        if (nLocal10 == 110)
        {
            MONSTER_UpdateCollisionForMode(nArg1, (UNIT*)pLocal2, pArg3);
        }
        break;
    case 6:
    {
        if (!pArg3)
        {
            break;
        }
        int nLocal17 = (int)(pArg3->n10 & 128);
        sub_0000000140692050(pLocal2, nLocal17);
        pArg3->n10 &= 127;
        if (pArg3->n10 > 1)
        {
            ++pArg3->n10;
        }
        int nLocal18 = 1;
        if (*(int*)((char*)pArg3 + 16))
        {
            int nLocal19 = StatsGetCurrentStat((UNIT*)pLocal2, 6, 0) >> 8;
            if (nLocal19 == *(int*)((char*)pArg3 + 16))
            {
                nLocal18 = 0;
            }
            else
            {
                STATLIST_SetUnitStat((UNIT*)pLocal2, 6, *(int*)((char*)pArg3 + 16) << 8, 0);
            }
        }
        sub_00000001409EA000((UNIT*)pLocal2, 0);
        UnitSetNodeIndex((UNIT*)pLocal2, pArg3->n30);
        sub_0000000140A658C0(pLocal3);
        sub_000000014049CD50(pLocal2, 3);
        if (nLocal18)
        {
            sub_000000014060FFE0(pLocal2, 1, 0);
        }
        sub_000000014039F4E0(pLocal2);
        sub_0000000140692150(pLocal2);
        break;
    }
    case 19:
    {
        pArg3 || (_wassert(L"ptParams", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x8FB), 0);
        int nLocal20 = (int)(pArg3->n08 & 128);
        sub_0000000140692050(pLocal2, nLocal20);
        pArg3->n08 &= 127;
        if (pArg3->n08 > 1)
        {
            ++pArg3->n08;
        }
        if (pArg3->n08)
        {
            STATLIST_SetUnitStat((UNIT*)pLocal2, 6, ((int(*)(void*))sub_0000000140382210)((void*)(pArg3->n08 << 8)), 0);
        }
        UnitSetNodeIndex((UNIT*)pLocal2, pArg3->n00);
        sub_000000014060FFE0(pLocal2, 1, 1);
        sub_000000014039F4E0(pLocal2);
        sub_000000014049CDE0((UNIT*)pLocal2, 13);
        sub_00000001404B0730(pLocal2, 13, 1);
        sub_0000000140692150(pLocal2);
        break;
    }
    case 20:
        pArg3 || (_wassert(L"ptParams", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x918), 0);
        if (pArg3->n28)
        {
            STATLIST_SetUnitStat((UNIT*)pLocal2, 6, ((int(*)(void*))sub_0000000140382210)((void*)(pArg3->n28 << 8)), 0);
        }
        UnitSetNodeIndex((UNIT*)pLocal2, pArg3->n30);
        sub_00000001409EA000((UNIT*)pLocal2, 0);
        sub_0000000140A658C0(pLocal3);
        PATH_SetType(pLocal3, 11);
        PATH_SetDist((Object_1409E97E0*)pLocal3, *(unsigned char*)((char*)pArg3 + 16));
        PATH_SetTargetPos((Object_1409E8EF0*)pLocal3, pArg3->n00, *(int*)((char*)pArg3 + 8));
        sub_0000000140616590(pLocal2, pArg3, nArg4, *(unsigned short*)((char*)pArg3 + 0), *(unsigned short*)((char*)pArg3 + 8));
        sub_000000014049CD50(pLocal2, 13);
        break;
    case 18:
        pArg3 || (_wassert(L"ptParams", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x92F), 0);
        sub_00000001409EA000((UNIT*)pLocal2, 0);
        sub_0000000140A658C0(pLocal3);
        sub_00000001403A02A0(pLocal2, pArg3->n00, *(int*)((char*)pArg3 + 8));
        CUNIT_SetPathTargetToTargetUnit(pLocal2, 0);
        sub_000000014049CD50(pLocal2, 6);
        break;
    case 8:
    {
        sub_00000001409EA000((UNIT*)pLocal2, 0);
        UnitSetNodeIndex((UNIT*)pLocal2, pArg3->n30);
        void* pLocal21 = sub_0000000140488E00(nLocal1);
        if (pLocal21 == pLocal2)
        {
            bool nLocal22 = 0;
            if (sub_000000014036BA00() & 8 || sub_000000014036BA10() & 8)
            {
                D2SkillStrc* pLocal23 = (D2SkillStrc*)UNITS_GetUsedSkill(UnitGetControl(UnitGetControlIndex()));
                nLocal22 = !pLocal23 || !(((unsigned char*)&pLocal23->pSkillsTxt->anFlags)[5] & ((int*)gdwBitMasks)[1]);
            }
            if (nLocal22)
            {
                sub_000000014036ADF0();
                SELECT_RefreshHoverUnit(nLocal1, 0);
            }
            else
            {
                SELECT_ClearSelection(nLocal1);
            }
        }
        STATLIST_SetUnitStat((UNIT*)pLocal2, 6, 0, 0);
        if (sub_00000001409D2F20(pLocal2))
        {
            sub_00000001409F4060((UNIT*)pLocal2, 1);
            sub_00000001409F4840(pLocal2, 1);
            sub_00000001409F4720((UNIT*)pLocal2, 0);
        }
        if (sub_00000001409D2ED0(pLocal2))
        {
            MONSTER_CreateDeathMissiles((UNIT*)pLocal2);
            int nLocal24 = UnitGetNodeIndex((UNIT*)pLocal2) & 15;
            UnitSetNodeIndex((UNIT*)pLocal2, nLocal24 | 160);
        }
        if (!(pLocal9->a04[2] & ((int*)gdwBitMasks)[3]))
        {
            sub_00000001409E8340((UNIT*)pLocal2, 0);
        }
        Object_140611CB0_7* pLocal25 = (Object_140611CB0_7*)DATATBLS_GetMonStatsTxtRecord(nLocal7, UnitGetClassEx((UNIT*)pLocal2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x96A));
        if (!pLocal25)
        {
            return;
        }
        switch (pLocal25->n1F8)
        {
        case 1:
        {
            if ((short)pLocal25->a5A[0] >= 0 && (short)pLocal25->a5A[0] < DataTablesGetMonsterCount(nLocal7))
            {
                short nLocal26 = (short)UnitGetClassEx((UNIT*)pLocal2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x979);
                int nLocal27 = UnitGetGameY((UNIT*)pLocal2);
                int nLocal28 = UnitGetGameX((UNIT*)pLocal2);
                void* pLocal29 = sub_000000014039B510(nLocal26, nLocal28, nLocal27, 1, 0);
                sub_00000001409F4720((UNIT*)pLocal29, 0);
                UnitSetNodeIndex((UNIT*)pLocal29, UnitGetNodeIndex((UNIT*)pLocal2));
                sub_000000014049CD50(pLocal29, 0);
                unsigned short nLocal30 = pLocal25->a5A[0];
                sub_0000000140610320((UNIT*)pLocal2, nLocal30);
            }
        }
        }
        switch ((int)nLocal10)
        {
        case 127:
            CUNIT_SetOverlayWithSound(pLocal2, 79, 0);
            sub_000000014049CD50(pLocal2, 0);
            break;
        case 190:
            if (pArg2->dwAnimMode == 14)
            {
                sub_000000014049CDA0(pLocal2, 0);
                sub_00000001409F5610((UNIT*)pLocal2, 14);
            }
            else
            {
                sub_000000014049CD50(pLocal2, 0);
            }
            break;
        case 238:
            CUNIT_SetOverlayWithSound(pLocal2, 78, 0);
            sub_000000014049CD50(pLocal2, 0);
            break;
        case 247:
            CUNIT_SetOverlayWithSound(pLocal2, 82, 0);
            sub_000000014049CD50(pLocal2, 0);
            break;
        case 110:
            CUNIT_SetOverlayWithSound(pLocal2, 146, 0);
            sub_000000014049CD50(pLocal2, 0);
            if (sub_00000001405F1040((UNIT*)pLocal2))
            {
                GFXUTIL_ReplaceMotionFlag1With8((UNIT*)pLocal2);
                GFXUTIL_SetMotionFlagMask((UNIT*)pLocal2, 0);
                GFXUTIL_SetMotionVectorB((UNIT*)pLocal2, 0, 0, -16, 1);
                GFXUTIL_SetMotionVectorC(pLocal2, 0, 0, 0, 0);
            }
            break;
        case 258:
        case 261:
            CUNIT_SetOverlayWithSound(pLocal2, 157, 0);
            sub_000000014049CD50(pLocal2, 0);
            break;
        case 356:
            sub_0000000140704FD0((UNIT*)pLocal2, 328, 0, 1, sub_000000014036B240());
            sub_000000014049CD50(pLocal2, 0);
            break;
        case 351:
        case 352:
        case 353:
            sub_000000014053C370(pLocal2);
            CUNIT_SetOverlayWithSound(pLocal2, UnitGetClassEx((UNIT*)pLocal2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x9B8) - 173, 0);
            sub_000000014049CD50(pLocal2, 0);
            break;
        case 284:
                Object_140611CB0_8 tLocal31;
            memset(&tLocal31, 0, 56);
            tLocal31.n00 = 216;
            tLocal31.n20 = 1;
            sub_0000000140611CB0(21, pArg2, (Object_140611CB0_1*)(&tLocal31), 0);
            break;
        case 118:
            CUNIT_SetOverlayWithSound(pLocal2, 184, 0);
            sub_000000014049CD50(pLocal2, 0);
            break;
        case 360:
        case 558:
            CUNIT_SetOverlayWithSound(pLocal2, 185, 0);
            sub_000000014049CD50(pLocal2, 0);
            break;
        case 310:
        case 311:
        case 312:
            CUNIT_SetOverlayWithSound(pLocal2, 187, 0);
            sub_000000014049CD50(pLocal2, 0);
            break;
        case 212:
            CUNIT_SetOverlayWithSound(pLocal2, 188, 0);
            CUNIT_SetOverlayWithSound(pLocal2, 189, 0);
            sub_000000014049CD50(pLocal2, 0);
            break;
        case 453:
        {
            unsigned char nLocal32 = (unsigned char)sub_00000001409FBE30((UNIT*)pLocal2);
            nLocal32 = (unsigned char)sub_0000000140ADBB00(nLocal32);
            switch (nLocal32 % 4)
            {
            case 0:
                SOUNDINST_PlaySound(0x51C, (UNIT*)pLocal2, 0, 0, 0);
                break;
            case 1:
                SOUNDINST_PlaySound(0x51F, (UNIT*)pLocal2, 0, 0, 0);
                break;
            case 2:
                SOUNDINST_PlaySound(0x522, (UNIT*)pLocal2, 0, 0, 0);
                break;
            case 3:
                SOUNDINST_PlaySound(0x525, (UNIT*)pLocal2, 0, 0, 0);
            }
            sub_000000014049CD50(pLocal2, 0);
            break;
        }
        case 461:
            CUNIT_SetOverlayWithSound(pLocal2, 204, 0);
            SOUNDINST_PlaySound(0x973, (UNIT*)pLocal2, 0, 0, 0);
            sub_000000014049CD50(pLocal2, 0);
            break;
        case 425:
        case 426:
        case 427:
        {
            int nLocal33 = sub_000000014036B240();
            int nLocal34 = UnitGetGameY((UNIT*)pLocal2);
            int nLocal35 = UnitGetGameX((UNIT*)pLocal2);
            MISSILE_SubmitMissileRequest(pLocal2, 470, nLocal35, nLocal34, 0, 1, nLocal33, 0, 0);
            sub_000000014049CD50(pLocal2, 0);
            SOUNDINST_PlaySound(790, (UNIT*)pLocal2, 0, 0, 0);
            break;
        }
        case 497:
            switch (UnitGetClassEx((UNIT*)pLocal2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x9FB))
            {
            case 497:
            case 499:
                CUNIT_SetOverlayWithSound(pLocal2, 225, 0);
                break;
            case 498:
                CUNIT_SetOverlayWithSound(pLocal2, 226, 0);
            }
            sub_000000014049CD50(pLocal2, 0);
            break;
        case 469:
        case 474:
            CUNIT_SetOverlayWithSound(pLocal2, 229, 0);
            sub_000000014049CD50(pLocal2, 0);
            break;
        case 441:
            sub_00000001409E8B00(pLocal3, (unsigned char)((PATH_GetDirection(pLocal3) + 32) % 64));
            sub_000000014049CD50(pLocal2, 0);
            break;
        case 570:
        {
            int nLocal36 = sub_000000014036B240();
            int nLocal37 = UnitGetGameY((UNIT*)pLocal2);
            int nLocal38 = UnitGetGameX((UNIT*)pLocal2);
            MISSILE_SubmitMissileRequest(pLocal2, 614, nLocal38, nLocal37, 0, 1, nLocal36, 0, 0);
        }
        case 559:
            sub_00000001409F4060((UNIT*)pLocal2, 1);
            sub_00000001409F4840(pLocal2, 1);
            sub_000000014049CD50(pLocal2, 12);
            break;
        case 417:
        case 418:
            CUNIT_SetOverlayWithSound(pLocal2, 271, 0);
            sub_000000014049CD50(pLocal2, 0);
            break;
        default:
            sub_000000014049CD50(pLocal2, 0);
        }
        if (!sub_00000001409F45E0(pLocal2) && !UnitTestFlag((UNIT*)pLocal2, 0x80000000))
        {
            sub_00000001403ACB30(UnitGetControlIndex(), (UNIT*)pLocal2, 6, 1);
        }
        if (MONSTERS_IsBoss((Object_140ADBD30*)pLocal8, (UNIT*)pLocal2))
        {
            sub_0000000140618F90((Object_140618F90*)sub_00000001406167D0());
        }
        sub_00000001409F4720((UNIT*)pLocal2, 0);
        sub_000000014039F370((UNIT*)pLocal2);
        break;
    }
    case 9:
    {
        sub_00000001409EA000((UNIT*)pLocal2, 0);
        void* pLocal39 = UnitGetControl(UnitGetControlIndex());
        if (!(pLocal9->a04[2] & ((int*)gdwBitMasks)[3]))
        {
            sub_00000001409E8340((UNIT*)pLocal2, 0);
        }
        STATLIST_SetUnitStat((UNIT*)pLocal2, 6, 0, 0);
        if (UnitGetEnemy((UNIT*)pLocal39) == pLocal2)
        {
            UNITS_SetTargetUnitForDynamicUnit((UNIT*)pLocal39, 0);
        }
        if (nLocal10 == 284 && UnitGetMode((UNIT const*)pLocal2) == 14)
        {
            void* pLocal40 = SKILLS_GetHighestLevelSkillFromUnitAndId(pLocal2, 216, 0);
            UNITS_SetUsedSkill((UNIT*)pLocal2, pLocal40, sub_000000014036B240());
        }
        else
        {
            sub_000000014049CD50(pLocal2, 12);
            CUNIT_MarkUnitDead((UNIT*)pLocal2);
        }
        if ((short)UnitGetClassEx((UNIT*)pLocal2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0xA51) != 211 && nLocal10 != 497 && nLocal10 != 417 && nLocal10 != 418)
        {
            sub_000000014053C370(pLocal2);
        }
        if (nLocal10 == 435)
        {
            int nLocal41 = sub_000000014036B240();
            int nLocal42 = UnitGetGameY((UNIT*)pLocal2);
            int nLocal43 = UnitGetGameX((UNIT*)pLocal2);
            void* pLocal44 = MISSILE_SubmitMissileRequest(pLocal2, 424, nLocal43, nLocal42, 0, 1, nLocal41, 0, 0);
            CUNIT_MarkUnitDead((UNIT*)pLocal44);
        }
        switch ((int)nLocal10)
        {
        case 344:
        case 351:
        case 352:
        case 353:
        case 356:
        case 357:
        case 417:
        case 418:
        case 419:
        case 420:
        case 421:
        case 422:
        case 423:
        case 424:
        case 428:
        case 559:
        case 570:
            sub_00000001409F4060((UNIT*)pLocal2, 1);
        }
        sub_00000001409F4720((UNIT*)pLocal2, 0);
        sub_00000001409F4840(pLocal2, 1);
        if (sub_00000001409D2F70(pLocal2) || sub_00000001409D2F20(pLocal2) || (MonsterIsHireable((UNIT*)pLocal2) && DungeonTestRoomTown((Room*)UnitGetRoom((UNIT*)pLocal2))))
        {
            sub_00000001409F4060((UNIT*)pLocal2, 1);
            sub_00000001409F4840(pLocal2, 1);
            UNITS_SetUnitFlag04((UNIT*)pLocal2, 0);
        }
        sub_000000014039F370((UNIT*)pLocal2);
        break;
    }
    case 7:
    {
        sub_00000001409EA000((UNIT*)pLocal2, 0);
        if (pArg3 && *(int*)((char*)pArg3 + 16))
        {
            STATLIST_SetUnitStat((UNIT*)pLocal2, 6, *(int*)((char*)pArg3 + 16) << 8, 0);
        }
        if (sub_00000001409F5900(pLocal2))
        {
            sub_00000001409F4720((UNIT*)pLocal2, 1);
        }
        else
        {
            int nLocal45 = pLocal9->a04[0] & ((int*)gdwBitMasks)[3];
            sub_00000001409F4720((UNIT*)pLocal2, nLocal45);
        }
        sub_00000001409F4840(pLocal2, !(pLocal9->a04[1] & ((int*)gdwBitMasks)[6]));
        sub_000000014039EC20((UNIT*)pLocal2);
        if (pArg3)
        {
            ((float(*)(void*, unsigned short, unsigned short, int, int, int))sub_000000014049CF60)(pLocal2, *(unsigned short*)((char*)pArg3 + 0), *(unsigned short*)((char*)pArg3 + 8), 0, 0, 0);
        }
        if (!pArg3 || (sub_000000014041DF40(UnitGetGameX((UNIT*)pLocal2) - pArg3->n00) < 1 && sub_000000014041DF40(UnitGetGameY((UNIT*)pLocal2) - *(int*)((char*)pArg3 + 8)) < 1))
        {
            sub_00000001406143C0(pArg2);
            break;
        }
        if (UNITMODE_SetPathTargetPos(pArg2, pArg3->n00, *(int*)((char*)pArg3 + 8)) && !StatsGetState(pArg2, 143) && sub_000000014049F0B0(nLocal7, UnitGetClassEx((UNIT*)pLocal2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0xAA6), 2))
        {
            sub_000000014049CD50(pLocal2, 2);
        }
        else
        {
            sub_00000001406143C0(pArg2);
        }
        break;
    }
        int nLocal46;
        void* pLocal47;
        int nLocal48;
    case 22:
    {
        pArg3 || (_wassert(L"ptParams", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0xAAD), 0);
        sub_00000001409EA000((UNIT*)pLocal2, 0);
        nLocal46 = pArg3->n00;
        if (!sub_00000001409F5900(pLocal2) || sub_000000014060FB00((int*)pLocal2) != UnitGetControl(UnitGetControlIndex()))
        {
            SKILLS_AssignSkill((UNIT*)pLocal2, nLocal46, pArg3->n20, 0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0xAB4);
        }
        pLocal47 = SKILLS_GetHighestLevelSkillFromUnitAndId(pLocal2, nLocal46, 0);
        UNITS_SetUsedSkill((UNIT*)pLocal2, pLocal47, sub_000000014036B240());
        nLocal48 = SKILLS_GetSkillModeFromUnit(pLocal2, (Object_1409D4600*)pLocal47);
        if (nLocal48 == 14)
        {
            MONSTER_ReplaySequence((UNIT*)pLocal2);
        }
        *(int*)((char*)pArg3 + 8) = -1;
        if (g_0000000149947545 && nArg4)
        {
                Object_140611CB0_9 tLocal49;
            tLocal49.n00 = 0;
            tLocal49.n02 = 0;
            sub_0000000140616340(pArg2, pArg3, (Object_140616340_7*)(&tLocal49));
        }
        sub_000000014049CD50(pLocal2, nLocal48);
        sub_0000000140703D90((UNIT*)pLocal2, (Object_140703D90*)pArg3);
        break;
    }
    case 21:
    {
        pArg3 || (_wassert(L"ptParams", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0xACD), 0);
        sub_00000001409EA000((UNIT*)pLocal2, 0);
        UNITS_SetTargetUnitForDynamicUnit((UNIT*)pLocal2, 0);
        nLocal46 = pArg3->n00;
        if (!sub_00000001409F5900(pLocal2) || sub_000000014060FB00((int*)pLocal2) != UnitGetControl(UnitGetControlIndex()))
        {
            SKILLS_AssignSkill((UNIT*)pLocal2, nLocal46, pArg3->n20, 0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0xAD6);
        }
        pLocal47 = SKILLS_GetHighestLevelSkillFromUnitAndId(pLocal2, nLocal46, 0);
        UNITS_SetUsedSkill((UNIT*)pLocal2, pLocal47, sub_000000014036B240());
        nLocal48 = SKILLS_GetSkillModeFromUnit(pLocal2, (Object_1409D4600*)pLocal47);
        if (nLocal48 == 14)
        {
            MONSTER_ReplaySequence((UNIT*)pLocal2);
        }
        *(int*)((char*)pArg3 + 8) = -1;
        if (g_0000000149947545 && nArg4)
        {
                Object_140611CB0_10 tLocal50;
            tLocal50.n00 = 0;
            tLocal50.n02 = 0;
            sub_0000000140616340(pArg2, pArg3, (Object_140616340_7*)(&tLocal50));
        }
        sub_000000014049CD50(pLocal2, nLocal48);
        sub_0000000140704010(pLocal2, (Object_140704010*)pArg3);
        break;
    }
    default:
        sub_00000001409EA000((UNIT*)pLocal2, 0);
        sub_00000001406143C0(pArg2);
    }
    if (nLocal4 && pArg3 && pArg3->n20)
    {
        int nLocal51 = StatsGetCurrentStat((UNIT*)pLocal2, 67, 0);
        if (nLocal51 != pArg3->n20)
        {
            sub_0000000140912270((UNIT*)pLocal2);
            int nLocal52 = pArg3->n20 - nLocal51;
            sub_0000000140912830((UNIT*)pLocal2, 67, nLocal52, 0);
            UnitUpdateAnimRateAndVel((UNIT*)pLocal2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0xAFC);
        }
    }
    sub_00000001406920F0(pLocal2);
}

// 0x0000000140614100
int MonsterGetMonInteract(void* pArg1)
{
    Object_140614100* pLocal1 = (Object_140614100*)((void*)UnitGetMonsterData((UNIT*)pArg1));
    if (!pLocal1)
        return 0;
    return (int)(&pLocal1->n48);
}

// 0x0000000140614140
int sub_0000000140614140(void* pArg1)
{
    Object_140614140* pLocal1 = (Object_140614140*)((void*)UnitGetMonsterData((UNIT*)pArg1));
    if (!pLocal1)
        return -1;
    return pLocal1->n54;
}

// 0x0000000140614180
void sub_0000000140614180(void* pArg1, int nArg2)
{
    Object_140614180* pLocal1 = (Object_140614180*)((void*)UnitGetMonsterData((UNIT*)pArg1));
    if (!pLocal1)
        return;
    pLocal1->n54 = nArg2;
}

// 0x00000001406141C0
int MonsterGetMonInteract2(void* pArg1)
{
    Object_1406141C0* pLocal1 = (Object_1406141C0*)((void*)UnitGetMonsterData((UNIT*)pArg1));
    if (!pLocal1)
        return 0;
    return (int)(&pLocal1->n4C);
}

// 0x0000000140614200
void sub_0000000140614200(void* pArg1, unsigned short nArg2)
{
    if (!pArg1)
    {
        return;
    }
    Object_140614200* pLocal1 = (Object_140614200*)((MonsterData*)UnitGetMonsterData((UNIT*)pArg1));
    if (!pLocal1)
    {
        return;
    }
    pLocal1->n32 = 0xFFFF;
    pLocal1->n34 = 0xFFFF;
    pLocal1->n36 = 0xFFFF;
    pLocal1->n38 = 0xFFFF;
    pLocal1->p40 = 0;
    pLocal1->n30 = nArg2;
    int nLocal2 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 103);
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pArg1);
    pLocal1->p00 = ((void*)DATATBLS_GetMonStatsTxtRecord(nLocal3, nLocal2));
}

// 0x00000001406142F0
void sub_00000001406142F0(void* pArg1)
{
    if (!pArg1)
        return;
    Object_1406142F0* pLocal1 = (Object_1406142F0*)UnitGetMonsterData((UNIT*)pArg1);
    if (!pLocal1)
        return;
    if (pLocal1->p40)
    {
        IAllocator_415AEB00* pLocal2 = bc::AllocatorInstance();
        void* pLocal4;
        (*(Object_1406142F0_1**)&pLocal2->pVtbl)->p20(pLocal2, pLocal4 = pLocal1->p40);
        pLocal1->p40 = nullptr;
    }
}

// 0x0000000140614380
void sub_0000000140614380(void* pArg1, int nArg2)
{
    Object_140614380* pLocal1 = (Object_140614380*)((void*)UnitGetMonsterData((UNIT*)pArg1));
    if (!pLocal1)
        return;
    pLocal1->n58 = nArg2;
}

// 0x00000001406143C0
static void sub_00000001406143C0(UNIT* pArg1)
{
    if (!pArg1)
        return;
    if (pArg1->dwUnitType != 1)
        return;
    if ((*(unsigned int*)&pArg1->dwAnimMode) >= 16)
        return;
    if ((*(unsigned int*)&pArg1->dwAnimMode) != 0 && (*(unsigned int*)&pArg1->dwAnimMode) != 12)
    {
        CUNIT_SetPathTargetToTargetUnit(pArg1, 0);
        UNITMODE_RecacheUnitPath(pArg1);
        ((bool(*)(void*, int))sub_000000014049CD50)(pArg1, 1);
    }
}

// 0x0000000140614440
static void MONSTER_OwnerMissileHit(UNIT* pArg1)
{
    UNIT* hMissile = (UNIT*)sub_000000014039A770(pArg1);
    if (!hMissile)
        return;
    (void)(UnitGetType(hMissile) == UNIT_MISSILE || (_wassert(L"UnitGetType(hMissile) == UNIT_MISSILE", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x170), 0));
    sub_00000001406198A0(hMissile, 0, 0);
}

// 0x00000001406144B0
static void MONSTER_CastRandomCurse(UNIT* pArg1)
{
    int nLocal1 = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg1)), 5);
    (void)(nLocal1 < 5 || (_wassert((wchar_t const*)L"nMissileIndex < scnCatapultMissiles", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 388), 0));
    int nLocal2 = g_0000000145C543F8[nLocal1];
    int nLocal3 = sub_000000014036B240();
    int nLocal4 = UnitGetGameY(pArg1);
    int nLocal5 = UnitGetGameX(pArg1);
    UNIT* pLocal6 = (UNIT*)MISSILE_SubmitMissileRequest(pArg1, nLocal2, nLocal5, nLocal4, 0, 1, nLocal3, 0, 0);
    if (pLocal6)
    {
        UNITS_StoreOwner((D2UnitStrc*)pLocal6, pArg1);
        UNITS_StoreOwner((D2UnitStrc*)pArg1, pLocal6);
        sub_00000001405F0EB0(pLocal6);
        GFXUTIL_SetMotionFlag10(pLocal6, 1);
        sub_00000001409F4060(pLocal6, 1);
    }
}

// 0x00000001406145E0
static void MONSTER_HandleMonsterEvent(void* pArg1, short nArg2)
{
    switch ((int)nArg2)
    {
    case 331:
    {
        void* pLocal1 = UnitGetControl(UnitGetControlIndex());
        if (pLocal1)
        {
            UNITS_SetTargetUnitForDynamicUnit((UNIT*)pArg1, pLocal1);
            CUNIT_SetPathTargetToTargetUnit(pArg1, 0);
        }
        break;
    }
    case 157:
    case 158:
    case 319:
        PATH_SetUnitCollisionPattern((UNIT*)pArg1, 5);
        PATH_SetMoveTestCollisionMask((D2DynamicPathStrc*)UnitGetPath((UNIT*)pArg1), 0);
        return;
    case 150:
        g_0000000149E887C0 = pArg1;
        break;
    case 344:
    {
        unsigned char nLocal2 = (unsigned char)((bool(*)(D2SeedStrc*, int))sub_0000000140491090)(UNITS_GetSeed(UnitGetControl(UnitGetControlIndex())), 64);
        void* pLocal3 = UnitGetPath((UNIT*)pArg1);
        sub_00000001409E9CF0(pLocal3, 1);
        PATH_SetDirection((D2DynamicPathStrc*)pLocal3, nLocal2);
        sub_00000001409E9CF0(pLocal3, 0);
        return;
    }
    case 497:
    case 498:
    case 499:
    case 500:
        MONSTER_CastRandomCurse((UNIT*)pArg1);
        return;
    case 413:
    {
        int nLocal4 = sub_000000014036B240();
        int nLocal5 = UnitGetGameY((UNIT*)pArg1);
        int nLocal6 = UnitGetGameX((UNIT*)pArg1);
        void* pLocal7 = MISSILE_SubmitMissileRequest(pArg1, 392, nLocal6, nLocal5, 0, 1, nLocal4, 0, 0);
        if (pLocal7)
        {
            UNITS_StoreOwner((D2UnitStrc*)pLocal7, (UNIT*)pArg1);
        }
        break;
    }
    case 570:
    {
        int nLocal8 = sub_000000014036B240();
        int nLocal9 = UnitGetGameY((UNIT*)pArg1);
        int nLocal10 = UnitGetGameX((UNIT*)pArg1);
        MISSILE_SubmitMissileRequest(pArg1, 613, nLocal10, nLocal9, 0, 1, nLocal8, 0, 0);
    }
    }
}

// 0x0000000140614990
static int MONSTER_CheckMonsterFacing(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (UnitGetType((UNIT*)pArg2) != 1)
    {
        return 0;
    }
    int nLocal1 = sub_00000001403A8EA0((UNIT*)pArg2);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    if (sub_00000001403A8E10(nLocal2, nLocal1) != 298)
    {
        return 0;
    }
    int nLocal3 = sub_00000001409A26A0((UNIT*)pArg1, (UNIT*)pArg2);
    if (nLocal3 > 1)
    {
        return 0;
    }
    unsigned char nLocal4 = (unsigned char)((bool(*)(void*))PATH_GetDirection)(UnitGetPath((UNIT*)pArg2));
    unsigned char nLocal5 = (unsigned char)sub_0000000140ADBB00(nLocal4);
    Object_140614990 tLocal6;
    *(unsigned char*)((char*)&tLocal6 + 16) = 6;
    tLocal6.n11 = 7;
    tLocal6.n12 = 0;
    tLocal6.n13 = 1;
    tLocal6.n14 = 2;
    tLocal6.n15 = 3;
    tLocal6.n16 = 4;
    tLocal6.n17 = 5;
    nLocal5 = tLocal6.a10[(unsigned int)nLocal5];
    int nLocal7;
    sub_0000000140ADBB40(nLocal5, &nLocal7, (int*)(&tLocal6));
    tLocal6.n04 = UnitGetGameX((UNIT*)pArg2) + nLocal7 * 3;
    tLocal6.n08 = UnitGetGameY((UNIT*)pArg2) + tLocal6.n00 * 3;
    if (tLocal6.n04 == UnitGetGameX((UNIT*)pArg1) && tLocal6.n08 == UnitGetGameY((UNIT*)pArg1))
    {
        return nLocal4;
    }
    return 0;
}

// 0x0000000140614B00
void sub_0000000140614B00(void* pArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5, int nArg6)
{
    if (!pArg2)
        return;
    int nLocal1 = (unsigned int)nArg4 >> 16 & 0xFFFF;
    switch (nLocal1)
    {
    case 367:
        if (MonsterUniqueTestFlag((UNIT*)pArg2, 512))
            sub_0000000140ADD870((UNIT*)pArg2, sub_00000001406927F0(nArg6));
    }
}

// 0x0000000140614B80
static void MONSTER_SpawnQuillRatMissiles(void* pArg1, int nArg2, int nArg3, int nArg4)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    if (sub_00000001403A8E10(nLocal1, sub_00000001403A8EA0((UNIT*)pArg1)) == 63)
    {
        Object_140614B80_4* pLocal2 = (Object_140614B80_4*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal1, (short)UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 881)));
        if (!pLocal2)
        {
            return;
        }
        Object_140614B80_1 tLocal3;
        Object_140614B80 tLocal4;
        tLocal4 = *(Object_140614B80*)sub_000000014039B4A0((Object_14039B4A0_1*)(&tLocal3), pArg1);
        unsigned char nLocal5 = tLocal4.n00;
        int nLocal6 = 5;
        int nLocal7 = 5;
        Object_140614B80_3 tLocal9;
        void* pLocal8 = &tLocal9;
        sub_0000000140A3EBC0((D2SeedStrc*)((Object_140A3EBC0*)pLocal8));
        sub_0000000140A3EC10((D2SeedStrc*)pLocal8, 0x53454953);
        tLocal9.n04 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 895);
        int nLocal10 = (short)pLocal2->a9C[(unsigned int)nLocal5];
        for (; nLocal10 > 0; --nLocal10)
        {
            if ((int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)pLocal8, 2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp"), 900)))
            {
                nLocal6 = -nLocal6;
            }
            if ((int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)pLocal8, 2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp"), 902)))
            {
                nLocal7 = -nLocal7;
            }
            MISSILE_SubmitOwnerRequest((UNIT*)pArg1, nArg2, nArg3 + nLocal6, nArg4 + nLocal7, 0, 1, GetUnitCastId((UNIT*)pArg1), 0, 0);
        }
    }
}

// 0x0000000140614DC0
static void MONSTER_HandleSkillEvent(UNIT* pArg1)
{
    if (!pArg1)
        return;
    if (UnitGetType(pArg1) != 1)
        return;
    int nLocal1 = sub_0000000140ADB7C0(pArg1, 1);
    if (nLocal1 == -1)
        return;
    D2MissileStrc tLocal2;
    memset(&tLocal2, 0, sizeof(D2MissileStrc));
    tLocal2.nFlags = 32;
    switch (nLocal1)
    {
    case 63:
    case 64:
    case 65:
    case 66:
        tLocal2.nFlags |= 20;
        tLocal2.n38 = 2;
    }
    tLocal2.p08 = pArg1;
    tLocal2.p10 = pArg1;
    tLocal2.n20 = nLocal1;
    tLocal2.n40 = 1;
    UNIT* pLocal3 = UnitGetEnemy(pArg1);
    if (!pLocal3)
    {
        D2DynamicPathStrc* pLocal4 = UnitGetPath(pArg1);
        if (!pLocal4)
            return;
        tLocal2.nDX = sub_00000001409E9060(pLocal4);
        tLocal2.nDY = sub_00000001409E9090(pLocal4);
    }
    else
    {
        tLocal2.nDX = UnitGetGameX(pLocal3);
        tLocal2.nDY = UnitGetGameY(pLocal3);
    }
    if (nLocal1 == 238 || nLocal1 == 239)
    {
        if (pLocal3)
            void* pLocal5 = MISSILE_SubmitOffsetRequest(pArg1, nLocal1, 0, 0, 0, 0, 0, 1, GetUnitCastId(pArg1), 0);
    }
    else if (nLocal1 == 406)
    {
        MONSTER_OwnerMissileHit(pArg1);
        MONSTER_CastRandomCurse(pArg1);
    }
    MONSTER_SpawnQuillRatMissiles(pArg1, nLocal1, tLocal2.nDX, tLocal2.nDY);
}

// 0x0000000140615010
static void* MONSTER_GetAnimRecord(UNIT* pArg1)
{
    if (!pArg1)
        return nullptr;
    if (pArg1->dwUnitType != 1)
        return nullptr;
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    unsigned int nLocal2 = (*(unsigned int*)&pArg1->dwAnimMode);
    if ((int)nLocal2 >= 16)
        return nullptr;
    if (pArg1->dwClassId == 243 && nLocal2 == 11)
        return &g_0000000149970040[6];
    if (pArg1->dwClassId == 333 && nLocal2 == 11)
        return &g_0000000149970040[6];
    if (pArg1->dwClassId == 543 && nLocal2 == 10)
        return &g_0000000149970040[7];
    if (pArg1->dwClassId == 544 && nLocal2 == 10)
        return &g_0000000149970040[7];
    if (pArg1->dwClassId == 570 && nLocal2 == 10)
        return &g_0000000149970040[7];
    Object_140615010_1* pLocal3 = (Object_140615010_1*)sub_00000001403A83B0(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 1010));
    if (!pLocal3)
        return nullptr;
    if (pLocal3->an104[(int)nLocal2 >> 3] & gdwBitMasks[(int)(nLocal2 & 7)])
        return &g_0000000149970040[(int)nLocal2];
    if (nLocal2 == 0 && MonsterUtilTestModeMove(pArg1, 0))
        return &g_0000000149970040[0];
    return &g_000000014996FF80[(unsigned long long)(*(unsigned int*)&pArg1->dwAnimMode)];
}

// 0x0000000140615230
static void MONSTER_UpdateFrame(void* pArg1)
{
    void* pLocal1 = pArg1;
    pLocal1 && UnitGetType((UNIT*)pLocal1) == 1 || (_wassert(L"hUnit && UnitGetType(hUnit) == UNIT_MONSTER", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x40A), 0);
    if (!pLocal1 || UnitGetType((UNIT*)pLocal1) != 1)
    {
        return;
    }
    void* pLocal2 = UNITS_GetUsedSkill((UNIT*)pLocal1);
    if (!pLocal2)
    {
        return;
    }
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pArg1);
    int nLocal4 = sub_00000001409D54B0(pLocal2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x418);
    D2SkillsTxt* pLocal5 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal3, nLocal4);
    if (!pLocal5)
    {
        return;
    }
    int nLocal6 = SKILLS_GetFlags((D2SkillStrc*)pLocal2);
    int nLocal7 = 1;
    if (nLocal6 & 1 && UNITMODE_UpdateUnitPath((UNIT*)pArg1, 1))
    {
        if (pLocal5->wSrvDoFunc != 67)
        {
            sub_00000001409D5F20((D2SkillStrc*)pLocal2, nLocal6 | 2);
        }
        SKILLS_DoUsedSkill((UNIT*)pLocal1);
        nLocal7 = 0;
    }
    int nLocal8 = ((int(*)(UNIT*))UnitGetActionFrame)((UNIT*)pLocal1);
    if (nLocal8 == 4 || (nLocal7 && !sub_00000001409F44C0((UNIT*)pLocal1) && (nLocal8 == 1 || nLocal8 == 2 || nLocal8 == 3)))
    {
        SKILLS_DoUsedSkill((UNIT*)pLocal1);
        return;
    }
    switch ((int)pLocal5->wSrvDoFunc)
    {
    case 95:
    {
        Object_140615230_1* pLocal9 = (Object_140615230_1*)((void*)sub_00000001403A83B0(nLocal3, UnitGetClassEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x43C)));
        if (!pLocal9)
        {
            break;
        }
        SKILLS_DoUsedSkill((UNIT*)pLocal1);
        if (UNITS_GetCurrentSequenceFrame((UNIT const*)pLocal1) > pLocal9->n109)
        {
            sub_00000001409F5610((UNIT*)pLocal1, pLocal9->n10A);
        }
        break;
    }
    case 126:
        SKILLS_DoUsedSkill((UNIT*)pLocal1);
        if (UNITS_GetCurrentSequenceFrame((UNIT const*)pLocal1) >= 12)
        {
            sub_00000001409F5610((UNIT*)pLocal1, 8);
        }
        break;
    case 152:
    {
        Object_140615230_2* pLocal10 = (Object_140615230_2*)((void*)sub_00000001403A83B0(nLocal3, UnitGetClassEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x454)));
        if (!pLocal10)
        {
            break;
        }
        if (StatsGetState((UNIT*)pLocal1, 12))
        {
            int nLocal11 = UNITS_GetCurrentSequenceFrame((UNIT const*)pLocal1);
            if (nLocal11 >= pLocal10->n109)
            {
                SKILLS_DoUsedSkill((UNIT*)pLocal1);
            }
            if (nLocal11 >= pLocal10->n10A)
            {
                int nLocal12 = pLocal10->n10A;
                sub_00000001409F5610((UNIT*)pLocal1, nLocal12 + (int)(long long)((void*)sub_0000000140491090(UNITS_GetSeed((UNIT*)pLocal1), 4)) - 4);
            }
        }
    }
    }
}

// 0x0000000140615550
static void sub_0000000140615550(UNIT* ptUnit)
{
#line 1134 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp"
    BC_ASSERT(ptUnit && UnitGetType(ptUnit) == UNIT_MONSTER);
    if (!ptUnit || UnitGetType(ptUnit) != 1)
        return;
    D2SkillStrc* pLocal1 = UNITS_GetUsedSkill(ptUnit);
    int nLocal2 = SKILLS_GetFlags(pLocal1);
    if (nLocal2 & 1)
        sub_000000014049B770(ptUnit, 1);
}

// 0x00000001406155F0
static void MONSTER_HandleAttackEvent(UNIT* pArg1)
{
    UNIT* pLocal1 = pArg1;
    if (!pLocal1)
        return;
    if (UnitGetType(pArg1) != 1)
        return;
    if ((*(unsigned int*)&pLocal1->dwAnimMode) >= 16)
        return;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    short nLocal3 = sub_00000001403A8E10(nLocal2, sub_00000001403A8EA0(pArg1));
    if ((*(unsigned int*)&pLocal1->dwAnimMode) == 13 && nLocal3 != 78)
    {
        D2DynamicPathStrc* pLocal4 = UnitGetPath(pArg1);
        if (!pLocal4)
            return;
        sub_0000000140A658C0(pLocal4);
        sub_00000001409E9E80(pLocal4, 0);
        PATH_ResetToPreviousType(pLocal4);
        ((bool(*)(void*, int))sub_000000014049CD50)(pArg1, 3);
        return;
    }
    if (UnitGetEnemy(pArg1))
        CUNIT_SetPathTargetToTargetUnit(pArg1, 0);
    Object_1406155F0* pLocal5 = (Object_1406155F0*)DATATBLS_GetMonStatsTxtRecord(nLocal2, nLocal3);
    if (!pLocal5)
        return;
    if (pLocal5->n1FB)
    {
        switch (UnitGetMode((UNIT const*)pArg1))
        {
        case 8:
            if (nLocal3 == 110)
                return;
            if (nLocal3 == 403 || nLocal3 == 404)
            {
                ((bool(*)(void*, int))sub_000000014049CD50)(pArg1, 8);
                sub_00000001403A02E0(pArg1);
                return;
            }
            break;
        case 9:
            if (nLocal3 == 403 || nLocal3 == 404)
            {
                ((bool(*)(void*, int))sub_000000014049CD50)(pArg1, 8);
                sub_00000001403A02E0(pArg1);
                return;
            }
            break;
        case 10:
            if (nLocal3 == 136)
            {
                ((bool(*)(void*, int))sub_000000014049CD50)(pArg1, 11);
                sub_00000001403A02E0(pArg1);
                return;
            }
            break;
        case 11:
            if (nLocal3 == 136)
                return;
            break;
        case 2:
            if (nLocal3 == 231 || nLocal3 == 118)
                return;
            break;
        case 4:
            if (nLocal3 == 403 || nLocal3 == 404)
            {
                ((bool(*)(void*, int))sub_000000014049CD50)(pArg1, 8);
                sub_00000001403A02E0(pArg1);
                return;
            }
            if (nLocal3 == 497)
            {
                MONSTER_OwnerMissileHit(pArg1);
                MONSTER_CastRandomCurse(pArg1);
            }
            break;
        case 5:
            if (nLocal3 == 403 || nLocal3 == 404)
            {
                ((bool(*)(void*, int))sub_000000014049CD50)(pArg1, 8);
                sub_00000001403A02E0(pArg1);
                return;
            }
            break;
        case 14:
            if (nLocal3 == 247)
                return;
            break;
        case 12:
            if (nLocal3 == 284)
                return;
        }
    }
    if (sub_00000001409F4340(pArg1))
    {
        ((bool(*)(void*, int))sub_000000014049CD50)(pArg1, 1);
        sub_00000001403A02E0(pArg1);
        return;
    }
    if (!UnitTestFlagEx(pArg1, 0x2000))
    {
        ((bool(*)(void*, int))sub_000000014049CD50)(pArg1, 1);
        sub_00000001403A02E0(pArg1);
    }
}

// 0x0000000140615980
int sub_0000000140615980(UNIT* pArg1, Object_140615980_2* pArg2)
{
    (void)(pArg1 || (_wassert((wchar_t const*)L"hUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x51A), 0));
    if (!pArg1)
        return 0;
    UNIT* pLocal1 = pArg1;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    if (UnitGetType(pArg1) == 1)
    {
        Object_140615980* pLocal3 = (Object_140615980*)DATATBLS_GetMonStatsTxtRecord(nLocal2, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x526));
        if (!pLocal3)
            return 0;
        switch (Byte(pLocal3->n1F8))
        {
        case Byte(1):
            if (pLocal1->dwAnimMode == 0 && sub_00000001409FB4E0(pArg1))
            {
                Object_140615980_1 tLocal4 = {};
                sub_0000000140611CB0(9, pLocal1, (Object_140611CB0_1*)(&tLocal4), 0);
            }
        }
    }
    int nLocal5 = 0;
    switch (pArg2->n04)
    {
    case 0:
        UNITS_StopSequence(pArg1, sub_0000000140369130());
        break;
    case 1:
        nLocal5 = sub_00000001409FB4E0(pArg1);
        if (nLocal5 == 0)
            UNITS_StopSequence(pArg1, sub_0000000140369130());
        break;
    case 2:
        if (sub_00000001409FB4E0(pArg1))
        {
            pLocal1->nSeqCurrentFramePrecise = pLocal1->dwFrameCountPrecise - 256;
            pLocal1->wAnimSpeed = 0;
            if (pLocal1->dwAnimMode == 0)
                sub_00000001409F4840(pArg1, 1);
        }
        else
            UNITS_StopSequence(pArg1, sub_0000000140369130());
        break;
    case 3:
        pLocal1->nSeqCurrentFramePrecise = 256;
        pLocal1->wAnimSpeed = 0;
    }
    return nLocal5;
}

// 0x0000000140615BD0
void sub_0000000140615BD0(UNIT* ptUnit, Object_140615BD0* ptModeTbl)
{
#line 1371 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp"
    BC_ASSERT(ptUnit && UnitGetType(ptUnit) == UNIT_MONSTER && ptModeTbl);
    switch (ptModeTbl->n04)
    {
    case 0:
        sub_00000001409F9590(ptUnit, sub_0000000140369130());
        break;
    case 1:
        if (!sub_00000001409FB4E0(ptUnit))
            sub_00000001409F9590(ptUnit, sub_0000000140369130());
        break;
    case 2:
        if (sub_00000001409FB4E0(ptUnit))
        {
            ptUnit->nSeqCurrentFramePrecise = ptUnit->dwFrameCountPrecise - 256;
            if (ptUnit->dwAnimMode == 0)
                sub_00000001409F4840(ptUnit, 1);
        }
        else
            sub_00000001409F9590(ptUnit, sub_0000000140369130());
        break;
    case 3:
        ptUnit->nSeqCurrentFramePrecise = 256;
    }
}

// 0x0000000140615D00
static void MONSTER_ReplaySequence(UNIT* pArg1)
{
    UNIT* pLocal1 = pArg1;
    D2AnimSeqTxt* pLocal2 = (D2AnimSeqTxt*)DATATBLS_GetMonSeqTxtRecordFromUnit((UNIT const*)pArg1);
    int nLocal3 = (int)DATATBLS_GetSeqFramePointsCount((UNIT const*)pArg1) >> 8;
    for (int nLocal4 = 0; nLocal4 < nLocal3; ++nLocal4)
    {
        int nLocal5;
        int nLocal6;
        int nLocal7;
        int nLocal8;
        DATATBLS_ComputeSequenceAnimation(pLocal2, nLocal4 << 8, nLocal4 << 8, &nLocal8, &nLocal5, &nLocal6, &nLocal7);
        pLocal1->dwAnimMode = nLocal8;
        sub_000000014053CA60(pArg1, 0);
    }
}

// 0x0000000140615DD0
static void MONSTER_CreateDeathMissiles(UNIT* pArg1)
{
    if (!pArg1 || UnitGetType(pArg1) != 1)
        return;
    if (!StatsGetState(pArg1, 184) || StatsGetState(pArg1, 1))
    {
        unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
        Object_140615DD0* pLocal2 = (Object_140615DD0*)((void*)sub_00000001403A83B0(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x6FB)));
        int nLocal3 = pLocal2->n0B + 271;
        D2MissileStrc tLocal4;
        memset(&tLocal4, 0, sizeof(D2MissileStrc));
        tLocal4.nFlags = 0x2020;
        tLocal4.p08 = pArg1;
        tLocal4.p10 = pArg1;
        tLocal4.n40 = 1;
        tLocal4.n68 = -1;
        tLocal4.n20 = nLocal3;
        sub_000000014061AB90((Object_14061AB90*)(&tLocal4), 0);
        tLocal4.n20 = 275;
        sub_000000014061AB90((Object_14061AB90*)(&tLocal4), 0);
        return;
    }
    unsigned char nLocal5 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_140615DD0_1* pLocal6 = (Object_140615DD0_1*)((void*)sub_00000001403A83B0(nLocal5, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x710)));
    int nLocal7 = pLocal6->n0B + 271;
    nLocal7 = 427;
    D2MissileStrc tLocal8;
    memset(&tLocal8, 0, sizeof(D2MissileStrc));
    tLocal8.nFlags = 0x2020;
    tLocal8.p08 = pArg1;
    tLocal8.p10 = pArg1;
    tLocal8.n40 = 1;
    tLocal8.n68 = -1;
    tLocal8.n20 = nLocal7;
    sub_000000014061AB90((Object_14061AB90*)(&tLocal8), 0);
    tLocal8.n20 = 426;
    sub_000000014061AB90((Object_14061AB90*)(&tLocal8), 0);
}

// 0x0000000140616020
static void MONSTER_UpdateCollisionForMode(int nArg1, UNIT* pArg2, void* pArg3)
{
    if (nArg1 == 12)
    {
        UNITS_SetUnitFlag04(pArg2, 0);
        sub_00000001409F47E0(pArg2, 0);
        sub_00000001409F4720(pArg2, 0);
        int nLocal1 = UnitGetGameY(pArg2);
        int nLocal2 = UnitGetGameX(pArg2);
        ROOM* pLocal3 = UnitGetRoom(pArg2);
        sub_0000000140A35FA0(pLocal3, nLocal2, nLocal1, 0x1000);
        int nLocal4 = UnitGetGameY(pArg2);
        int nLocal5 = UnitGetGameX(pArg2);
        ROOM* pLocal6 = UnitGetRoom(pArg2);
        sub_0000000140A35FA0(pLocal6, nLocal5, nLocal4, 256);
        PATH_SetUnitCollisionPattern(pArg2, 5);
        PATH_SetMoveTestCollisionMask((D2DynamicPathStrc*)UnitGetPath(pArg2), 0);
        if (!sub_00000001405F1040(pArg2))
        {
            sub_00000001405F0EB0(pArg2);
            GFXUTIL_ReplaceMotionFlag1With8(pArg2);
            GFXUTIL_SetMotionFlagMask(pArg2, 1);
            GFXUTIL_SetMotionVectorB(pArg2, 0, 0, 2, 1);
            GFXUTIL_SetMotionVectorC(pArg2, 0, 0, 160, 0);
        }
        return;
    }
    if (nArg1 == 14 || nArg1 == 10)
    {
        UNITS_SetUnitFlag04(pArg2, 1);
        sub_00000001409F47E0(pArg2, 1);
        sub_00000001409F4720(pArg2, 1);
        int nLocal7 = UnitGetGameY(pArg2);
        int nLocal8 = UnitGetGameX(pArg2);
        ROOM* pLocal9 = UnitGetRoom(pArg2);
        sub_0000000140A36320(pLocal9, nLocal8, nLocal7, 0x1000);
        int nLocal10 = UnitGetGameY(pArg2);
        int nLocal11 = UnitGetGameX(pArg2);
        ROOM* pLocal12 = UnitGetRoom(pArg2);
        sub_0000000140A36320(pLocal12, nLocal11, nLocal10, 256);
        PATH_SetUnitCollisionPattern(pArg2, 1);
        PATH_SetMoveTestCollisionMask((D2DynamicPathStrc*)UnitGetPath(pArg2), 0x3C01);
        if (sub_00000001405F1040(pArg2))
        {
            GFXUTIL_ReplaceMotionFlag1With8(pArg2);
            GFXUTIL_SetMotionFlagMask(pArg2, 0);
            GFXUTIL_SetMotionVectorB(pArg2, 0, 0, -8, 1);
            GFXUTIL_SetMotionVectorC(pArg2, 0, 0, 0, 0);
        }
    }
}

// 0x0000000140616340
static void sub_0000000140616340(void* pArg1, void* pArg2, Object_140616340_7* pArg3)
{
    Object_140616340_1* ptParamsPath = (Object_140616340_1*)pArg2;
#line 1889 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp"
    BC_ASSERT(ptParamsPath);
    Object_140616340* ptPath = (Object_140616340*)UnitGetPath((UNIT*)pArg1);
#line 1892 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp"
    BC_ASSERT(ptPath);
    ptPath->nB8 = ptParamsPath->n39;
    if (ptPath->nB8 <= 0)
    {
        ptPath->n380 = 0;
    }
    else
    {
        sub_0000000140AD4140(ptPath);
    }
    Object_140616340_2 tLocal3;
    tLocal3.n00 = 50 - ptPath->n380;
    Object_140616340_3 tLocal4;
    tLocal4.n00 = ptParamsPath->n38;
    int nLocal5 = ((Object_140616340_4*)sub_0000000140618580((Object_140618580*)(&tLocal4), (Object_140618580_1*)(&tLocal3)))->n00;
    if (ptParamsPath->n38 > 0 && nLocal5 > 0)
    {
        int nLocal6 = (int)((long long)nLocal5 << 2);
        memcpy(&((Object_140616340_5*)(&ptPath->a2B8[(unsigned int)ptPath->n380]))->n00, &ptParamsPath->n44, (long long)nLocal6);
        ptPath->n380 = (unsigned char)(ptPath->n380 + nLocal5);
        if (ptPath->nB8 > 0)
        {
            sub_0000000140AD4140(ptPath);
        }
    }
    if (ptPath->n380 > 0)
    {
        ptPath->n2B4 = ptParamsPath->n3C;
        ptPath->n2B6 = ptParamsPath->n40;
        int nLocal7 = *(int*)((char*)ptPath + (long long)(ptPath->n380 - 1) * 4 + 696);
        if (*(unsigned short*)((char*)&nLocal7 + 0) != ptPath->n10 || *(unsigned short*)((char*)&nLocal7 + 2) != ptPath->n12)
        {
            *(int*)((char*)ptPath + 16) = nLocal7;
            pArg3->n00 = nLocal7;
        }
        ptPath->n381 = 1;
    }
}

// 0x0000000140616590
static unsigned char sub_0000000140616590(void* pArg1, void* pArg2, int nArg3, unsigned short nArg4, unsigned short nArg5)
{
    unsigned char nLocal1 = 0;
    if (g_0000000149947545 && nArg3)
    {
        Object_140616590 tLocal2;
        tLocal2.n00 = nArg4;
        tLocal2.n02 = nArg5;
        sub_0000000140616340(pArg1, pArg2, (Object_140616340_7*)(&tLocal2));
        D2DynamicPathStrc* pLocal3 = (D2DynamicPathStrc*)UnitGetPath((UNIT*)pArg1);
        int nLocal4 = PATH_GetVelocity(pLocal3);
        nLocal1 = UNITMODE_SetPathTargetPos((UNIT*)pArg1, tLocal2.n00, tLocal2.n02) ? true : false;
        if (!nLocal1 && pLocal3->nA0 != nLocal4)
        {
            pLocal3->nA0 = nLocal4;
        }
    }
    if (!nLocal1)
    {
        nLocal1 = UNITMODE_SetPathTargetPos((UNIT*)pArg1, nArg4, nArg5) ? true : false;
    }
    return (unsigned char)nLocal1;
}

// 0x00000001406166C0
static bool sub_00000001406166C0(UNIT* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5)
{
    bool bLocal1 = false;
    if (g_0000000149947545 && nArg3 != 0)
    {
        Object_1406166C0 tLocal2;
        tLocal2.n00 = 0;
        tLocal2.n02 = 0;
        sub_0000000140616340(pArg1, pArg2, (Object_140616340_7*)(&tLocal2));
        D2DynamicPathStrc* pLocal3 = UnitGetPath(pArg1);
        int nLocal4 = PATH_GetVelocity(pLocal3);
        bLocal1 = UNITMODE_SetPathTargetUnit(pArg1, nArg4, nArg5) ? true : false;
        if (!bLocal1 && pLocal3->nA0 != nLocal4)
            pLocal3->nA0 = nLocal4;
    }
    if (!bLocal1)
        bLocal1 = UNITMODE_SetPathTargetUnit(pArg1, nArg4, nArg5) ? true : false;
    return bLocal1;
}

// 0x00000001406183B0
void* sub_00000001406183B0(Object_1406183B0* pArg1)
{
    return sub_0000000140618D90(&pArg1->n9F0);
}

// 0x0000000140618BA0
void sub_0000000140618BA0(void* pArg1, ...)
{
    void* pLocal1 = (void*)12;
    sub_000000014034D200((bcErrorRecord*)(g_0000000149970250), (void*)"The message queue for telemetry event %d must be of size greater than 0", &pLocal1);
}

// 0x0000000140618F90
float sub_0000000140618F90(Object_140618F90* pArg1)
{
    pArg1->n60 = 2;
    return sub_0000000143E32E70((void*)12);
}

