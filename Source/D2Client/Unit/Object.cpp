// Source/D2Client/Unit/Object.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 44 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include "D2Common/CmnAccess.h"
#include "D2Assert.h"
#include "Fog/NarrowCast.h"
#include "D2R/Records.h"
#include "D2Common/CmnRand.h"
#include "D2Client/UnitPrivate.h"

#define BC_VERIFY(expr) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " #expr, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))

struct D2DrlgActStrc;
struct D2DynamicPathStrc;
struct D2GfxLightStrc;
struct D2ShrinesTxt;
struct D2UnitStrc;
struct IAllocator_415AEB00;
struct Object_140656C40;
struct Object_140656E00;
struct Object_140656E00_1;
struct Object_140656E30;
struct Object_140656E30_1;
struct Object_140656E70;
struct Object_140656E70_1;
struct Object_140656E70_2;
struct Object_140657260;
struct Object_140657260_1;
struct Object_1406573D0;
struct Object_140657450;
struct Object_140657450_1;
struct Object_1406575D0;
struct Object_1406577F0;
struct Object_140657920_1;
struct Object_140657920_2;
struct Object_140657AD0;
struct Object_140657C00_1;
struct Object_140657D50;
struct Object_140657D50_1;
struct Object_140657D50_in58360;
struct Object_140657E80;
struct Object_140658360;
struct Object_1406585A0;
struct Object_1406588C0;
struct Object_1406588C0_1;
struct Object_140658B20;
struct Object_140658D20;
struct Object_140658F20;
struct Object_140659120;
struct Object_140659120_1;
struct Object_140659120_2;
struct Object_140659250;
struct Object_140659310_1;
struct Object_140659310_2;
struct Object_140659310_3;
struct Object_1406596D0;
struct Object_140659800;
struct Object_140659960;
struct Object_140659A90;
struct Object_140659BB0;
struct Object_140659F10_1;
struct Object_140659F60;
struct Object_14065A090;
struct Object_14065A090_2;
struct Object_1409F84E0;
struct Unit;
struct VerifySite;


typedef void* (*Fn_140656E70)(void*, int, int);
typedef void (*Fn_1406573D0)(void*, void*);
typedef bool (*Fn_1406577F0)(void*);
struct D2ShrinesTxt
{
    unsigned char nCode;                    // 0x00
};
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
#pragma pack(push, 1)
struct Object_140656C40
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    int n03;                                // 0x03
    short n07;                              // 0x07
    short n09;                              // 0x09
    unsigned char n0B;                      // 0x0B
};
#pragma pack(pop)
struct Object_140656E00
{
    char _unk0x00[0x10];
    Object_140656E00_1* p10;                // 0x10
};
struct Object_140656E00_1
{
    char _unk0x00[0x34];
    unsigned char n34;                      // 0x34
};
struct Object_140656E30
{
    char _unk0x00[0x10];
    Object_140656E30_1* p10;            // 0x10
};
struct Object_140656E30_1
{
    char _unk0x00[0x34];
    unsigned char n34;                  // 0x34
};
struct Object_140656E70
{
    Object_140656E70_2* p00;                // 0x00
    char _unk0x08[0x14];
    int n1C;                                // 0x1C
    int n20;                                // 0x20
};
struct Object_140656E70_1
{
    char _unk0x00[0x8];
    Fn_140656E70 p08;                       // 0x08
};
struct Object_140656E70_2
{
    char _unk0x00[0x85];
    unsigned char an85[1];                  // 0x85
    char _unk0x86[0x4A];
    unsigned char anD0[1];                  // 0xD0
    char _unk0xD1[0x7];
    unsigned char anD8[1];                  // 0xD8
    char _unk0xD9[0x7];
    unsigned char anE0[1];                  // 0xE0
    char _unk0xE1[0x7];
    unsigned char nE8;                      // 0xE8
    char _unk0xE9[0x8];
    unsigned char anF1[1];                  // 0xF1
    char _unk0xF2[0x32];
    unsigned char n124;                     // 0x124
    unsigned char n125;                     // 0x125
    unsigned char n126;                     // 0x126
};
struct Object_140657260
{
    char _unk0x00[0x160];
    unsigned char n160;                 // 0x160
};
struct Object_140657260_1
{
    Object_140657260* p00;              // 0x00
};
struct Object_1406573D0
{
    char _unk0x00[0x20];
    Fn_1406573D0 p20;                       // 0x20
};
struct Object_140657450
{
    char _unk0x00[0x15F];
    unsigned char n15F;                 // 0x15F
};
struct Object_140657450_1
{
    Object_140657450* p00;              // 0x00
};
struct Object_1406575D0
{
    char _unk0x00[0x85];
    unsigned char an85[1];                  // 0x85
    char _unk0x86[0x4A];
    unsigned char anD0[1];                  // 0xD0
    char _unk0xD1[0x28];
    unsigned char nF9;                      // 0xF9
    char _unk0xFA[0x2A];
    unsigned char n124;                     // 0x124
    unsigned char n125;                     // 0x125
    unsigned char n126;                     // 0x126
};
struct Object_1406577F0
{
    char _unk0x00[0x15F];
    unsigned char n15F;                     // 0x15F
};
struct Object_140657920_1
{
    long long _unk0x00[4];
};
struct Object_140657920_2
{
    void* p00;                          // 0x00
};
struct Object_140657AD0
{
    char _unk0x00[0x85];
    unsigned char an85[1];                  // 0x85
    char _unk0x86[0x63];
    unsigned char anE9[1];                  // 0xE9
};
struct Object_140657C00_1
{
    char _unk0x00[0x98];
    int an98[1];                            // 0x98
};
struct Object_140657D50
{
    char _unk0x00[0xC];
    unsigned int n0C;                       // 0x0C
    Object_140657D50_1** p10;               // 0x10
    char _unk0x18[0x44];
    int n5C;                                // 0x5C
    char _unk0x60[0x8];
    short n68;                              // 0x68
};
struct Object_140657D50_1
{
    char _unk0x00[0x98];
    int an98[1];                            // 0x98
};
struct Object_140657D50_in58360
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x4];
    unsigned int n0C;                       // 0x0C
    Object_140658360** p10;                 // 0x10
    char _unk0x18[0x44];
    int n5C;                                // 0x5C
    char _unk0x60[0x8];
    short n68;                              // 0x68
};
struct Object_140657E80
{
    char _unk0x00[0x85];
    unsigned char an85[1];                  // 0x85
    char _unk0x86[0x12];
    int an98[1];                            // 0x98
    char _unk0x9C[0x2C];
    unsigned char anC8[1];                  // 0xC8
    char _unk0xC9[0x7];
    unsigned char anD0[1];                  // 0xD0
    char _unk0xD1[0xF];
    unsigned char anE0[1];                  // 0xE0
    char _unk0xE1[0x8];
    unsigned char anE9[1];                  // 0xE9
    char _unk0xEA[0x7];
    unsigned char anF1[1];                  // 0xF1
    char _unk0xF2[0x8];
    unsigned char nFA;                      // 0xFA
    char _unk0xFB[0x29];
    unsigned char n124;                     // 0x124
    unsigned char n125;                     // 0x125
    unsigned char n126;                     // 0x126
    char _unk0x127[0xD];
    int an134[1];                           // 0x134
    char _unk0x138[0x28];
    unsigned char n160;                     // 0x160
};
struct Object_140658360
{
    char _unk0x00[0x98];
    int an98[1];                            // 0x98
    char _unk0x9C[0x2C];
    unsigned char anC8[1];                  // 0xC8
    char _unk0xC9[0x20];
    unsigned char anE9[1];                  // 0xE9
    char _unk0xEA[0x10];
    unsigned char nFA;                      // 0xFA
};
struct Object_1406585A0
{
    char _unk0x00[0x98];
    int an98[1];                            // 0x98
    char _unk0x9C[0x3C];
    unsigned char anD8[1];                  // 0xD8
    char _unk0xD9[0x10];
    unsigned char anE9[1];                  // 0xE9
};
struct Object_1406588C0
{
    char _unk0x00[0x85];
    unsigned char an85[1];                  // 0x85
    char _unk0x86[0x4A];
    unsigned char anD0[1];                  // 0xD0
    char _unk0xD1[0x7];
    unsigned char anD8[1];                  // 0xD8
    char _unk0xD9[0x7];
    unsigned char anE0[1];                  // 0xE0
    char _unk0xE1[0x10];
    unsigned char anF1[1];                  // 0xF1
    char _unk0xF2[0x8];
    unsigned char nFA;                      // 0xFA
    char _unk0xFB[0x29];
    unsigned char n124;                     // 0x124
    unsigned char n125;                     // 0x125
    unsigned char n126;                     // 0x126
    char _unk0x127[0x39];
    unsigned char n160;                     // 0x160
};
struct Object_1406588C0_1
{
    void* p00;                              // 0x00
    long long n08;                          // 0x08
};
struct Object_140658B20
{
    unsigned char n00;                  // 0x00
};
struct Object_140658D20
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x2D
    int n34;                            // 0x34
    char _unk0x38[0x8];
    int n40;                            // 0x40
    char _unk0x44[0x24];
    int n68;                            // 0x68
    char _unk0x6C[0x34];
    int aA0[1];
    int nA4;                            // 0xA4
    int nA8;                            // 0xA8
    int nAC;                            // 0xAC
    int nB0;                            // 0xB0
    int nB4;                            // 0xB4
    int aB8[1];
    int nBC;                            // 0xBC
    int nC0;                            // 0xC0
    int nC4;                            // 0xC4
    int nC8;                            // 0xC8
    int nCC;                            // 0xCC
};
struct Object_140658F20
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    int n34;                            // 0x34
    char _unk0x38[0x8];
    int n40;                            // 0x40
    char _unk0x44[0x24];
    int n68;                            // 0x68
    char _unk0x6C[0x34];
    int aA0[1];
    int nA4;                            // 0xA4
    int nA8;                            // 0xA8
    int nAC;                            // 0xAC
    int nB0;                            // 0xB0
    int nB4;                            // 0xB4
    int aB8[1];
    int nBC;                            // 0xBC
    int nC0;                            // 0xC0
    int nC4;                            // 0xC4
    int nC8;                            // 0xC8
    int nCC;                            // 0xCC
};
struct Object_140659120
{
    unsigned char n00;                  // 0x00
};
struct Object_140659120_1
{
    long long _unk0x00[4];
};
struct Object_140659120_2
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_140659250
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
};
struct Object_140659310_1
{
    char _unk0x00[0x12E];
    unsigned char n12E;                 // 0x12E
};
struct Object_140659310_2
{
    int n00;                            // 0x00
};
struct Object_140659310_3
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x10];
};
struct Object_1406596D0
{
    char _unk0x00[0x98];
    int an98[1];                            // 0x98
    char _unk0x9C[0x4D];
    unsigned char anE9[1];                  // 0xE9
};
struct Object_140659800
{
    char _unk0x00[0x98];
    int an98[1];                            // 0x98
    char _unk0x9C[0x4D];
    unsigned char anE9[1];                  // 0xE9
};
struct Object_140659960
{
    char _unk0x00[0x98];
    int an98[1];                            // 0x98
    char _unk0x9C[0x4D];
    unsigned char anE9[1];                  // 0xE9
};
struct Object_140659A90
{
    char _unk0x00[0xE9];
    unsigned char anE9[1];                  // 0xE9
};
struct Object_140659BB0
{
    char _unk0x00[0xE9];
    unsigned char anE9[1];                  // 0xE9
};
struct Object_140659F10_1
{
    char _unk0x00[0x1F4];
    unsigned char n1F4;                 // 0x1F4
};
struct Object_140659F60
{
    char _unk0x00[0x1F4];
    unsigned char n1F4;                     // 0x1F4
};
struct Object_14065A090
{
    Object_14065A090_2* p00;                // 0x00
    void* _unk0x08[1];
};
struct Object_14065A090_2
{
    char _unk0x00[0xE9];
    unsigned char anE9[1];                  // 0xE9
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
class bc
{
public:
    static IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
};

extern D2DrlgActStrc* gpGlobal_007A0634;   // 0x0000000149D2BA98
extern Fn_1406577F0 g_0000000149971910[];   // 0x0000000149971910
// iblis: differs this file reads it as another type
extern int g_0000000149971900;   // 0x0000000149971900
extern Object_140657920_1 g_0000000145C63ED0[];   // 0x0000000145C63ED0



static void sub_0000000140657920(void* pArg1);
static void OBJECT_UpdateObjectLight(UNIT* pArg1, unsigned short nArg2, unsigned char nArg3, unsigned char nArg4, unsigned char nArg5);
static void OBJECT_FinishDoorMode(UNIT* pArg1);
static void OBJECT_StepDoorFrame(UNIT* pArg1, float fArg2);
static void sub_0000000140657D50(Object_140657D50* pArg1, float fArg2);
static void OBJECT_UpdateObjectFrame(UNIT* pArg1, float fArg2);
static void sub_0000000140658360(Object_140657D50* ptUnit, float fArg2);
static void OBJECT_SetDoorMode(UNIT* pArg1, int nArg2, int nArg3);
static void OBJECT_SetObjectMode(UNIT* pArg1, Object_1406588C0_1* pArg2);
void* sub_0000000140658B20(void* pArg1, void* pArg2, void* pArg3);
void OBJECT_SpawnMissileGrid(UNIT* pArg1, UNIT* pArg2, void* pArg3);
void OBJECT_SpawnExplosivePotions(void* pArg1, void* pArg2, void* pArg3);
void OBJECT_SpawnPoisonPotions(void* pArg1, void* pArg2, void* pArg3);
static void* sub_0000000140659250(void* pArg1, void* pArg2);
static void sub_0000000140659310(void* pArg1, Object_140659310_2* pArg2);
bool OBJECT_AnimCycle(UNIT* pArg1);
bool OBJECT_AnimCycleUpdate(UNIT* pArg1);
bool OBJECT_TimedSpecial(UNIT* pArg1);
bool OBJECT_TimedSpecialRandom(UNIT* pArg1);
bool OBJECT_TimedSpecialExact(UNIT* pArg1);
bool OBJECT_TimedOperate(UNIT* pArg1);
bool OBJECT_TimedOperateShort(UNIT* pArg1);
bool OBJECT_RemoveWhenFar(UNIT* pArg1);
bool OBJECT_PreloadMonsterTrioOnce(UNIT* pUnit);
bool OBJECT_AutoOperateQuestObject(UNIT* pArg1);
bool OBJECT_TickEnvObject(UNIT* pArg1);
bool OBJECT_TimedOverlay(UNIT* pArg1);
bool OBJECT_RandomSound(UNIT* pArg1);
unsigned char OBJECT_FinishOperate(UNIT* pArg1);
unsigned char sub_000000014065A120(UNIT* pArg1);

extern "C" char* _strrev(char*);
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140656C40
void sub_0000000140656C40(Object_140656C40* pArg1)
{
    (void)(pArg1 || (_wassert((wchar_t const*)L"ptCmd", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Object.cpp", 0x589), 0));
    UNIT* pLocal1 = (UNIT*)UnitGetFromId(pArg1->n03, 2);
    (void)(pLocal1 || (_wassert((wchar_t const*)L"hSrcPortal", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Object.cpp", 0x58C), 0));
    if (!pLocal1)
        return;
    (void)(UnitGetClassEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Object.cpp", 0x592) == 59 || UnitGetClassEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Object.cpp", 0x592) == 60 || (_wassert((wchar_t const*)L"UnitGetClass(hSrcPortal) == OBJECTCLASS_TOWNPORTAL || UnitGetClass(hSrcPortal) == OBJECTCLASS_PORTALPERMANENT", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Object.cpp", 0x592), 0));
    (void)(pArg1->n02 <= 255 || (_wassert((wchar_t const*)L"ptCmd->bLevelId <= 255", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Object.cpp", 0x594), 0));
    sub_00000001409F4F80(pLocal1, pArg1->n02);
    unsigned char nLocal2 = ((bool(*)(void*))sub_00000001409FC980)(pLocal1);
    if (pArg1->n01 & 2)
        nLocal2 |= 2;
    if (pArg1->n01 & 1)
        nLocal2 |= 1;
    sub_00000001409FCA10(pLocal1, nLocal2);
    if (pArg1->n02 != 255)
    {
        (*(short*)&pLocal1->n1B6) = pArg1->n07;
        (*(short*)&pLocal1->n1B8) = pArg1->n09;
        pLocal1->portalDestLevelId = pArg1->n0B;
    }
}

// 0x0000000140656E00
void* sub_0000000140656E00(Object_140656E00* pArg1)
{
    Object_140656E00* pLocal1 = pArg1;
    return &pLocal1->p10->n34;
}

// 0x0000000140656E30
void* sub_0000000140656E30(void* pArg1, void* pArg2)
{
    Object_140656E30* pLocal1 = (Object_140656E30*)pArg1;
    return sub_000000014037ECD0(&pLocal1->p10->n34, pArg2);
}

// 0x0000000140656E70
void OBJECT_InitObject(UNIT* pArg1, ROOM* pArg2, int nArg3, int nArg4, int nArg5, unsigned char nArg6)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    pArg1->pUnitSfxData = nullptr;
    (*(unsigned int*)&pArg1->dwAnimMode) = nArg6;
    IAllocator_415AEB00* pLocal2 = ((IAllocator_415AEB00*)FOG_GetAllocator());
    (*(Object_140656E70**)&pArg1->uTypeData) = (Object_140656E70*)(*(Object_140656E70_1**)&pLocal2->pVtbl)->p08(pLocal2, 120, 16);
    sub_00000001403361E0((*(Object_140656E70**)&pArg1->uTypeData), (void*)120);
    (*(Object_140656E70**)&pArg1->uTypeData)->n1C = 0;
    (*(Object_140656E70**)&pArg1->uTypeData)->n20 = 0;
    Object_140656E70_2* pLocal3 = (Object_140656E70_2*)sub_0000000140A82780(nLocal1, (unsigned int)nArg5);
    sub_00000001409F4720(pArg1, pLocal3->an85[(unsigned long long)(*(unsigned int*)&pArg1->dwAnimMode)]);
    (*(Object_140656E70**)&pArg1->uTypeData)->p00 = pLocal3;
    pArg1->cachedType = pArg1->dwUnitType;
    pArg1->cachedKind = pArg1->dwClassId;
    pArg1->cachedSizeX = UnitCalculateSizeX(pArg1);
    pArg1->cachedSizeY = UnitCalculateSizeY(pArg1);
    sub_00000001409F84E0((UNIT*)((Object_1409F84E0*)pArg1), pArg2, nArg3, nArg4);
    if (pLocal3->anE0[(unsigned long long)(*(unsigned int*)&pArg1->dwAnimMode)])
        UNITS_BlockCollisionPath(pArg1, pArg2, nArg3, nArg4);
    UNITS_SetUnitFlag04(pArg1, pLocal3->nE8);
    sub_0000000140A81540(pArg1, pArg2);
    sub_00000001409F47E0(pArg1, 0);
    sub_00000001403A02E0(pArg1);
    sub_00000001409F4840(pArg1, !pLocal3->anD8[(unsigned long long)(*(unsigned int*)&pArg1->dwAnimMode)] ? 1 : 0);
    if (pLocal3->anF1[(unsigned long long)(*(unsigned int*)&pArg1->dwAnimMode)] == 1)
        sub_00000001409F44F0(pArg1, 1);
    int nLocal4;
    int nLocal5;
    int nLocal6;
    bool bLocal7;
    switch (pArg1->dwClassId)
    {
    case 59:
        nLocal4 = RoomGetLevelID(pArg2);
        bLocal7 = ((bool(*)(unsigned char, int))DrlgGetActNum)(nLocal1, nLocal4);
        nLocal6 = DUNGEON_GetTownLevelIdFromActNo(nLocal1, bLocal7);
        (void)(nLocal6 <= 255 || (_wassert((wchar_t const*)L"eLevelId <= 255", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Object.cpp", 170), 0));
        sub_00000001409F4F80(pArg1, (unsigned char)nLocal6);
        break;
    case 60:
        nLocal5 = RoomGetLevelID(pArg2);
        if (nLocal5 == 38)
        {
            sub_00000001409F4F80(pArg1, 4);
            break;
        }
        if (nLocal5 == 4)
            sub_00000001409F4F80(pArg1, 38);
    }
    if (!sub_00000001406575D0(pArg1, 1))
        OBJECT_UpdateObjectLight(pArg1, (unsigned short)pLocal3->anD0[(unsigned long long)(*(unsigned int*)&pArg1->dwAnimMode)], pLocal3->n124, pLocal3->n125, pLocal3->n126);
}

// 0x0000000140657260
void OBJECT_UpdateObjectOverlay(UNIT* pArg1)
{
    if ((*(Object_140657260_1**)&pArg1->uTypeData)->p00->n160)
    {
        switch ((unsigned int)pArg1->dwClassId)
        {
        case 354:
        case 355:
        case 356:
        case 397:
        case 405:
        case 406:
        case 407:
        case 455:
            if (!UnitGetMode((UNIT const*)pArg1))
            {
                sub_000000014053BCA0(pArg1, 71, 3, 0, 0, 0, 0);
            }
            break;
            break;
        case 152:
            sub_000000014053BCA0(pArg1, 182, 3, 0, 0, 0, 0);
            return;
        case 149:
            if (UnitGetMode((UNIT const*)pArg1) == 1)
            {
                sub_000000014053BCA0(pArg1, 182, 3, 0, 0, 0, 0);
            }
        }
    }
}

// 0x00000001406573D0
void OBJECT_ReleaseObjectUnit(D2UnitStrc* pArg1)
{
    sub_000000014053A070(pArg1);
    if (gpGlobal_007A0634)
    {
        UNITS_FreeCollisionPath((UNIT*)pArg1);
        UNITROOM_RemoveUnitFromRoom((UNIT*)pArg1);
        sub_000000014039F370((UNIT*)pArg1);
    }
    IAllocator_415AEB00* pLocal1 = bc::AllocatorInstance();
    void* pLocal3;
    pLocal1->pVtbl->p20(pLocal1, pLocal3 = pArg1->pData);
}

// 0x0000000140657450
void sub_0000000140657450(UNIT* pArg1)
{
    pArg1 || (_wassert(L"ptUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Object.cpp", 565), 0);
    OBJECT_UpdateObjectFrame(pArg1, sub_0000000140369130());
    unsigned char nLocal1 = 1;
    if ((*(Object_140657450_1**)&pArg1->uTypeData)->p00->n15F > 3)
    {
        nLocal1 = sub_00000001406577F0(pArg1);
    }
    if (nLocal1)
    {
        UNITSND_UpdateModeSound(pArg1);
    }
}

// 0x00000001406574E0
void sub_00000001406574E0(void* pArg1)
{
    pArg1 || (_wassert(L"ptUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Object.cpp", 584), 0);
    sub_0000000140658360((Object_140657D50*)pArg1, sub_0000000140369130());
}

// 0x0000000140657530
void sub_0000000140657530(int nArg1, void* pArg2, void* pArg3)
{
    switch (nArg1)
    {
    case 3:
        OBJECT_SetObjectMode((UNIT*)pArg2, (Object_1406588C0_1*)pArg3);
        if (sub_00000001409F8C20(pArg2))
            sub_0000000140657920(pArg2);
        break;
    case 21:
        sub_0000000140659310(pArg2, (Object_140659310_2*)pArg3);
        break;
    default:
#line 1001 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Object.cpp"
        BC_VERIFY(0);
    }
}

// 0x00000001406575D0
int sub_00000001406575D0(UNIT* pArg1, int nArg2)
{
    Object_1406575D0* pLocal1 = *(*(Object_1406575D0***)&pArg1->uTypeData);
    if (!pLocal1->nF9)
        return 0;
    int nLocal2 = sub_0000000140A0A6C0(gpGlobal_007A0634, nullptr);
    switch (nLocal2)
    {
    case 0:
        if ((*(unsigned int*)&pArg1->dwAnimMode) == 2 || (*(unsigned int*)&pArg1->dwAnimMode) == 1)
        {
            (*(unsigned int*)&pArg1->dwAnimMode) = 0;
            if (nArg2 == 0)
                sub_000000014053CA60(pArg1, 0);
            sub_00000001403A02E0(pArg1);
            OBJECT_UpdateObjectLight(pArg1, (unsigned short)pLocal1->anD0[(unsigned long long)(*(unsigned int*)&pArg1->dwAnimMode)], pLocal1->n124, pLocal1->n125, pLocal1->n126);
            sub_00000001409F4720(pArg1, pLocal1->an85[(unsigned long long)(*(unsigned int*)&pArg1->dwAnimMode)]);
            return 1;
        }
        break;
    case 1:
    case 2:
    case 3:
        if ((*(unsigned int*)&pArg1->dwAnimMode) == 0)
        {
            (*(unsigned int*)&pArg1->dwAnimMode) = 1;
            if (nArg2 == 0)
                sub_000000014053CA60(pArg1, 0);
            sub_00000001403A02E0(pArg1);
            sub_00000001409F4720(pArg1, pLocal1->an85[(unsigned long long)(*(unsigned int*)&pArg1->dwAnimMode)]);
        }
        OBJECT_UpdateObjectLight(pArg1, (unsigned short)pLocal1->anD0[(unsigned long long)(*(unsigned int*)&pArg1->dwAnimMode)], pLocal1->n124, pLocal1->n125, pLocal1->n126);
        return 1;
        break;
    default:
#line 118 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Object.cpp"
        BC_VERIFY(0);
    }
    return 0;
}

// 0x00000001406577F0
unsigned char sub_00000001406577F0(UNIT* pArg1)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_1406577F0* pLocal2 = (Object_1406577F0*)sub_0000000140A82780(nLocal1, (unsigned int)(pArg1->dwClassId));
    if ((unsigned long long)(unsigned int)pLocal2->n15F >= 19)
    {
        (void)((unsigned long long)(unsigned int)pLocal2->n15F < 19 || (_wassert((wchar_t const*)L"ptTypeData->bClientProcessFunction < sizeof(sgpfnProcessFunctions) / sizeof(ptClientObjectProcess)", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Object.cpp", 0x57A), 0));
        return 1;
    }
    if (!pLocal2->n15F || (unsigned long long)(unsigned int)pLocal2->n15F >= 19)
        return 1;
    return g_0000000149971910[(unsigned long long)(unsigned int)pLocal2->n15F](pArg1);
}

// 0x00000001406578C0
void sub_00000001406578C0(void* pArg1)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    void* pLocal2 = sub_0000000140A828D0(nLocal1, sub_00000001409F4EF0((Unit*)pArg1));
    sub_00000001409FC8D0((UNIT*)pArg1, pLocal2);
    sub_0000000140657920(pArg1);
}

// 0x0000000140657920
static void sub_0000000140657920(void* pArg1)
{
    D2ShrinesTxt* pLocal1 = (D2ShrinesTxt*)sub_00000001409FC830((UNIT*)pArg1);
    pLocal1 || (_wassert(L"ptShrineData", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Object.cpp", 964), 0);
    pLocal1->nCode < g_0000000149971900 || (_wassert(L"ptShrineData->bCode < sgnShrineChartSize", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Object.cpp", 965), 0);
    Object_140657920_2* pLocal2 = (Object_140657920_2*)(g_0000000145C63ED0 + (pLocal1->nCode));
    if (pLocal2->p00)
    {
        ((void (*)(void*, void*))pLocal2->p00)(pArg1, pLocal1);
    }
}

// 0x00000001406579E0
static void OBJECT_UpdateObjectLight(UNIT* pArg1, unsigned short nArg2, unsigned char nArg3, unsigned char nArg4, unsigned char nArg5)
{
    D2GfxLightStrc* pLocal1 = UNITS_GetLight((UNIT const*)pArg1);
    if (!nArg2)
    {
        if (pLocal1)
        {
            if (pArg1->dwClassId == 37)
                DebugTrace((char const*)"removed light source for tiki torch\n");
            else if (pArg1->dwClassId == 29)
                DebugTrace((char const*)"removed light source for brazier\n");
            sub_000000014039F370(pArg1);
        }
        return;
    }
    if (!pLocal1)
    {
        pLocal1 = (D2GfxLightStrc*)DLIGHTMAP_MakeLightEntry(pArg1, 2, nArg2 >> 1, 255, nArg3, nArg4, nArg5);
        UnitSetSfxData(pArg1, pLocal1);
    }
    if (pLocal1)
        DLIGHTMAP_SetLightSize(pLocal1, nArg2 >> 1);
}

// 0x0000000140657AD0
static void OBJECT_FinishDoorMode(UNIT* pArg1)
{
    if ((*(unsigned int*)&pArg1->dwAnimMode) == 3)
    {
        (*(unsigned int*)&pArg1->dwAnimMode) = 0;
        pArg1->nSeqCurrentFramePrecise = (*(*(Object_140657AD0***)&pArg1->uTypeData))->anE9[(unsigned long long)(*(unsigned int*)&pArg1->dwAnimMode)];
        sub_000000014053CA60(pArg1, 0);
        sub_00000001403A02E0(pArg1);
    }
    else if ((*(unsigned int*)&pArg1->dwAnimMode) == 1)
    {
        UNITS_FreeCollisionPath(pArg1);
        (*(unsigned int*)&pArg1->dwAnimMode) = 2;
        pArg1->nSeqCurrentFramePrecise = (*(*(Object_140657AD0***)&pArg1->uTypeData))->anE9[(unsigned long long)(*(unsigned int*)&pArg1->dwAnimMode)];
        sub_000000014053CA60(pArg1, 0);
        sub_00000001403A02E0(pArg1);
    }
    else
    {
#line 274 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Object.cpp"
        BC_VERIFY(0);
    }
    Object_140657AD0* pLocal1 = *(*(Object_140657AD0***)&pArg1->uTypeData);
    sub_00000001409F4720(pArg1, pLocal1->an85[(unsigned long long)(*(unsigned int*)&pArg1->dwAnimMode)]);
}

// 0x0000000140657C00
static void OBJECT_StepDoorFrame(UNIT* pArg1, float fArg2)
{
    int nLocal1 = (*(*(Object_140657C00_1***)&pArg1->uTypeData))->an98[(unsigned long long)(*(unsigned int*)&pArg1->dwAnimMode)];
    if ((*(unsigned int*)&pArg1->dwAnimMode) == 1)
    {
        if (pArg1->nSeqCurrentFramePrecise == nLocal1 - 256)
            OBJECT_FinishDoorMode(pArg1);
        else
        {
            pArg1->nSeqCurrentFramePrecise = (int)((float)pArg1->wAnimSpeed * fArg2) + pArg1->nSeqCurrentFramePrecise;
            if (pArg1->nSeqCurrentFramePrecise > nLocal1 - 256)
                pArg1->nSeqCurrentFramePrecise = nLocal1 - 256;
        }
        return;
    }
    if ((*(unsigned int*)&pArg1->dwAnimMode) == 3)
    {
        if (pArg1->nSeqCurrentFramePrecise <= 0)
            OBJECT_FinishDoorMode(pArg1);
        else
        {
            pArg1->nSeqCurrentFramePrecise -= (int)((float)pArg1->wAnimSpeed * fArg2);
            if (pArg1->nSeqCurrentFramePrecise < 0)
                pArg1->nSeqCurrentFramePrecise = 0;
        }
        return;
    }
#line 321 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Object.cpp"
    BC_VERIFY(0);
}

// 0x0000000140657D50
static void sub_0000000140657D50(Object_140657D50* pArg1, float fArg2)
{
    int nLocal1 = (*pArg1->p10)->an98[(unsigned long long)pArg1->n0C];
    if (pArg1->n0C == 1)
    {
        if (pArg1->n5C < nLocal1 - 256)
        {
            pArg1->n5C = (int)((float)pArg1->n68 * fArg2) + pArg1->n5C;
            if (pArg1->n5C > nLocal1 - 256)
                pArg1->n5C = nLocal1 - 256;
        }
        return;
    }
    if (pArg1->n0C == 3)
    {
        if (pArg1->n5C > 0)
        {
            pArg1->n5C -= (int)((float)pArg1->n68 * fArg2);
            if (pArg1->n5C < 0)
                pArg1->n5C = 0;
        }
        return;
    }
#line 355 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Object.cpp"
    BC_VERIFY(0);
}

// 0x0000000140657E80
static void OBJECT_UpdateObjectFrame(UNIT* pArg1, float fArg2)
{
    (void)(pArg1 || (_wassert((wchar_t const*)L"ptUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Object.cpp", 363), 0));
    Object_140657E80* pLocal1 = *(*(Object_140657E80***)&pArg1->uTypeData);
    int nLocal2 = (*(*(Object_140657E80***)&pArg1->uTypeData))->an98[(unsigned long long)(*(unsigned int*)&pArg1->dwAnimMode)];
    if (nLocal2 <= 256)
        return;
    int nLocal3 = (*(*(Object_140657E80***)&pArg1->uTypeData))->anC8[(unsigned long long)(*(unsigned int*)&pArg1->dwAnimMode)];
    if (nLocal3 == 0)
    {
        if (pLocal1->nFA)
        {
            OBJECT_StepDoorFrame(pArg1, fArg2);
            return;
        }
        else if (pArg1->nSeqCurrentFramePrecise >= nLocal2 - 256)
        {
            if (pArg1->dwClassId == 189 && ((*(unsigned int*)&pArg1->dwAnimMode) == 2 || (*(unsigned int*)&pArg1->dwAnimMode) == 3))
            {
                ++(*(unsigned int*)&pArg1->dwAnimMode);
                pArg1->nSeqCurrentFramePrecise = pLocal1->anE9[(unsigned long long)(*(unsigned int*)&pArg1->dwAnimMode)] << 8;
                sub_000000014053CA60(pArg1, 0);
                sub_00000001403A02E0(pArg1);
                return;
            }
            if ((*(unsigned int*)&pArg1->dwAnimMode) == 1)
            {
                (*(unsigned int*)&pArg1->dwAnimMode) = 2;
                if (pLocal1->anF1[(unsigned long long)(*(unsigned int*)&pArg1->dwAnimMode)] == 1)
                    sub_00000001409F44F0(pArg1, 1);
                if (pLocal1->an134[4] != 0)
                {
                    if (pLocal1->an134[4] == 255)
                        sub_00000001404ADD50(pArg1, 339, 4);
                    else
                        sub_00000001404ADD50(pArg1, 151, 4);
                }
                pArg1->nSeqCurrentFramePrecise = pLocal1->anE9[2] << 8;
                sub_000000014053CA60(pArg1, 0);
                sub_00000001403A02E0(pArg1);
                if (pLocal1->n160 && (pArg1->dwClassId == 354 || pArg1->dwClassId == 355 || pArg1->dwClassId == 397 || pArg1->dwClassId == 405 || pArg1->dwClassId == 407 || pArg1->dwClassId == 406 || pArg1->dwClassId == 356))
                    AUTOMAP_RemoveUnitOverlay(pArg1, 0, 71);
                sub_00000001409F4720(pArg1, pLocal1->an85[(unsigned long long)(*(unsigned int*)&pArg1->dwAnimMode)]);
                OBJECT_UpdateObjectLight(pArg1, (unsigned short)pLocal1->anD0[2], pLocal1->n124, pLocal1->n125, pLocal1->n126);
                if (!pLocal1->anE0[(unsigned long long)(*(unsigned int*)&pArg1->dwAnimMode)] && pLocal1->anE0[1])
                    UNITS_FreeCollisionPath(pArg1);
            }
            return;
        }
    }
    if (pArg1->dwClassId == 12)
    {
        pArg1->nSeqCurrentFramePrecise -= (int)((float)pArg1->wAnimSpeed * fArg2);
        if (pArg1->nSeqCurrentFramePrecise < 0)
            pArg1->nSeqCurrentFramePrecise += nLocal2;
        return;
    }
    if (pArg1->dwClassId == 189 && (*(unsigned int*)&pArg1->dwAnimMode) == 3)
    {
        pArg1->nSeqCurrentFramePrecise -= (int)((float)pArg1->wAnimSpeed * fArg2);
        if (pArg1->nSeqCurrentFramePrecise < 0)
        {
            (*(unsigned int*)&pArg1->dwAnimMode) = 4;
            pArg1->nSeqCurrentFramePrecise = pLocal1->anE9[(unsigned long long)(*(unsigned int*)&pArg1->dwAnimMode)] << 8;
            sub_000000014053CA60(pArg1, 0);
            sub_00000001403A02E0(pArg1);
        }
        return;
    }
    pArg1->nSeqCurrentFramePrecise = (int)((float)pArg1->wAnimSpeed * fArg2) + pArg1->nSeqCurrentFramePrecise;
    if (pArg1->nSeqCurrentFramePrecise >= nLocal2)
    {
        if (nLocal3 == 0)
        {
            pArg1->nSeqCurrentFramePrecise = nLocal2 - 256;
            return;
        }
        pArg1->nSeqCurrentFramePrecise = pArg1->nSeqCurrentFramePrecise % nLocal2 + (pLocal1->anE9[(unsigned long long)(*(unsigned int*)&pArg1->dwAnimMode)] << 8);
    }
}

// 0x0000000140658360
static void sub_0000000140658360(Object_140657D50* ptUnit, float fArg2)
{
#line 492 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Object.cpp"
    D2_ASSERT(ptUnit);
    Object_140658360* pLocal1 = *((Object_140657D50_in58360*)ptUnit)->p10;
    int nLocal2 = (*((Object_140657D50_in58360*)ptUnit)->p10)->an98[(unsigned long long)((Object_140657D50_in58360*)ptUnit)->n0C];
    if (nLocal2 <= 256)
        return;
    int nLocal3 = (*((Object_140657D50_in58360*)ptUnit)->p10)->anC8[(unsigned long long)((Object_140657D50_in58360*)ptUnit)->n0C];
    if (nLocal3 == 0)
    {
        if (pLocal1->nFA)
        {
            sub_0000000140657D50((Object_140657D50*)((Object_140657D50_in58360*)ptUnit), fArg2);
            return;
        }
        else if (((Object_140657D50_in58360*)ptUnit)->n5C >= nLocal2 - 256)
        {
            ((Object_140657D50_in58360*)ptUnit)->n5C = nLocal2 - 256;
            return;
        }
    }
    if (((Object_140657D50_in58360*)ptUnit)->n04 == 12)
    {
        ((Object_140657D50_in58360*)ptUnit)->n5C -= (int)((float)((Object_140657D50_in58360*)ptUnit)->n68 * fArg2);
        if (((Object_140657D50_in58360*)ptUnit)->n5C < 0)
            ((Object_140657D50_in58360*)ptUnit)->n5C += nLocal2;
        return;
    }
    if (((Object_140657D50_in58360*)ptUnit)->n04 == 189 && ((Object_140657D50_in58360*)ptUnit)->n0C == 3)
    {
        ((Object_140657D50_in58360*)ptUnit)->n5C -= (int)((float)((Object_140657D50_in58360*)ptUnit)->n68 * fArg2);
        if (((Object_140657D50_in58360*)ptUnit)->n5C < 0)
            ((Object_140657D50_in58360*)ptUnit)->n5C = 0;
        return;
    }
    ((Object_140657D50_in58360*)ptUnit)->n5C = (int)((float)((Object_140657D50_in58360*)ptUnit)->n68 * fArg2) + ((Object_140657D50_in58360*)ptUnit)->n5C;
    if (((Object_140657D50_in58360*)ptUnit)->n5C >= nLocal2)
    {
        if (nLocal3 == 0)
        {
            ((Object_140657D50_in58360*)ptUnit)->n5C = nLocal2 - 256;
            return;
        }
        ((Object_140657D50_in58360*)ptUnit)->n5C = ((Object_140657D50_in58360*)ptUnit)->n5C % nLocal2 + (pLocal1->anE9[(unsigned long long)((Object_140657D50_in58360*)ptUnit)->n0C] << 8);
    }
}

// 0x00000001406585A0
static void OBJECT_SetDoorMode(UNIT* pArg1, int nArg2, int nArg3)
{
    UNIT* pLocal1 = pArg1;
    Object_1406585A0* pLocal2 = *(*(Object_1406585A0***)&pArg1->uTypeData);
    if (nArg3 >= 8)
    {
        (void)(nArg3 < 8 || (_wassert((wchar_t const*)L"nParam2 < NUM_OBJECTMODES", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Object.cpp", 597), 0));
        return;
    }
    int nLocal3 = (*(*(Object_1406585A0***)&pArg1->uTypeData))->an98[3];
    int nLocal4 = (*(*(Object_1406585A0***)&pArg1->uTypeData))->an98[1];
    if (nArg3 == 0 && (*(unsigned int*)&pArg1->dwAnimMode) == 2 && nLocal3 != 256)
    {
        pArg1->nSeqCurrentFramePrecise = (*(*(Object_1406585A0***)&pArg1->uTypeData))->anE9[nArg3];
        sub_00000001403A0330(pLocal1, 3);
        sub_000000014053CA60(pLocal1, 0);
        sub_00000001409F4720(pLocal1, 0);
        int nLocal5 = UnitGetGameY(pLocal1);
        int nLocal6 = UnitGetGameX(pLocal1);
        ROOM* pLocal7 = UnitGetRoom(pLocal1);
        UNITS_BlockCollisionPath(pLocal1, pLocal7, nLocal6, nLocal5);
    }
    else if (nArg3 == 2 && (*(unsigned int*)&pArg1->dwAnimMode) == 0 && nLocal4 != 256)
    {
        sub_00000001403A0330(pLocal1, 1);
        sub_000000014053CA60(pLocal1, 0);
        sub_00000001409F4720(pLocal1, 0);
        pArg1->nSeqCurrentFramePrecise = (*(*(Object_1406585A0***)&pArg1->uTypeData))->anE9[nArg3];
    }
    else
    {
        sub_00000001409F4720(pLocal1, nArg2);
        if (nArg3 != (*(unsigned int*)&pArg1->dwAnimMode))
        {
            if (nArg3 == 4 || nArg3 == 2 || nArg3 == 5)
            {
                if ((*(unsigned int*)&pArg1->dwAnimMode) != 5 && (*(unsigned int*)&pArg1->dwAnimMode) != 2 && (*(unsigned int*)&pArg1->dwAnimMode) != 4)
                    UNITS_FreeCollisionPath(pLocal1);
            }
            else if (nArg3 == 0 && (*(unsigned int*)&pArg1->dwAnimMode) != 0)
            {
                int nLocal8 = UnitGetGameY(pLocal1);
                int nLocal9 = UnitGetGameX(pLocal1);
                ROOM* pLocal10 = UnitGetRoom(pLocal1);
                UNITS_BlockCollisionPath(pLocal1, pLocal10, nLocal9, nLocal8);
            }
            sub_00000001403A0330(pLocal1, nArg3);
            sub_000000014053CA60(pLocal1, 0);
        }
        pArg1->nSeqCurrentFramePrecise = (*(*(Object_1406585A0***)&pArg1->uTypeData))->anE9[nArg3];
    }
    sub_00000001409F4840(pArg1, !pLocal2->anD8[(unsigned long long)(*(unsigned int*)&pArg1->dwAnimMode)] ? 1 : 0);
}

// 0x00000001406588C0
static void OBJECT_SetObjectMode(UNIT* pArg1, Object_1406588C0_1* pArg2)
{
    Object_1406588C0* pLocal1 = *(*(Object_1406588C0***)&pArg1->uTypeData);
    if (pLocal1->nFA)
    {
        int nLocal2 = sub_0000000140382210((unsigned long long)((void*)pArg2->n08));
        int nLocal3 = sub_0000000140382210((unsigned long long)pArg2->p00);
        OBJECT_SetDoorMode(pArg1, nLocal3, nLocal2);
    }
    else
    {
        sub_00000001403A0330(pArg1, ((int(*)(void*))sub_00000001403D26B0)((void*)pArg2->n08));
        sub_000000014053CA60(pArg1, 0);
        if (pLocal1->n160 && (pArg1->dwClassId == 354 || pArg1->dwClassId == 355 || pArg1->dwClassId == 397 || pArg1->dwClassId == 405 || pArg1->dwClassId == 407 || pArg1->dwClassId == 406 || pArg1->dwClassId == 356) && !UnitGetMode((UNIT const*)pArg1))
            sub_000000014053BCA0(pArg1, 71, 3, 0, 0, 0, 0);
        sub_00000001409F4720(pArg1, pLocal1->an85[(unsigned long long)(*(unsigned int*)&pArg1->dwAnimMode)]);
        if (!pLocal1->anE0[(unsigned long long)(*(unsigned int*)&pArg1->dwAnimMode)])
            UNITS_FreeCollisionPath(pArg1);
        if (pLocal1->anF1[(unsigned long long)(*(unsigned int*)&pArg1->dwAnimMode)] == 1)
            sub_00000001409F44F0(pArg1, 1);
        OBJECT_UpdateObjectLight(pArg1, (unsigned short)pLocal1->anD0[pArg2->n08], pLocal1->n124, pLocal1->n125, pLocal1->n126);
    }
    UNITSND_UpdateModeSound(pArg1);
    sub_00000001403A02E0(pArg1);
    sub_00000001409F4840(pArg1, !pLocal1->anD8[(unsigned long long)(*(unsigned int*)&pArg1->dwAnimMode)] ? 1 : 0);
}

// 0x0000000140658B20
void* sub_0000000140658B20(void* pArg1, void* pArg2, void* pArg3)
{
    Object_140658B20* pLocal1 = (Object_140658B20*)UnitGetPlayerInfo((UNIT*)pArg2);
    if (pLocal1)
    {
        return sub_000000014065AEC0(&pLocal1->n00, _strrev((char*)(&pLocal1->n00)), (void*)61);
    }
}

// 0x0000000140658B80
void OBJECT_SpawnMissileGrid(UNIT* pArg1, UNIT* pArg2, void* pArg3)
{
    int nLocal1 = sub_000000014036B240();
    for (int nLocal2 = 1; nLocal2 < 5; ++nLocal2)
    {
        for (int nLocal3 = 1; nLocal3 < 5; ++nLocal3)
        {
            D2MissileStrc tLocal4;
            memset(&tLocal4, 0, sizeof(D2MissileStrc));
            tLocal4.nFlags = 3;
            tLocal4.n24 = UnitGetGameX(pArg1);
            tLocal4.n28 = UnitGetGameY(pArg1);
            if (nLocal2 & 1)
                tLocal4.nDX = nLocal2 * 5;
            else
                tLocal4.nDX = -nLocal2 * 5;
            if (nLocal3 & 1)
                tLocal4.nDY = nLocal3 * 5;
            else
                tLocal4.nDY = -nLocal3 * 5;
            tLocal4.p08 = pArg2;
            tLocal4.n20 = 62;
            int nLocal5 = StatsGetCurrentStat(pArg2, 12, 0);
            nLocal5 /= 5;
            if (nLocal5 < 1)
                nLocal5 = 1;
            if (nLocal5 > 8)
                nLocal5 = 8;
            tLocal4.n40 = nLocal5;
            tLocal4.n68 = nLocal1;
            sub_000000014061AB90((Object_14061AB90*)(&tLocal4), 0);
        }
    }
}

// 0x0000000140658D20
void OBJECT_SpawnExplosivePotions(void* pArg1, void* pArg2, void* pArg3)
{
    Object_140658D20 tLocal1;
    *(int*)((char*)&tLocal1 + 160) = -6;
    tLocal1.nA4 = -6;
    tLocal1.nA8 = 0;
    tLocal1.nAC = 0;
    tLocal1.nB0 = 6;
    tLocal1.nB4 = 6;
    *(int*)((char*)&tLocal1 + 184) = 6;
    tLocal1.nBC = -6;
    tLocal1.nC0 = 6;
    tLocal1.nC4 = -6;
    tLocal1.nC8 = 6;
    tLocal1.nCC = -6;
    int nLocal2 = sub_000000014036B240();
    int nLocal3 = 0;
    for (; nLocal3 < 6; ++nLocal3)
    {
        sub_000000014057F5D0((Object_14057F5D0*)((D2MissileStrc*)(&tLocal1)));
        memset(&tLocal1, 0, 152);
        tLocal1.n00 = 0x520;
        tLocal1.n24 = UnitGetGameX((UNIT*)pArg1);
        tLocal1.n28 = UnitGetGameY((UNIT*)pArg1);
        tLocal1.n2C = tLocal1.n24 + tLocal1.aA0[nLocal3];
        tLocal1.n30 = tLocal1.n28 + tLocal1.aB8[nLocal3];
        tLocal1.p08 = pArg2;
        tLocal1.p10 = pArg1;
        tLocal1.n34 = 1;
        tLocal1.n20 = 45;
        int nLocal4 = StatsGetCurrentStat((UNIT*)pArg2, 12, 0);
        nLocal4 = nLocal4 / 5;
        if (nLocal4 < 1)
        {
            nLocal4 = 1;
        }
        if (nLocal4 > 8)
        {
            nLocal4 = 8;
        }
        tLocal1.n40 = nLocal4;
        tLocal1.n68 = nLocal2;
        sub_000000014061AB90((Object_14061AB90*)(&tLocal1), 0);
    }
}

// 0x0000000140658F20
void OBJECT_SpawnPoisonPotions(void* pArg1, void* pArg2, void* pArg3)
{
    Object_140658F20 tLocal1;
    *(int*)((char*)&tLocal1 + 160) = -6;
    tLocal1.nA4 = -6;
    tLocal1.nA8 = 0;
    tLocal1.nAC = 0;
    tLocal1.nB0 = 6;
    tLocal1.nB4 = 6;
    *(int*)((char*)&tLocal1 + 184) = 6;
    tLocal1.nBC = -6;
    tLocal1.nC0 = 6;
    tLocal1.nC4 = -6;
    tLocal1.nC8 = 6;
    tLocal1.nCC = -6;
    int nLocal2 = sub_000000014036B240();
    int nLocal3 = 0;
    for (; nLocal3 < 6; ++nLocal3)
    {
        sub_000000014057F5D0((Object_14057F5D0*)((D2MissileStrc*)(&tLocal1)));
        memset(&tLocal1, 0, 152);
        tLocal1.n00 = 0x520;
        tLocal1.n24 = UnitGetGameX((UNIT*)pArg1);
        tLocal1.n28 = UnitGetGameY((UNIT*)pArg1);
        tLocal1.n2C = tLocal1.n24 + tLocal1.aA0[nLocal3];
        tLocal1.n30 = tLocal1.n28 + tLocal1.aB8[nLocal3];
        tLocal1.p08 = pArg2;
        tLocal1.p10 = pArg1;
        tLocal1.n34 = 1;
        tLocal1.n20 = 48;
        int nLocal4 = StatsGetCurrentStat((UNIT*)pArg2, 12, 0);
        nLocal4 = nLocal4 / 5;
        if (nLocal4 < 1)
        {
            nLocal4 = 1;
        }
        if (nLocal4 > 8)
        {
            nLocal4 = 8;
        }
        tLocal1.n40 = nLocal4;
        tLocal1.n68 = nLocal2;
        sub_000000014061AB90((Object_14061AB90*)(&tLocal1), 0);
    }
}

// 0x0000000140659120
void OBJECT_InitShrineOverlays(void* pArg1, Object_140659120* pArg2)
{
    pArg2->n00 < g_0000000149971900 || (_wassert(L"ptShrineData->bCode < sgnShrineChartSize", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Object.cpp", 894), 0);
    Object_140659120_2* pLocal1 = (Object_140659120_2*)(((Object_140659120_1*)g_0000000145C63ED0) + (pArg2->n00));
    if (pLocal1->n10 != -1)
    {
        AUTOMAP_RemoveUnitOverlay((UNIT*)pArg1, 0, pLocal1->n10);
        if (!UnitGetMode((UNIT const*)pArg1))
        {
            sub_000000014053BCA0(pArg1, pLocal1->n10, 3, 0, 0, 0, 0);
        }
    }
    if (pLocal1->n14 != -1)
    {
        AUTOMAP_RemoveUnitOverlay((UNIT*)pArg1, 0, pLocal1->n14);
        if (!UnitGetMode((UNIT const*)pArg1))
        {
            sub_000000014053BCA0(pArg1, pLocal1->n14, 3, 0, 0, 0, 0);
        }
    }
}

// 0x0000000140659250
static void* sub_0000000140659250(void* pArg1, void* pArg2)
{
    unsigned char* pLocal1 = (unsigned char*)sub_00000001409FC830((UNIT*)pArg1);
    (void)(pLocal1 || (_wassert((wchar_t const*)L"ptShrineData", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Object.cpp", 917), 0));
    (void)(*pLocal1 < g_0000000149971900 || (_wassert((wchar_t const*)L"ptShrineData->bCode < sgnShrineChartSize", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Object.cpp", 918), 0));
    Object_140659250* pLocal2 = &((Object_140659250*)g_0000000145C63ED0)[(unsigned long long)(unsigned int)*pLocal1];
    if (pLocal2->n18 != 0)
        return SOUNDINST_PlaySound(pLocal2->n18, (UNIT*)pArg2, 0, 0, 0);
}

// 0x0000000140659310
static void sub_0000000140659310(void* pArg1, Object_140659310_2* pArg2)
{
    int nLocal1 = 0;
    void* pLocal2 = pArg1;
    D2ShrinesTxt* pLocal3 = 0;
    if (sub_00000001409F8C20(pLocal2))
    {
        pLocal3 = (D2ShrinesTxt*)sub_00000001409FC830((UNIT*)pLocal2);
        nLocal1 = pLocal3->nCode;
    }
    else
    {
        unsigned int nLocal4 = UnitGetClassEx((UNIT*)pLocal2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Object.cpp", 942);
        unsigned char nLocal5 = UnitGetGameVersion((UNIT const*)pArg1);
        Object_140659310_1* pLocal6 = (Object_140659310_1*)sub_0000000140A82780(nLocal5, nLocal4);
        nLocal1 = pLocal6->n12E;
    }
    void* pLocal7 = UnitGetFromId(pArg2->n00, 0);
    pLocal7 || (_wassert(L"hPlayer", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Object.cpp", 947), 0);
    if (!pLocal7)
    {
        return;
    }
    if (nLocal1 > 0 && nLocal1 < g_0000000149971900 && ((Object_140659310_3*)g_0000000145C63ED0)[nLocal1].p08)
    {
        ((void (*)(void*, void*, void*))((Object_140659310_3*)((void*)""))[nLocal1].p08)(pLocal2, pLocal7, pLocal3);
    }
    sub_0000000140659250(pLocal2, pLocal7);
}

// 0x0000000140659470
bool OBJECT_AnimCycle(UNIT* pArg1)
{
    if (!pArg1->dwFlagEx)
    {
        (*(long long*)&pArg1->nTimestamp) = (long long)sub_0000000140491090(UNITS_GetSeed(pArg1), 64);
        pArg1->dwFlagEx = 1;
    }
    if (!((*(long long*)&pArg1->nTimestamp) % 64) && pArg1->dwAnimMode != 1)
    {
        pArg1->dwAnimMode = 1;
        sub_00000001403A02E0(pArg1);
    }
    ++(*(long long*)&pArg1->nTimestamp);
    if (pArg1->dwAnimMode == 2)
    {
        unsigned long long nLocal1 = (long long)sub_0000000140491090(UNITS_GetSeed(pArg1), 64);
        void* pLocal2 = (void*)(*(long long*)&pArg1->nTimestamp);
        (*(long long*)&pArg1->nTimestamp) = (long long)((char*)pLocal2 + nLocal1);
        pArg1->dwAnimMode = 0;
        sub_00000001403A02E0(pArg1);
    }
    return true;
}

// 0x00000001406595A0
bool OBJECT_AnimCycleUpdate(UNIT* pArg1)
{
    if (!pArg1->dwFlagEx)
    {
        (*(long long*)&pArg1->nTimestamp) = (long long)sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg1)), 64);
        pArg1->dwFlagEx = 1;
    }
    if (!((*(long long*)&pArg1->nTimestamp) % 64) && pArg1->dwAnimMode != 1)
    {
        pArg1->dwAnimMode = 1;
        sub_00000001403A02E0(pArg1);
    }
    ++(*(long long*)&pArg1->nTimestamp);
    if (pArg1->dwAnimMode == 2)
    {
        unsigned long long nLocal1 = (long long)sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg1)), 64);
        void* pLocal2 = (void*)(*(long long*)&pArg1->nTimestamp);
        (*(long long*)&pArg1->nTimestamp) = (long long)((char*)pLocal2 + nLocal1);
        pArg1->dwAnimMode = 0;
        sub_00000001403A02E0(pArg1);
    }
    UNITSND_UpdateModeSound(pArg1);
    return true;
}

// 0x00000001406596D0
bool OBJECT_TimedSpecial(UNIT* pArg1)
{
    unsigned long long nLocal1 = ((unsigned long long(*)())sub_0000000143701610)();
    if ((long long)pArg1->nTimestamp < (long long)nLocal1)
    {
        pArg1->nTimestamp = nLocal1 + (long long)sub_000000014065B080(UNITS_GetSeed(pArg1), 0x1B58, 0x2EE0);
        pArg1->nSeqCurrentFramePrecise = (*(*(Object_1406596D0***)&pArg1->uTypeData))->anE9[5];
        sub_00000001403A0330(pArg1, 3);
        sub_000000014053CA60(pArg1, 0);
    }
    if ((*(unsigned int*)&pArg1->dwAnimMode) == 3 && pArg1->nSeqCurrentFramePrecise >= (*(*(Object_1406596D0***)&pArg1->uTypeData))->an98[(unsigned long long)(*(unsigned int*)&pArg1->dwAnimMode)] - 256)
    {
        pArg1->nSeqCurrentFramePrecise = (*(*(Object_1406596D0***)&pArg1->uTypeData))->anE9[0];
        sub_00000001403A0330(pArg1, 0);
        sub_000000014053CA60(pArg1, 0);
    }
    UNITSND_UpdateModeSound(pArg1);
    return false;
}

// 0x0000000140659800
bool OBJECT_TimedSpecialRandom(UNIT* pArg1)
{
    unsigned long long nLocal1 = ((unsigned long long(*)())sub_0000000143701610)();
    if ((long long)pArg1->nTimestamp < (long long)nLocal1)
    {
        pArg1->nTimestamp = nLocal1 + (long long)sub_000000014065B080(UNITS_GetSeed(pArg1), 0x59D8, 0x80E8);
        pArg1->nSeqCurrentFramePrecise = (*(*(Object_140659800***)&pArg1->uTypeData))->anE9[5];
        if (sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg1)), 2))
            sub_00000001403A0330(pArg1, 3);
        else
            sub_00000001403A0330(pArg1, 4);
        sub_000000014053CA60(pArg1, 0);
    }
    if (((*(unsigned int*)&pArg1->dwAnimMode) == 3 || (*(unsigned int*)&pArg1->dwAnimMode) == 4) && pArg1->nSeqCurrentFramePrecise >= (*(*(Object_140659800***)&pArg1->uTypeData))->an98[(unsigned long long)(*(unsigned int*)&pArg1->dwAnimMode)] - 256)
    {
        pArg1->nSeqCurrentFramePrecise = (*(*(Object_140659800***)&pArg1->uTypeData))->anE9[0];
        sub_00000001403A0330(pArg1, 0);
        sub_000000014053CA60(pArg1, 0);
    }
    UNITSND_UpdateModeSound(pArg1);
    return false;
}

// 0x0000000140659960
bool OBJECT_TimedSpecialExact(UNIT* pArg1)
{
    unsigned long long nLocal1 = ((unsigned long long(*)())sub_0000000143701610)();
    if ((long long)pArg1->nTimestamp < (long long)nLocal1)
    {
        pArg1->nTimestamp = nLocal1 + (long long)sub_000000014065B080(UNITS_GetSeed(pArg1), 0x4E20, 0x7530);
        pArg1->nSeqCurrentFramePrecise = (*(*(Object_140659960***)&pArg1->uTypeData))->anE9[5];
        sub_00000001403A0330(pArg1, 3);
        sub_000000014053CA60(pArg1, 0);
    }
    if ((*(unsigned int*)&pArg1->dwAnimMode) >= 3 && pArg1->nSeqCurrentFramePrecise >= (*(*(Object_140659960***)&pArg1->uTypeData))->an98[(unsigned long long)(*(unsigned int*)&pArg1->dwAnimMode)] - 256)
    {
        pArg1->nSeqCurrentFramePrecise = (*(*(Object_140659960***)&pArg1->uTypeData))->anE9[0];
        sub_00000001403A0330(pArg1, 0);
        sub_000000014053CA60(pArg1, 0);
    }
    UNITSND_UpdateModeSound(pArg1);
    return false;
}

// 0x0000000140659A90
bool OBJECT_TimedOperate(UNIT* pArg1)
{
    unsigned long long nLocal1 = ((unsigned long long(*)())sub_0000000143701610)();
    if ((*(unsigned int*)&pArg1->dwAnimMode) == 0)
    {
        if ((long long)pArg1->nTimestamp < (long long)nLocal1)
        {
            pArg1->nTimestamp = nLocal1 + 0x2710;
            pArg1->nSeqCurrentFramePrecise = (*(*(Object_140659A90***)&pArg1->uTypeData))->anE9[1];
            sub_00000001403A0330(pArg1, 1);
            sub_000000014053CA60(pArg1, 0);
        }
    }
    else if ((*(unsigned int*)&pArg1->dwAnimMode) >= 1 && (long long)pArg1->nTimestamp < (long long)nLocal1)
    {
        pArg1->nTimestamp = nLocal1 + (long long)sub_000000014065B080(UNITS_GetSeed(pArg1), 0x1194, 0x1D4C);
        sub_00000001403A0330(pArg1, 0);
        sub_000000014053CA60(pArg1, 0);
    }
    return true;
}

// 0x0000000140659BB0
bool OBJECT_TimedOperateShort(UNIT* pArg1)
{
    unsigned long long nLocal1 = ((unsigned long long(*)())sub_0000000143701610)();
    if ((*(unsigned int*)&pArg1->dwAnimMode) == 0)
    {
        if ((long long)pArg1->nTimestamp < (long long)nLocal1)
        {
            pArg1->nTimestamp = nLocal1 + 0xBB8;
            pArg1->nSeqCurrentFramePrecise = (*(*(Object_140659BB0***)&pArg1->uTypeData))->anE9[1];
            sub_00000001403A0330(pArg1, 1);
            sub_000000014053CA60(pArg1, 0);
        }
    }
    else if ((*(unsigned int*)&pArg1->dwAnimMode) >= 1 && (long long)pArg1->nTimestamp < (long long)nLocal1)
    {
        pArg1->nTimestamp = nLocal1 + (long long)sub_000000014065B080(UNITS_GetSeed(pArg1), 0x9C4, 0x1D4C);
        sub_00000001403A0330(pArg1, 0);
        sub_000000014053CA60(pArg1, 0);
    }
    return true;
}

// 0x0000000140659CD0
bool OBJECT_RemoveWhenFar(UNIT* pArg1)
{
    unsigned long long nLocal1 = ((unsigned long long(*)())sub_0000000143701610)();
    if (pArg1->nTimestamp == 0)
        pArg1->nTimestamp = nLocal1;
    else if ((long long)(nLocal1 - pArg1->nTimestamp) > 1000)
    {
        if (sub_00000001409A26A0(pArg1, UnitGetControl(UnitGetControlIndex())) > 25)
        {
            sub_000000014039AB00(pArg1->dwUnitId, 2);
            return false;
        }
        else
            pArg1->nTimestamp = nLocal1;
    }
    return true;
}

// 0x0000000140659D80
bool OBJECT_PreloadMonsterTrioOnce(UNIT* pUnit)
{
    if (UnitGetMode(pUnit))
    {
        sub_0000000140578400();
    }
    return true;
}

// 0x0000000140659DB0
bool OBJECT_AutoOperateQuestObject(UNIT* pArg1)
{
    if (!UnitGetMode((UNIT const*)pArg1))
    {
        UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
        if (pLocal1 && sub_00000001409A5180(sub_00000001404BA630(), 39, 0) && !sub_00000001409A5180(sub_00000001404BA630(), 39, 4) && sub_00000001409A26A0(pArg1, (UNIT*)(UnitGetControl(UnitGetControlIndex()))) < 25)
        {
            if (UnitGetPath(pLocal1))
                PATH_ClearPathingFlagAndPoints((D2DynamicPathStrc*)UnitGetPath(pLocal1));
            int nLocal2 = pArg1->dwUnitId;
            int nLocal3 = 65;
            int nLocal4;
            int nLocal5 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal4, &nLocal3));
            UNITMODE_DoUnitAction(nLocal5, pLocal1, 2, nLocal2);
            sub_00000001403A0330(pArg1, 2);
            sub_000000014053CA60(pArg1, 0);
        }
    }
    return true;
}

// 0x0000000140659F10
bool OBJECT_TickEnvObject(UNIT* pArg1)
{
    if ((long long)sub_0000000143701610() > (long long)(*(void**)&pArg1->nTimestamp))
    {
        sub_00000001406575D0(pArg1, 0);
        (*(void**)&pArg1->nTimestamp) = &((Object_140659F10_1*)sub_0000000143701610())->n1F4;
    }
    return true;
}

// 0x0000000140659F60
bool OBJECT_TimedOverlay(UNIT* pArg1)
{
    if ((long long)((unsigned long long(*)())sub_0000000143701610)() > (long long)pArg1->nTimestamp)
    {
        if (pArg1->dwAnimMode == 0)
            sub_000000014053BCA0(pArg1, 72, 3, 0, 0, 0, 0);
        else
            AUTOMAP_RemoveUnitOverlay(pArg1, 0, 72);
        pArg1->nTimestamp = (unsigned long long)(&((Object_140659F60*)((unsigned long long(*)())sub_0000000143701610)())->n1F4);
    }
    return true;
}

// 0x0000000140659FF0
bool OBJECT_RandomSound(UNIT* pArg1)
{
    if ((long long)((unsigned long long(*)())sub_0000000143701610)() > (long long)pArg1->nTimestamp)
    {
        if ((unsigned int)sub_0000000140491100(UNITS_GetSeed(pArg1), 100) < 10)
            SOUNDINST_PlaySound(0x9C9, pArg1, 0, 0, 0);
        unsigned long long nLocal1 = ((unsigned long long(*)())sub_0000000143701610)();
        pArg1->nTimestamp = nLocal1 + (unsigned long long)(unsigned int)(sub_0000000140491100(UNITS_GetSeed(pArg1), 60) * 1000);
    }
    return true;
}

// 0x000000014065A090
unsigned char OBJECT_FinishOperate(UNIT* pArg1)
{
    Object_14065A090 tLocal1;
    if (pArg1->dwAnimMode == 1 && pArg1->nSeqCurrentFramePrecise == (tLocal1.p00 = *(*(Object_14065A090_2***)&pArg1->uTypeData))->anE9[1] << 8)
    {
        pArg1->dwAnimMode = 2;
        pArg1->nSeqCurrentFramePrecise = 0;
        sub_000000014053CA60(pArg1, 0);
        sub_00000001403A02E0(pArg1);
    }
    return 1;
}

// 0x000000014065A120
unsigned char sub_000000014065A120(UNIT* pArg1)
{
    if (sub_0000000140578130() && !sub_0000000140578150())
    {
        int nLocal1 = UnitGetGameY(pArg1);
        int nLocal2 = UnitGetGameX(pArg1);
        sub_00000001405781A0(nLocal2, nLocal1);
    }
    return 1;
}

// 0x000000014065AEC0
void* sub_000000014065AEC0(void* pArg1, void* pArg2, void* pArg3)
{
    return ((void*(*)(void*, void*, void*, void*))bcStrNCopy)(pArg1, (void*)61, pArg2, pArg3);
}

