// Source/D2Client/Draw/dLightMap.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 44 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <xmmintrin.h>
#include <cstdlib>
#include "intrin.h"
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"
#include "D2Client/DrawPrivate.h"

#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_000000014046CA40(&site, message); }() && (__debugbreak(), 0))))

struct Cell_1404687D0;
struct D2DrlgActStrc;
struct Object_140468750;
struct Object_1404687D0;
struct Object_1404687D0_1;
struct Object_1404687D0_2;
struct Object_1404687D0_3;
struct Object_140468C10;
struct Object_140468C10_DLIGHTMAP_MakeLightEntry;
struct Object_140468C10_in690B0;
struct Object_140468C10_dLightMapUpdate;
struct Object_140468C10_DLIGHTMAP_UpdateLight;
struct Object_140468D10;
struct Object_140468DB0;
struct Object_140468ED0;
struct Object_140468F30;
struct Object_140468FB0;
struct Object_140469030;
struct Object_140469250;
struct Object_140469250_1;
struct Object_140469250_2;
struct Object_140469250_3;
struct Object_140469250_4;
struct Object_140469450;
struct Object_140469620;
struct Object_140469620_1;
struct Object_140469620_2;
struct Object_140469620_3;
struct Object_140469620_4;
struct Object_140469620_5;
struct Object_1404697B0;
struct Object_140469850;
struct Object_140469850_1;
struct Object_140469940;
struct Object_140469B90;
struct Object_140469B90_1;
struct Object_140469D90;
struct Object_14046A0D0;
struct Object_14046A0D0_1;
struct Object_14046A150;
struct Object_14046A150_1;
struct Object_14046A290;
struct Object_14046A290_DLIGHTMAP_BuildLightMask;
struct Object_14046A3A0;
struct Object_14046A3A0_1;
struct Object_14046A780;
struct Object_14046A780_1;
struct Object_14046A780_2;
struct Object_14046A780_3;
struct Object_14046AEB0;
struct Object_14046AEB0_1;
struct Object_14046AEB0_2;
struct Object_14046B4E0;
struct Object_14046B990;
struct Object_14046BA30;
struct Object_14046BA30_1;
struct Object_14046CBB0;
struct Object_14046CC40;
struct Object_14046CCD0;
struct Object_14046CD30;
struct Object_14046CE50;
struct Object_14046CED0;
struct Object_14046CED0_1;
struct Object_14046D000;
struct Object_14046D0C0;
struct Object_14149FC30;
struct Object_1414A1450;
struct Object_1414A1450_1;
struct Object_14379ECC0;
struct Object_14379EEC0_1;
struct Vector3_14046D2F0;


struct Cell_1404687D0
{
    int nX;                             // 0x00
    int nZ;                             // 0x04
};
struct Object_140468750
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    char _unk0x30[0x8];
    void* p38;                          // 0x38
};
struct Object_1404687D0
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    void* p30;                          // 0x30
};
struct Object_1404687D0_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    char _unk0x20[0x38];
    long long n58;                       // 0x58
    char _unk0x60[0x20];
};
struct Object_1404687D0_2
{
    void* p00;                          // 0x00
};
struct Object_1404687D0_3
{
    float f00;                          // 0x00
    char _unk0x04[0x4];
    float f08;                          // 0x08
};
struct Object_140468C10
{
    char _unk0x00[0x28];
    Object_140468C10* p28;                  // 0x28
    char _unk0x30[0x8];
    void* p38;                              // 0x38
};
struct Object_140468C10_DLIGHTMAP_MakeLightEntry
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    unsigned char n24;                      // 0x24
    unsigned char n25;                      // 0x25
    unsigned char n26;                      // 0x26
    unsigned char n27;                      // 0x27
    Object_140468C10_DLIGHTMAP_MakeLightEntry* p28;                  // 0x28
    int n30;                                // 0x30
    char _unk0x34[0x4];
    void* p38;                              // 0x38
};
struct Object_140468C10_in690B0
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    char _unk0x10[0x8];
    int n18;                                // 0x18
    char _unk0x1C[0xC];
    Object_140468C10_in690B0* p28;                  // 0x28
    int n30;                                // 0x30
};
struct Object_140468C10_dLightMapUpdate
{
    char _unk0x00[0x28];
    Object_140468C10_dLightMapUpdate* p28;                  // 0x28
};
struct Object_140468C10_DLIGHTMAP_UpdateLight
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    char _unk0x24[0xC];
    int n30;                                // 0x30
    char _unk0x34[0x4];
    void* p38;                              // 0x38
};
struct Object_140468D10
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
};
struct Object_140468DB0
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    char _unk0x10[0x8];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    char _unk0x20[0x10];
    int n30;                                // 0x30
    char _unk0x34[0x4];
    void* p38;                              // 0x38
};
struct Object_140468ED0
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
};
struct Object_140468F30
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    char _unk0x10[0xC];
    int n1C;                            // 0x1C
    int n20;                            // 0x20
};
struct Object_140468FB0
{
    char _unk0x00[0x25];
    unsigned char n25;                      // 0x25
    unsigned char n26;                      // 0x26
    unsigned char n27;                      // 0x27
};
struct Object_140469030
{
    char _unk0x00[0x25];
    unsigned char n25;                      // 0x25
    unsigned char n26;                      // 0x26
    unsigned char n27;                      // 0x27
};
struct Object_140469250
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_140469250_1
{
    int n00;                            // 0x00
};
struct Object_140469250_2
{
    unsigned char n00;                  // 0x00
};
struct Object_140469250_3
{
    unsigned char n00;                  // 0x00
};
struct Object_140469250_4
{
    unsigned char n00;                  // 0x00
};
struct Object_140469450
{
    void* _unk0x00[3];
};
struct Object_140469620
{
    long long _unk0x00[48];
};
struct Object_140469620_1
{
    unsigned char n00;                  // 0x00
};
struct Object_140469620_2
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
    unsigned char n05;                  // 0x05
    unsigned char n06;                  // 0x06
    unsigned char n07;                  // 0x07
};
struct Object_140469620_3
{
    unsigned char n00;                  // 0x00
};
struct Object_140469620_4
{
    unsigned char n00;                  // 0x00
};
struct Object_140469620_5
{
    unsigned char n00;                  // 0x00
};
struct Object_1404697B0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
};
struct Object_140469850
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    unsigned char n05;                      // 0x05
    unsigned char n06;                      // 0x06
    unsigned char n07;                      // 0x07
};
struct Object_140469850_1
{
    void* ap00[1];                          // 0x00
    char _unk0x08[0x178];
};
struct Object_140469940
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x10];
};
struct Object_140469B90
{
    long long _unk0x00[48];
};
struct Object_140469B90_1
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
    unsigned char n05;                  // 0x05
    unsigned char n06;                  // 0x06
    unsigned char n07;                  // 0x07
};
struct Object_140469D90
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x8];
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    char _unk0x1C[0x8];
    unsigned char n24;                      // 0x24
    unsigned char n25;                      // 0x25
    unsigned char n26;                      // 0x26
    unsigned char n27;                      // 0x27
};
struct Object_14046A0D0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
};
struct Object_14046A0D0_1
{
    long long _unk0x00[48];
};
struct Object_14046A150
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
};
struct Object_14046A150_1
{
    long long _unk0x00[32];
};
struct Object_14046A290
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    int n14;                                // 0x14
};
struct Object_14046A290_DLIGHTMAP_BuildLightMask
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    char _unk0x1C[0x14];
    int n30;                                // 0x30
    char _unk0x34[0x4];
    int* p38;                               // 0x38
};
struct Object_14046A3A0
{
    void* _unk0x00[32];
};
struct Object_14046A3A0_1
{
    void* _unk0x00[32];
};
struct Object_14046A780
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    char _unk0x1C[0x8];
    unsigned char n24;                  // 0x24
    unsigned char n25;                  // 0x25
    unsigned char n26;                  // 0x26
    unsigned char n27;                  // 0x27
};
struct Object_14046A780_1
{
    char _unk0x00[0x4000];
    unsigned char n4000;                // 0x4000
};
struct Object_14046A780_2
{
    char _unk0x00[0x100];
};
struct Object_14046A780_3
{
    long long _unk0x00[32];
};
struct Object_14046AEB0
{
    char _unk0x00[0x100];
};
struct Object_14046AEB0_1
{
    int an00[1];                            // 0x00
    char _unk0x04[0xFC];
};
struct Object_14046AEB0_2
{
    int an00[1];                            // 0x00
    char _unk0x04[0xFC];
};
struct Object_14046B4E0
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    char _unk0x1C[0x8];
    unsigned char n24;                      // 0x24
    unsigned char n25;                      // 0x25
    unsigned char n26;                      // 0x26
    unsigned char n27;                      // 0x27
    char _unk0x28[0x8];
    int n30;                                // 0x30
    char _unk0x34[0x4];
    int* p38;                               // 0x38
};
struct Object_14046B990
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    char _unk0x10[0x20];
    int n30;                            // 0x30
    char _unk0x34[0x4];
    void* p38;                          // 0x38
};
struct Object_14046BA30
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
};
struct Object_14046BA30_1
{
    long long _unk0x00[48];
};
struct Object_14046CBB0
{
    char _unk0x00[0x98];
    unsigned char n98;                  // 0x98
};
struct Object_14046CC40
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
};
struct Object_14046CCD0
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    unsigned short n04;                 // 0x04
    unsigned char n06;                  // 0x06
    unsigned char n07;                  // 0x07
};
struct Object_14046CD30
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    float f20;                          // 0x20
    char _unk0x24[0x4];
    void* p28;                          // 0x28
    int n30;                            // 0x30
    char _unk0x34[0xC];
    __m128 n40;                         // 0x40
    float f50;                          // 0x50
    float f54;                          // 0x54
    unsigned char n58;                  // 0x58
    char _unk0x59[0x7];
    void* p60;                          // 0x60
    char _unk0x68[0x8];
    unsigned char n70;                  // 0x70
    unsigned char n71;                  // 0x71
};
struct Object_14046CE50
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
};
struct Object_14046CED0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};
struct Object_14046CED0_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};
struct Object_14046D000
{
    char _unk0x00[0x98];
    unsigned char n98;                  // 0x98
};
struct Object_14046D0C0
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
};

extern D2DrlgActStrc* gpGlobal_007A0634;   // 0x0000000149D2BA98
extern int g_0000000149D4F8A0[];   // 0x0000000149D4F8A0
extern char g_0000000149D46F40[];   // 0x0000000149D46F40
extern char g_0000000149D46FE0[];   // 0x0000000149D46FE0
extern Object_140468C10* g_0000000149D4B880;   // 0x0000000149D4B880
extern __m128 g_0000000145BEFC80;   // 0x0000000145BEFC80
extern int g_0000000149D4B898;   // 0x0000000149D4B898
extern int g_0000000149D4B89C;   // 0x0000000149D4B89C
extern char g_0000000145BEFC58[];   // 0x0000000145BEFC58
extern int g_0000000149D4B888;   // 0x0000000149D4B888
extern int g_0000000149D4B88C;   // 0x0000000149D4B88C
extern int g_0000000149D4B890;   // 0x0000000149D4B890
extern int g_0000000149D4B894;   // 0x0000000149D4B894
extern int g_0000000149D4FCA0;   // 0x0000000149D4FCA0
extern int g_0000000149955104;   // 0x0000000149955104
extern Object_140469850_1 g_0000000149D47080[];   // 0x0000000149D47080
extern Object_14046AEB0_2 g_0000000149D4FCB0[];   // 0x0000000149D4FCB0
extern int g_0000000149D4FCA4;   // 0x0000000149D4FCA4
extern int g_0000000149D4FCA8;   // 0x0000000149D4FCA8
extern int g_0000000149D4FCAC;   // 0x0000000149D4FCAC
extern int g_0000000149D53CB0;   // 0x0000000149D53CB0
extern Object_14046AEB0_1 g_0000000149D4B8A0[];   // 0x0000000149D4B8A0
extern int g_0000000149D565CC;   // 0x0000000149D565CC
extern int g_0000000149D565D0;   // 0x0000000149D565D0
extern __m128 g_0000000145BEE0F0;   // 0x0000000145BEE0F0
extern __m128 g_0000000145BEE180;   // 0x0000000145BEE180

namespace By_687D0
{
Object_1404687D0_3 sub_000000014046CED0(Object_14046CED0_1*, float);   // 0x000000014046CED0
// iblis: differs it returns the record by value
}
namespace _bcObjectPoolBase {
void* _RawAlloc(Object_14379EEC0_1*);   // 0x000000014379EEC0
}
namespace _bcObjectPoolBase {
void _RawFree(void*, void*);   // 0x000000014379EF80
// iblis: differs this caller does not show the class behind the pointer
}


static void* sub_00000001404697B0(Object_1404697B0* pArg1);
static void DLIGHTMAP_FillLightGrid(int nArg1, int nArg2, int nArg3, int nArg4, int nArg5);
static void DLIGHTMAP_UpdateLightGrid(int nArg1, ROOM* pArg2, int nArg3);
static void DLIGHTMAP_AddGridLight(int nArg1, int nArg2, int nArg3, unsigned char nArg4, unsigned char nArg5, unsigned char nArg6);
static void sub_0000000140469D90(Object_140469D90* pArg1, int nArg2);
static unsigned char DLIGHTMAP_IsCellBlocked(int nArg1, int nArg2);
static void DLIGHTMAP_BuildOverrideWindow(Object_14046A150* pArg1);
static void DLIGHTMAP_SetupStepDirection(int nArg1, int nArg2, Object_14046A290* pArg3);
static void DLIGHTMAP_BlendLightCell(int nArg1, int nArg2);
static void DLIGHTMAP_AddBlendedAreaLight(Object_14046A780* pArg1);
static void DLIGHTMAP_BuildLightMask(Object_14046A290* pArg1);
static void DLIGHTMAP_AddMaskedAreaLight(Object_14046B4E0* pArg1);
static bool DLIGHTMAP_UpdateLight(Object_140468C10* pArg1, int nArg2);
static void sub_000000014046B990(Object_14046B990* pArg1, int nArg2);
static void DLIGHTMAP_ScanGridCollision();

extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140468670
void sub_0000000140468670()
{
    ROOM* pLocal1 = nullptr;
    UNIT* pLocal2 = UnitGetControl(UnitGetControlIndex());
    if (pLocal2)
        pLocal1 = UnitGetRoom(pLocal2);
    DLIGHTMAP_UpdateLightGrid(1, pLocal1, 0);
}

// 0x00000001404686D0
void sub_00000001404686D0()
{
    sub_000000014090DBE0(gpGlobal_007A0634, (void*)((void(*)(void*))sub_00000001404690B0));
    g_0000000149D4F8A0[0] = 0;
    for (int nLocal1 = 1; nLocal1 < 256; ++nLocal1)
    {
        g_0000000149D4F8A0[nLocal1] = 0x10000 / nLocal1;
    }
}

// 0x0000000140468750
void sub_0000000140468750()
{
    Object_140468750* pLocal1 = (Object_140468750*)g_0000000149D4B880;
    while (pLocal1)
    {
        void* pLocal2 = pLocal1->p28;
        if (pLocal1->p38)
        {
            sub_000000014046D120(g_0000000149D46FE0, pLocal1->p38);
        }
        sub_000000014046D0C0((Object_14046D0C0*)g_0000000149D46F40, pLocal1);
        pLocal1 = (Object_140468750*)pLocal2;
    }
    g_0000000149D4B880 = 0;
}

// 0x00000001404687D0
float sub_00000001404687D0(void* pArg1)
{
    __m128 nLocal2 = sub_000000014046D2F0((Vector3_14046D2F0 const*)pArg1);
    Object_1404687D0 tLocal8 = {};
    Object_1404687D0_1 tLocal3;
    sub_000000014046CD30((Object_14046CD30*)(&tLocal3));
    tLocal3.n00 = nLocal2;
    __m128 nLocal4 = sub_000000014046D1B0(nLocal2, g_0000000145BEFC80);
    tLocal3.n10 = nLocal4;
    void* pLocal5 = sub_000000014149D1E0();
    void* pLocal6;
    tLocal3.n58 = (long long)((Object_1404687D0_2*)sub_00000001414A1450((Object_1414A1450*)pLocal5, (Object_1414A1450_1*)(&pLocal6), 4))->p00;
    void* pLocal7 = sub_000000014149D1E0();
    if (sub_000000014149FC30((Object_14149FC30*)pLocal7, &tLocal8, &tLocal3, 0))
    {
        nLocal2 = tLocal8.n00;
    }
    float fLocal9 = -bcGetY(nLocal2);
    __m128 nLocal10 = sub_0000000141420710(nLocal2, fLocal9);
    __m128 nLocal11 = nLocal10;
    Object_1404687D0_3 tLocal12 = By_687D0::sub_000000014046CED0((Object_14046CED0_1*)&(const Object_1404687D0_3&)sub_000000014046D230(&nLocal11), 4.0f);
    Cell_1404687D0 tCell;
    tCell.nX = (int)tLocal12.f00;
    tCell.nZ = (int)tLocal12.f08;
    unsigned char nLocal17;
    unsigned char nLocal15;
    unsigned char nLocal18;
    unsigned char nLocal16;
    sub_0000000140469620(tCell.nX, tCell.nZ, (Object_140469620_1*)(&nLocal15), (Object_140469620_3*)(&nLocal16), (Object_140469620_4*)(&nLocal17), (Object_140469620_5*)(&nLocal18));
    float fLocal1 = (float)nLocal15 / 255.0f;
    return fLocal1;
}

// 0x0000000140468A20
void* DLIGHTMAP_MakeLightEntry(UNIT* pArg1, int nArg2, int nArg3, unsigned char nArg4, unsigned char nArg5, unsigned char nArg6, unsigned char nArg7)
{
    if (nArg3 > 0)
    {
        nArg3 = nArg3 < 18 ? nArg3 : 18;
        ++g_0000000149D4B898;
        Object_140468C10_DLIGHTMAP_MakeLightEntry* pLocal1 = (Object_140468C10_DLIGHTMAP_MakeLightEntry*)sub_000000014046D000((Object_14046D000*)g_0000000149D46F40);
        pLocal1->n00 = UnitGetType(pArg1);
        pLocal1->n04 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Draw\\dLightMap.cpp", 280);
        if (sub_00000001409F4340(pArg1))
            pLocal1->n08 = 1;
        else
            pLocal1->n08 = 0;
        pLocal1->n10 = ((unsigned int)UNITS_GetPrecisionX(pArg1) >> 13) + 4;
        pLocal1->n14 = ((unsigned int)UNITS_GetPrecisionY(pArg1) >> 13) + 4;
        pLocal1->n0C = nArg2;
        pLocal1->n18 = nArg3 << 3;
        pLocal1->n1C = nArg3 << 3;
        pLocal1->n20 = 0;
        pLocal1->n24 = nArg4;
        pLocal1->n25 = nArg5;
        pLocal1->n26 = nArg6;
        pLocal1->n27 = nArg7;
        pLocal1->p28 = (*(Object_140468C10_DLIGHTMAP_MakeLightEntry**)&g_0000000149D4B880);
        pLocal1->n30 = 0;
        if (nArg2 == 2)
            pLocal1->p38 = sub_000000014046D060(g_0000000149D46FE0);
        else
            pLocal1->p38 = nullptr;
        (*(Object_140468C10_DLIGHTMAP_MakeLightEntry**)&g_0000000149D4B880) = pLocal1;
        return pLocal1;
    }
    else
    {
#line 312 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Draw\\dLightMap.cpp"
        D2_ASSERT_MESSAGE(0, "Tried to add a light with zero radius");
        exit(-1);
    }
    return nullptr;
}

// 0x0000000140468C10
void DLIGHTMAP_ReleaseLight(Object_140468C10* pArg1)
{
    Object_140468C10* pLocal1 = pArg1;
    if (!pLocal1)
        return;
    Object_140468C10* pLocal2 = nullptr;
    Object_140468C10* pLocal3 = g_0000000149D4B880;
    while (pLocal3 && pLocal3 != pLocal1)
    {
        pLocal2 = pLocal3;
        pLocal3 = pLocal3->p28;
    }
    (void)(pLocal3 || (_wassert((wchar_t const*)L"ptCurr", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Draw\\dLightMap.cpp", 418), 0));
    if (pLocal2)
        pLocal2->p28 = pLocal3->p28;
    else
        g_0000000149D4B880 = pLocal3->p28;
    if (pLocal1->p38)
        sub_000000014046D120(g_0000000149D46FE0, pLocal1->p38);
    sub_000000014046D0C0((Object_14046D0C0*)g_0000000149D46F40, pLocal1);
    ++g_0000000149D4B89C;
}

// 0x0000000140468D10
void DLIGHTMAP_SetLightSize(Object_140468D10* pArg1, int nArg2)
{
    (void)(nArg2 > 0 || (_wassert((const wchar_t*)L"nRadius > 0", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Draw\\dLightMap.cpp", 323), 0));
    if (nArg2 <= 0)
        return;
    nArg2 = nArg2 < 18 ? nArg2 : 18;
    Object_140468D10* pLocal1 = pArg1;
    (void)(pLocal1 || (_wassert((const wchar_t*)L"ptLight", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Draw\\dLightMap.cpp", 330), 0));
    pLocal1->n1C = nArg2 << 3;
}

// 0x0000000140468DB0
void DLIGHTMAP_ResetLightSize(Object_140468DB0* pArg1, int nArg2)
{
    (void)(nArg2 > 0 || (_wassert((wchar_t const*)L"nRadius > 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Draw\\dLightMap.cpp", 339), 0));
    if (nArg2 <= 0)
        return;
    nArg2 = nArg2 < 18 ? nArg2 : 18;
    Object_140468DB0* pLocal1 = pArg1;
    (void)(pLocal1 || (_wassert((wchar_t const*)L"ptLight", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Draw\\dLightMap.cpp", 346), 0));
    nArg2 = nArg2 < 18 ? nArg2 : 18;
    pLocal1->n18 = nArg2 << 3;
    pLocal1->n1C = nArg2 << 3;
    if (pLocal1->n0C == 2)
    {
        pLocal1->n30 = 0;
        if (pLocal1->p38)
            sub_000000014046D120(g_0000000149D46FE0, pLocal1->p38);
        pLocal1->p38 = nullptr;
    }
}

// 0x0000000140468ED0
int DLIGHTMAP_GetLightSize(Object_140468ED0* pArg1)
{
    Object_140468ED0* pLocal1 = pArg1;
    (void)(pLocal1 || (_wassert((const wchar_t*)L"ptLight", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Draw\\dLightMap.cpp", 367), 0));
    return pLocal1->n18 >> 3;
}

// 0x0000000140468F20
int sub_0000000140468F20()
{
    return 32;
}

// 0x0000000140468F30
int sub_0000000140468F30(void* pArg1)
{
    Object_140468F30* pLocal1 = (Object_140468F30*)pArg1;
    pLocal1 || (_wassert(L"ptLight", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Draw\\dLightMap.cpp", 438), 0);
    pLocal1->n20 = 1;
    pLocal1->n1C = 0;
    if (pLocal1->n0C == 2)
    {
        _wassert(L"ptLight->nType != LIGHT_TYPE_STATIC", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Draw\\dLightMap.cpp", 441);
        return 0;
    }
}

// 0x0000000140468FB0
void sub_0000000140468FB0(Object_140468FB0* pArg1, unsigned char* pArg2, unsigned char* pArg3, unsigned char* pArg4)
{
    Object_140468FB0* pLocal1 = pArg1;
    (void)(pLocal1 || (_wassert((const wchar_t*)L"ptLight", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Draw\\dLightMap.cpp", 385), 0));
    *pArg2 = pLocal1->n25;
    *pArg3 = pLocal1->n26;
    *pArg4 = pLocal1->n27;
}

// 0x0000000140469030
void sub_0000000140469030(Object_140469030* pArg1, unsigned char nArg2, unsigned char nArg3, unsigned char nArg4)
{
    Object_140469030* pLocal1 = pArg1;
    (void)(pLocal1 || (_wassert((const wchar_t*)L"ptLight", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Draw\\dLightMap.cpp", 397), 0));
    pLocal1->n25 = nArg2;
    pLocal1->n26 = nArg3;
    pLocal1->n27 = nArg4;
}

// 0x00000001404690B0
void sub_00000001404690B0(ROOM* pArg1)
{
    Object_140468C10_in690B0* pLocal1 = (*(Object_140468C10_in690B0**)&g_0000000149D4B880);
    while (pLocal1)
    {
        if (pLocal1->n0C == 2)
        {
            UNIT* pLocal2 = (UNIT*)sub_00000001404697B0((Object_1404697B0*)pLocal1);
            (void)(pLocal2 || (_wassert((wchar_t const*)L"hSrcUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Draw\\dLightMap.cpp", 0x628), 0));
            ROOM* pLocal3 = UnitGetRoom(pLocal2);
            if (pLocal3 != pArg1)
            {
                int nLocal4 = UnitGetGameX(pLocal2);
                int nLocal5 = UnitGetGameY(pLocal2);
                int nLocal6 = pLocal1->n18 >> 3;
                if (COLLISION_GetRoomBySubTileCoordinates(pLocal3, nLocal4 + nLocal6, nLocal5) == pArg1)
                    pLocal1->n30 = 0;
                else if (COLLISION_GetRoomBySubTileCoordinates(pLocal3, nLocal4 - nLocal6, nLocal5) == pArg1)
                    pLocal1->n30 = 0;
                else if (COLLISION_GetRoomBySubTileCoordinates(pLocal3, nLocal4, nLocal5 + nLocal6) == pArg1)
                    pLocal1->n30 = 0;
                else if (COLLISION_GetRoomBySubTileCoordinates(pLocal3, nLocal4, nLocal5 - nLocal6) == pArg1)
                    pLocal1->n30 = 0;
            }
        }
        pLocal1 = pLocal1->p28;
    }
}

// 0x0000000140469250
void SCMD_GetRoomLight(void* pArg1, Object_140469250_1* pArg2, Object_140469250_2* pArg3, Object_140469250_3* pArg4, Object_140469250_4* pArg5, int nArg6, unsigned char nArg7)
{
    unsigned char nLocal1 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : ((Object_140469250*)GetGlobalInitParams())->n9CF;
    unsigned char nLocal2 = 0;
    unsigned char nLocal3 = 0;
    unsigned char nLocal4 = 0;
    int nLocal5 = 0;
    if (nArg6)
    {
        nLocal5 = sub_000000014057BCB0(pArg1, &nLocal2, &nLocal3, &nLocal4, nArg7);
    }
    if (!nLocal2 && !nLocal3 && !nLocal4)
    {
        unsigned char nLocal6;
        sub_000000014090B7B0(nLocal1, pArg1, &nLocal6, &nLocal2, &nLocal3, &nLocal4);
        nLocal5 = nLocal6;
    }
    if (!nLocal2 && !nLocal3 && !nLocal4)
    {
        sub_0000000140A09F10(gpGlobal_007A0634, &nLocal2, &nLocal3, &nLocal4);
        nLocal5 = ((int(*)(void*))sub_0000000140A09C00)(gpGlobal_007A0634);
    }
    pArg2->n00 = nLocal5;
    pArg3->n00 = nLocal2;
    pArg4->n00 = nLocal3;
    pArg5->n00 = nLocal4;
}

// 0x00000001404693D0
int sub_00000001404693D0(int nArg1, int nArg2)
{
    nArg1 = sub_0000000143AAECE0(nArg1);
    nArg2 = sub_0000000143AAECE0(nArg2);
    if (nArg1 >= nArg2)
        return (unsigned int)(nArg1 * 983 + nArg2 * 407) / 0x400;
    else
        return (unsigned int)(nArg2 * 983 + nArg1 * 407) / 0x400;
}

// 0x0000000140469450
void dLightMapUpdate()
{
    Object_140469450 tLocal1;
    ((float(*)(void*, void*, unsigned char))ZoneScoped)(&tLocal1, g_0000000145BEFC58, 1);
    UNIT* pLocal2 = UnitGetControl(UnitGetControlIndex());
    int nLocal3 = UnitGetGameX(pLocal2);
    int nLocal4 = UnitGetGameY(pLocal2);
    g_0000000149D4B888 = nLocal3 - 24;
    g_0000000149D4B88C = nLocal4 - 24;
    g_0000000149D4B890 = g_0000000149D4B888 + 48;
    g_0000000149D4B894 = g_0000000149D4B88C + 48;
    ROOM* pLocal5 = nullptr;
    UNIT* pLocal6 = UnitGetControl(UnitGetControlIndex());
    if (pLocal6)
        pLocal5 = UnitGetRoom(pLocal6);
    unsigned char nLocal7 = 0;
    unsigned char nLocal8 = 0;
    unsigned char nLocal9 = 0;
    int nLocal10 = 0;
    SCMD_GetRoomLight(pLocal5, (Object_140469250_1*)(&nLocal10), (Object_140469250_2*)(&nLocal7), (Object_140469250_3*)(&nLocal8), (Object_140469250_4*)(&nLocal9), 1, 1);
    int nLocal11 = nLocal10 | nLocal7 << 8 | nLocal8 << 16 | nLocal9 << 24;
    DLIGHTMAP_UpdateLightGrid(0, pLocal5, nLocal11);
    DLIGHTMAP_ScanGridCollision();
    int nLocal12 = sub_000000014046BB70();
    g_0000000149D4FCA0 = 0;
    Object_140468C10_dLightMapUpdate* pLocal13 = (*(Object_140468C10_dLightMapUpdate**)&g_0000000149D4B880);
    while (pLocal13)
    {
        ++g_0000000149D4FCA0;
        Object_140468C10_dLightMapUpdate* pLocal14 = pLocal13->p28;
        if (DLIGHTMAP_UpdateLight((Object_140468C10*)pLocal13, nLocal12))
            sub_000000014046B990((Object_14046B990*)pLocal13, nLocal12);
        pLocal13 = pLocal14;
    }
    sub_000000014033AAB0(&tLocal1);
}

// 0x0000000140469620
void sub_0000000140469620(int nArg1, int nArg2, Object_140469620_1* pArg3, Object_140469620_3* pArg4, Object_140469620_4* pArg5, Object_140469620_5* pArg6)
{
    int nLocal1 = (nArg1 >> 3) - g_0000000149D4B888;
    int nLocal2 = (nArg2 >> 3) - g_0000000149D4B88C;
    if (nLocal1 < 0)
    {
        nLocal1 = 0;
    }
    else
    {
        if (nLocal1 > 47)
        {
            nLocal1 = 47;
        }
    }
    if (nLocal2 < 0)
    {
        nLocal2 = 0;
    }
    else
    {
        if (nLocal2 > 47)
        {
            nLocal2 = 47;
        }
    }
    Object_140469620_2* pLocal3 = (Object_140469620_2*)((void**)((Object_140469620*)g_0000000149D47080 + nLocal2) + nLocal1);
    pArg3->n00 = pLocal3->n04;
    if (g_0000000149955104)
    {
        pArg4->n00 = pLocal3->n05;
        pArg5->n00 = pLocal3->n06;
        pArg6->n00 = pLocal3->n07;
    }
}

// 0x00000001404697B0
static void* sub_00000001404697B0(Object_1404697B0* pArg1)
{
    if (pArg1->n00 == 6)
        return nullptr;
    if (pArg1->n08)
        return sub_000000014039C7B0(pArg1->n04, pArg1->n00);
    else
        return UnitGetFromId(pArg1->n04, pArg1->n00);
}

// 0x0000000140469850
static void DLIGHTMAP_FillLightGrid(int nArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    for (int nLocal1 = nArg2; nLocal1 <= nArg4; ++nLocal1)
    {
        Object_140469850* pLocal2 = (Object_140469850*)(&(&g_0000000149D47080[nLocal1])->ap00[nArg1]);
        for (int nLocal3 = nArg1; nLocal3 <= nArg3; ++nLocal3)
        {
            pLocal2->n00 = 0;
            pLocal2->n04 = (unsigned char)(nArg5 & 0xFF);
            pLocal2->n05 = (unsigned char)((unsigned int)nArg5 >> 8 & 0xFF);
            pLocal2->n06 = (unsigned char)((unsigned int)nArg5 >> 16 & 0xFF);
            pLocal2->n07 = (unsigned char)((unsigned int)nArg5 >> 24 & 0xFF);
            ++pLocal2;
        }
    }
}

// 0x0000000140469940
static void DLIGHTMAP_UpdateLightGrid(int nArg1, ROOM* pArg2, int nArg3)
{
    if (pArg2 && nArg1 == 0)
    {
        ROOM** pLocal1;
        int nLocal2;
        RoomGetClientRooms(pArg2, &pLocal1, &nLocal2);
        DLIGHTMAP_FillLightGrid(0, 0, 47, 47, nArg3);
        for (int nLocal3 = 0; nLocal3 < nLocal2; ++nLocal3)
        {
            if (pLocal1[nLocal3] == pArg2)
                continue;
            unsigned char nLocal4 = 0;
            unsigned char nLocal5 = 0;
            unsigned char nLocal6 = 0;
            int nLocal7 = 0;
            SCMD_GetRoomLight(pLocal1[nLocal3], (Object_140469250_1*)(&nLocal7), (Object_140469250_2*)(&nLocal4), (Object_140469250_3*)(&nLocal5), (Object_140469250_4*)(&nLocal6), 1, 0);
            int nLocal8 = nLocal7 | nLocal4 << 8 | nLocal5 << 16 | nLocal6 << 24;
            Object_140469940 tLocal9;
            DUNGEON_GetRoomCoordinates(pLocal1[nLocal3], &tLocal9);
            int nLocal10 = tLocal9.n00 - g_0000000149D4B888;
            int nLocal11 = nLocal10 + tLocal9.n08;
            if (nLocal10 <= 48 && nLocal11 >= 0)
            {
                int nLocal12 = tLocal9.n04 - g_0000000149D4B88C;
                int nLocal13 = nLocal12 + tLocal9.n0C;
                if (nLocal12 <= 48 && nLocal13 >= 0)
                {
                    if (nLocal10 < 0)
                        nLocal10 = 0;
                    if (nLocal11 >= 48)
                        nLocal11 = 47;
                    if (nLocal12 < 0)
                        nLocal12 = 0;
                    if (nLocal13 >= 48)
                        nLocal13 = 47;
                    DLIGHTMAP_FillLightGrid(nLocal10, nLocal12, nLocal11, nLocal13, nLocal8);
                }
            }
        }
        return;
    }
    DLIGHTMAP_FillLightGrid(0, 0, 47, 47, 0);
}

// 0x0000000140469B90
static void DLIGHTMAP_AddGridLight(int nArg1, int nArg2, int nArg3, unsigned char nArg4, unsigned char nArg5, unsigned char nArg6)
{
    nArg1 = (nArg1 >> 3) - g_0000000149D4B888;
    if (nArg1 < 0 || nArg1 >= 48)
    {
        return;
    }
    nArg2 = (nArg2 >> 3) - g_0000000149D4B88C;
    if (nArg2 < 0 || nArg2 >= 48)
    {
        return;
    }
    Object_140469B90_1* pLocal1 = (Object_140469B90_1*)((void**)((Object_140469B90*)g_0000000149D47080 + nArg2) + nArg1);
    int nLocal2 = pLocal1->n04;
    int nLocal3 = (unsigned int)(nArg3 + nLocal2) < 255 ? nArg3 + nLocal2 : 255;
    if (g_0000000149955104)
    {
        int nLocal4 = ((int*)g_0000000149D4F8A0)[nLocal3];
        int nLocal5 = (unsigned int)((pLocal1->n05 * nLocal2 + nArg4 * nArg3) * nLocal4) >> 16;
        if (nLocal5 > 255)
        {
            nLocal5 = 255;
        }
        int nLocal6 = (unsigned int)((pLocal1->n06 * nLocal2 + nArg5 * nArg3) * nLocal4) >> 16;
        if (nLocal6 > 255)
        {
            nLocal6 = 255;
        }
        int nLocal7 = (unsigned int)((pLocal1->n07 * nLocal2 + nArg6 * nArg3) * nLocal4) >> 16;
        if (nLocal7 > 255)
        {
            nLocal7 = 255;
        }
        pLocal1->n04 = *(unsigned char*)((char*)&nLocal3 + 0);
        pLocal1->n05 = *(unsigned char*)((char*)&nLocal5 + 0);
        pLocal1->n06 = *(unsigned char*)((char*)&nLocal6 + 0);
        pLocal1->n07 = *(unsigned char*)((char*)&nLocal7 + 0);
        return;
    }
    pLocal1->n04 = *(unsigned char*)((char*)&nLocal3 + 0);
    pLocal1->n05 = 0;
    pLocal1->n06 = 0;
    pLocal1->n07 = 0;
}

// 0x0000000140469D90
static void sub_0000000140469D90(Object_140469D90* pArg1, int nArg2)
{
    int nLocal1 = pArg1->n18;
    if (nLocal1 <= 0)
        return;
    if (nLocal1 >= 256)
        return;
    if (nArg2 == 0)
    {
        UNIT* pLocal2;
        switch (pArg1->n00)
        {
        case 0:
            pLocal2 = UnitGetControl(UnitGetControlIndex());
            if (pArg1->n04 != UnitGetIdEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Draw\\dLightMap.cpp", 686))
                nLocal1 = nLocal1 < 16 ? nLocal1 : 16;
            break;
        case 1:
            nLocal1 = 8;
            break;
        case 3:
            return;
        }
    }
    int nLocal3 = pArg1->n10 - nLocal1 - (pArg1->n10 & 7);
    int nLocal4 = pArg1->n14 - nLocal1 - (pArg1->n14 & 7);
    int nLocal5 = nLocal1 << 1 >> 3;
    int nLocal6 = nLocal3 >> 3;
    if (nLocal6 > g_0000000149D4B890)
        return;
    nLocal6 = nLocal6 + nLocal5 + 1;
    if (nLocal6 < g_0000000149D4B888)
        return;
    nLocal6 = nLocal4 >> 3;
    if (nLocal6 > g_0000000149D4B894)
        return;
    nLocal6 = nLocal6 + nLocal5 + 1;
    if (nLocal6 < g_0000000149D4B88C)
        return;
    int nLocal7 = pArg1->n24 * 0x10000 / nLocal1;
    for (int nLocal8 = 0; nLocal8 <= nLocal5; ++nLocal8)
    {
        int nLocal9 = nLocal4 + nLocal8 * 8;
        int nLocal10 = sub_000000014041DF40(pArg1->n14 - nLocal9);
        (void)(nLocal10 >= 0 && nLocal10 < 256 || (_wassert((wchar_t const*)L"nDeltaY >= 0 && nDeltaY < HARDWARE_MAX_DISTANCE", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Draw\\dLightMap.cpp", 738), 0));
        for (int nLocal11 = 0; nLocal11 <= nLocal5; ++nLocal11)
        {
            int nLocal12 = nLocal3 + nLocal11 * 8;
            int nLocal13 = sub_000000014041DF40(pArg1->n10 - nLocal12);
            (void)(nLocal13 >= 0 && nLocal13 < 256 || (_wassert((wchar_t const*)L"nDeltaX >= 0 && nDeltaX < HARDWARE_MAX_DISTANCE", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Draw\\dLightMap.cpp", 748), 0));
            int nLocal14 = sub_0000000140469730(nLocal13, nLocal10);
            int nLocal15 = (nLocal1 - nLocal14) * nLocal7 >> 16;
            if (nLocal15 > 0)
                DLIGHTMAP_AddGridLight(nLocal12, nLocal9, nLocal15, pArg1->n25, pArg1->n26, pArg1->n27);
        }
    }
}

// 0x000000014046A0D0
static unsigned char DLIGHTMAP_IsCellBlocked(int nArg1, int nArg2)
{
    nArg1 = (nArg1 >> 3) - g_0000000149D4B888;
    if (nArg1 < 0)
    {
        return 1;
    }
    if (nArg1 >= 48)
    {
        return 1;
    }
    nArg2 = (nArg2 >> 3) - g_0000000149D4B88C;
    if (nArg2 < 0)
    {
        return 1;
    }
    if (nArg2 >= 48)
    {
        return 1;
    }
    return (unsigned char)((Object_14046A0D0*)((Object_14046A0D0_1*)g_0000000149D47080 + nArg2))[nArg1].n00;
}

// 0x000000014046A150
static void DLIGHTMAP_BuildOverrideWindow(Object_14046A150* pArg1)
{
    int nLocal1 = pArg1->n10 - pArg1->n18 - (pArg1->n10 & 7);
    int nLocal2 = pArg1->n14 - pArg1->n18 - (pArg1->n14 & 7);
    int nLocal3 = 32 - (pArg1->n18 >> 3);
    int nLocal4 = pArg1->n18 << 1 >> 3;
    int nLocal5 = 0;
    for (; nLocal5 <= nLocal4; ++nLocal5)
    {
        int nLocal6 = nLocal2 + nLocal5 * 8;
        int nLocal7 = nLocal3 + nLocal5;
        int nLocal8 = 0;
        for (; nLocal8 <= nLocal4; ++nLocal8)
        {
            int nLocal9 = nLocal1 + nLocal8 * 8;
            int nLocal10 = nLocal3 + nLocal8;
            ((int*)((Object_14046A150_1*)g_0000000149D4FCB0 + nLocal7))[nLocal10] = DLIGHTMAP_IsCellBlocked(nLocal9, nLocal6) << 4;
        }
    }
}

// 0x000000014046A290
static void DLIGHTMAP_SetupStepDirection(int nArg1, int nArg2, Object_14046A290* pArg3)
{
    int nLocal1 = pArg3->n10 - nArg1;
    int nLocal2 = pArg3->n14 - nArg2;
    if (nLocal1 == 0 && nLocal2 == 0)
    {
        g_0000000149D4FCAC = 0;
        return;
    }
    if (nLocal1 < 0)
    {
        g_0000000149D4FCA4 = -1;
        nLocal1 = -nLocal1;
    }
    else
        g_0000000149D4FCA4 = 1;
    if (nLocal2 < 0)
    {
        g_0000000149D4FCA8 = -1;
        nLocal2 = -nLocal2;
    }
    else
        g_0000000149D4FCA8 = 1;
    if (nLocal1 == 0)
    {
        g_0000000149D4FCAC = 4;
        return;
    }
    if (nLocal2 == 0)
    {
        g_0000000149D4FCAC = 1;
        return;
    }
    if (nLocal1 >= nLocal2)
    {
        g_0000000149D53CB0 = (nLocal2 << 8) / nLocal1;
        g_0000000149D4FCAC = 2;
        return;
    }
    g_0000000149D53CB0 = (nLocal1 << 8) / nLocal2;
    g_0000000149D4FCAC = 3;
}

// 0x000000014046A3A0
static void DLIGHTMAP_BlendLightCell(int nArg1, int nArg2)
{
    switch (g_0000000149D4FCAC)
    {
    case 0:
        return;
    case 2:
    {
        int nLocal1 = ((int*)((Object_14046A3A0*)g_0000000149D4FCB0 + nArg2))[nArg1 + g_0000000149D4FCA4];
        if (!nLocal1)
        {
            nLocal1 = ((int*)((Object_14046A3A0_1*)g_0000000149D4B8A0 + nArg2))[nArg1 + g_0000000149D4FCA4];
        }
        int nLocal2 = ((int*)((Object_14046A3A0*)g_0000000149D4FCB0 + (nArg2 + g_0000000149D4FCA8)))[nArg1 + g_0000000149D4FCA4];
        if (!nLocal2)
        {
            nLocal2 = ((int*)((Object_14046A3A0_1*)g_0000000149D4B8A0 + (nArg2 + g_0000000149D4FCA8)))[nArg1 + g_0000000149D4FCA4];
        }
        ((int*)((Object_14046A3A0_1*)g_0000000149D4B8A0 + nArg2))[nArg1] = nLocal1 * (256 - g_0000000149D53CB0) + nLocal2 * g_0000000149D53CB0 >> 8;
        break;
    }
    case 3:
    {
        int nLocal3 = ((int*)((Object_14046A3A0*)g_0000000149D4FCB0 + (nArg2 + g_0000000149D4FCA8)))[nArg1];
        if (!nLocal3)
        {
            nLocal3 = ((int*)((Object_14046A3A0_1*)g_0000000149D4B8A0 + (nArg2 + g_0000000149D4FCA8)))[nArg1];
        }
        int nLocal4 = ((int*)((Object_14046A3A0*)g_0000000149D4FCB0 + (nArg2 + g_0000000149D4FCA8)))[nArg1 + g_0000000149D4FCA4];
        if (!nLocal4)
        {
            nLocal4 = ((int*)((Object_14046A3A0_1*)g_0000000149D4B8A0 + (nArg2 + g_0000000149D4FCA8)))[nArg1 + g_0000000149D4FCA4];
        }
        ((int*)((Object_14046A3A0_1*)g_0000000149D4B8A0 + nArg2))[nArg1] = nLocal3 * (256 - g_0000000149D53CB0) + nLocal4 * g_0000000149D53CB0 >> 8;
        break;
    }
    case 1:
    {
        int nLocal5 = ((int*)((Object_14046A3A0*)g_0000000149D4FCB0 + nArg2))[nArg1 + g_0000000149D4FCA4];
        if (!nLocal5)
        {
            nLocal5 = ((int*)((Object_14046A3A0_1*)g_0000000149D4B8A0 + nArg2))[nArg1 + g_0000000149D4FCA4];
        }
        ((int*)((Object_14046A3A0_1*)g_0000000149D4B8A0 + nArg2))[nArg1] = nLocal5;
        break;
    }
    case 4:
    {
        int nLocal6 = ((int*)((Object_14046A3A0*)g_0000000149D4FCB0 + (nArg2 + g_0000000149D4FCA8)))[nArg1];
        if (!nLocal6)
        {
            nLocal6 = ((int*)((Object_14046A3A0_1*)g_0000000149D4B8A0 + (nArg2 + g_0000000149D4FCA8)))[nArg1];
        }
        ((int*)((Object_14046A3A0_1*)g_0000000149D4B8A0 + nArg2))[nArg1] = nLocal6;
    }
    }
}

// 0x000000014046A780
static void DLIGHTMAP_AddBlendedAreaLight(Object_14046A780* pArg1)
{
    if (pArg1->n18 <= 0)
    {
        return;
    }
    if (pArg1->n18 >= 256)
    {
        return;
    }
    int nLocal1 = pArg1->n10 - pArg1->n18 - (pArg1->n10 & 7);
    int nLocal2 = pArg1->n14 - pArg1->n18 - (pArg1->n14 & 7);
    int nLocal3 = pArg1->n18 << 1 >> 3;
    int nLocal4 = nLocal1 >> 3;
    if (nLocal4 > g_0000000149D4B890)
    {
        return;
    }
    nLocal4 = nLocal4 + nLocal3 + 1;
    if (nLocal4 < g_0000000149D4B888)
    {
        return;
    }
    nLocal4 = nLocal2 >> 3;
    if (nLocal4 > g_0000000149D4B894)
    {
        return;
    }
    nLocal4 = nLocal4 + nLocal3 + 1;
    if (nLocal4 < g_0000000149D4B88C)
    {
        return;
    }
    Object_14046A780_1* pLocal5 = (Object_14046A780_1*)g_0000000149D4B8A0;
    Object_14046A780_2* pLocal6 = (Object_14046A780_2*)pLocal5;
    void* pLocal7 = &pLocal5->n4000;
    for (; pLocal6 != pLocal7; pLocal6 = pLocal6 + 1)
    {
        void* pLocal8 = pLocal6;
        sub_000000014046CB50(pLocal8);
    }
    int nLocal9 = pArg1->n18 >> 3;
    int nLocal10 = pArg1->n10 >> 3;
    int nLocal11 = pArg1->n14 >> 3;
    DLIGHTMAP_BuildOverrideWindow((Object_14046A150*)pArg1);
    int nLocal12 = 2;
    for (; nLocal12 <= nLocal9; ++nLocal12)
    {
        int nLocal13 = (nLocal10 - nLocal12) * 8 + 4;
        int nLocal14 = (nLocal11 - nLocal12) * 8 + 4;
        int nLocal15 = (nLocal10 + nLocal12) * 8 + 4;
        int nLocal16 = (nLocal11 + nLocal12) * 8 + 4;
        int nLocal17 = 32 - nLocal12;
        int nLocal18 = 32 - nLocal12;
        int nLocal19 = nLocal12 + 32;
        int nLocal20 = nLocal12 + 32;
        int nLocal21 = 0;
        for (; nLocal21 <= nLocal12; ++nLocal21)
        {
            int nLocal22 = (nLocal10 - nLocal21) * 8 + 4;
            int nLocal23 = (nLocal11 - nLocal21) * 8 + 4;
            int nLocal24 = (nLocal10 + nLocal21) * 8 + 4;
            int nLocal25 = (nLocal11 + nLocal21) * 8 + 4;
            int nLocal26 = 32 - nLocal21;
            int nLocal27 = nLocal21 + 32;
            int nLocal28 = 32 - nLocal21;
            int nLocal29 = nLocal21 + 32;
            DLIGHTMAP_SetupStepDirection(nLocal22, nLocal14, (Object_14046A290*)pArg1);
            DLIGHTMAP_BlendLightCell(nLocal26, nLocal18);
            DLIGHTMAP_SetupStepDirection(nLocal24, nLocal14, (Object_14046A290*)pArg1);
            DLIGHTMAP_BlendLightCell(nLocal27, nLocal18);
            DLIGHTMAP_SetupStepDirection(nLocal22, nLocal16, (Object_14046A290*)pArg1);
            DLIGHTMAP_BlendLightCell(nLocal26, nLocal20);
            DLIGHTMAP_SetupStepDirection(nLocal24, nLocal16, (Object_14046A290*)pArg1);
            DLIGHTMAP_BlendLightCell(nLocal27, nLocal20);
            DLIGHTMAP_SetupStepDirection(nLocal15, nLocal23, (Object_14046A290*)pArg1);
            DLIGHTMAP_BlendLightCell(nLocal19, nLocal28);
            DLIGHTMAP_SetupStepDirection(nLocal15, nLocal25, (Object_14046A290*)pArg1);
            DLIGHTMAP_BlendLightCell(nLocal19, nLocal29);
            DLIGHTMAP_SetupStepDirection(nLocal13, nLocal23, (Object_14046A290*)pArg1);
            DLIGHTMAP_BlendLightCell(nLocal17, nLocal28);
            DLIGHTMAP_SetupStepDirection(nLocal13, nLocal25, (Object_14046A290*)pArg1);
            DLIGHTMAP_BlendLightCell(nLocal17, nLocal29);
        }
    }
    int nLocal30 = pArg1->n24 * 0x10000 / pArg1->n18;
    int nLocal31 = 32 - (pArg1->n18 >> 3);
    int nLocal32 = 0;
    for (; nLocal32 <= nLocal3; ++nLocal32)
    {
        int nLocal33 = nLocal2 + nLocal32 * 8;
        int nLocal34 = nLocal31 + nLocal32;
        int nLocal35 = sub_000000014041DF40(pArg1->n14 - nLocal33);
        nLocal35 >= 0 && nLocal35 < 256 || (_wassert(L"nDeltaY >= 0 && nDeltaY < HARDWARE_MAX_DISTANCE", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Draw\\dLightMap.cpp", 0x41C), 0);
        int nLocal36 = 0;
        for (; nLocal36 <= nLocal3; ++nLocal36)
        {
            int nLocal37 = nLocal31 + nLocal36;
            if (((int*)((Object_14046A780_3*)g_0000000149D4B8A0 + nLocal34))[nLocal37] < 16)
            {
                int nLocal38 = nLocal1 + nLocal36 * 8;
                int nLocal39 = sub_000000014041DF40(pArg1->n10 - nLocal38);
                nLocal39 >= 0 && nLocal39 < 256 || (_wassert(L"nDeltaX >= 0 && nDeltaX < HARDWARE_MAX_DISTANCE", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Draw\\dLightMap.cpp", 0x429), 0);
                int nLocal40 = sub_00000001404693D0(nLocal39, nLocal35);
                int nLocal41 = (pArg1->n18 - nLocal40) * nLocal30 >> 16;
                nLocal41 = nLocal41 * (8 - (((int*)((Object_14046A780_3*)g_0000000149D4B8A0 + nLocal34))[nLocal37] >> 1)) >> 3;
                if (nLocal41 > 0)
                {
                    DLIGHTMAP_AddGridLight(nLocal38, nLocal33, nLocal41, pArg1->n25, pArg1->n26, pArg1->n27);
                }
            }
        }
    }
}

// 0x000000014046AEB0
static void DLIGHTMAP_BuildLightMask(Object_14046A290* pArg1)
{
    if (((Object_14046A290_DLIGHTMAP_BuildLightMask*)pArg1)->n18 <= 0)
        return;
    if (((Object_14046A290_DLIGHTMAP_BuildLightMask*)pArg1)->n18 >= 256)
        return;
    int nLocal1 = ((Object_14046A290_DLIGHTMAP_BuildLightMask*)pArg1)->n18 << 1 >> 3;
    Object_14046AEB0* pLocal2 = (Object_14046AEB0*)(g_0000000149D4B8A0);
    Object_14046AEB0* pLocal3 = pLocal2;
    for (Object_14046AEB0* pLocal4 = pLocal2 + 64; pLocal3 != pLocal4; ++pLocal3)
    {
        Object_14046AEB0* pLocal5 = pLocal3;
        sub_000000014046CB50(pLocal5);
    }
    int nLocal6 = ((Object_14046A290_DLIGHTMAP_BuildLightMask*)pArg1)->n18 >> 3;
    int nLocal7 = ((Object_14046A290_DLIGHTMAP_BuildLightMask*)pArg1)->n10 >> 3;
    int nLocal8 = ((Object_14046A290_DLIGHTMAP_BuildLightMask*)pArg1)->n14 >> 3;
    UNIT* pLocal9 = (UNIT*)sub_00000001404697B0((Object_1404697B0*)((Object_14046A290_DLIGHTMAP_BuildLightMask*)pArg1));
    if (!pLocal9)
        return;
    ROOM* pLocal10 = UnitGetRoom(pLocal9);
    (void)(pLocal10 || (_wassert((wchar_t const*)L"hRoom", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Draw\\dLightMap.cpp", 0x45E), 0));
    int nLocal11 = UnitGetGameX(pLocal9) - 32;
    int nLocal12 = UnitGetGameY(pLocal9) - 32;
    for (int nLocal13 = 0; nLocal13 < 64; ++nLocal13)
    {
        for (int nLocal14 = 0; nLocal14 < 64; ++nLocal14)
        {
            if (COLLISION_CheckMask(pLocal10, nLocal11 + nLocal14, nLocal12 + nLocal13, 34))
                (&g_0000000149D4FCB0[nLocal13])->an00[nLocal14] = 16;
            else
                (&g_0000000149D4FCB0[nLocal13])->an00[nLocal14] = 0;
        }
    }
    for (int nLocal15 = 2; nLocal15 <= nLocal6; ++nLocal15)
    {
        int nLocal16 = (nLocal7 - nLocal15) * 8 + 4;
        int nLocal17 = (nLocal8 - nLocal15) * 8 + 4;
        int nLocal18 = (nLocal7 + nLocal15) * 8 + 4;
        int nLocal19 = (nLocal8 + nLocal15) * 8 + 4;
        int nLocal20 = 32 - nLocal15;
        int nLocal21 = 32 - nLocal15;
        int nLocal22 = nLocal15 + 32;
        int nLocal23 = nLocal15 + 32;
        for (int nLocal24 = 0; nLocal24 <= nLocal15; ++nLocal24)
        {
            int nLocal25 = (nLocal7 - nLocal24) * 8 + 4;
            int nLocal26 = (nLocal8 - nLocal24) * 8 + 4;
            int nLocal27 = (nLocal7 + nLocal24) * 8 + 4;
            int nLocal28 = (nLocal8 + nLocal24) * 8 + 4;
            int nLocal29 = 32 - nLocal24;
            int nLocal30 = nLocal24 + 32;
            int nLocal31 = 32 - nLocal24;
            int nLocal32 = nLocal24 + 32;
            DLIGHTMAP_SetupStepDirection(nLocal25, nLocal17, (Object_14046A290*)((Object_14046A290_DLIGHTMAP_BuildLightMask*)pArg1));
            DLIGHTMAP_BlendLightCell(nLocal29, nLocal21);
            DLIGHTMAP_SetupStepDirection(nLocal27, nLocal17, (Object_14046A290*)((Object_14046A290_DLIGHTMAP_BuildLightMask*)pArg1));
            DLIGHTMAP_BlendLightCell(nLocal30, nLocal21);
            DLIGHTMAP_SetupStepDirection(nLocal25, nLocal19, (Object_14046A290*)((Object_14046A290_DLIGHTMAP_BuildLightMask*)pArg1));
            DLIGHTMAP_BlendLightCell(nLocal29, nLocal23);
            DLIGHTMAP_SetupStepDirection(nLocal27, nLocal19, (Object_14046A290*)((Object_14046A290_DLIGHTMAP_BuildLightMask*)pArg1));
            DLIGHTMAP_BlendLightCell(nLocal30, nLocal23);
            DLIGHTMAP_SetupStepDirection(nLocal18, nLocal26, (Object_14046A290*)((Object_14046A290_DLIGHTMAP_BuildLightMask*)pArg1));
            DLIGHTMAP_BlendLightCell(nLocal22, nLocal31);
            DLIGHTMAP_SetupStepDirection(nLocal18, nLocal28, (Object_14046A290*)((Object_14046A290_DLIGHTMAP_BuildLightMask*)pArg1));
            DLIGHTMAP_BlendLightCell(nLocal22, nLocal32);
            DLIGHTMAP_SetupStepDirection(nLocal16, nLocal26, (Object_14046A290*)((Object_14046A290_DLIGHTMAP_BuildLightMask*)pArg1));
            DLIGHTMAP_BlendLightCell(nLocal20, nLocal31);
            DLIGHTMAP_SetupStepDirection(nLocal16, nLocal28, (Object_14046A290*)((Object_14046A290_DLIGHTMAP_BuildLightMask*)pArg1));
            DLIGHTMAP_BlendLightCell(nLocal20, nLocal32);
        }
    }
    (void)(((Object_14046A290_DLIGHTMAP_BuildLightMask*)pArg1)->n30 == 0 || (_wassert((wchar_t const*)L"!ptLight->fStaticValid", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Draw\\dLightMap.cpp", 0x4A2), 0));
    (void)(((Object_14046A290_DLIGHTMAP_BuildLightMask*)pArg1)->p38 || (_wassert((wchar_t const*)L"ptLight->pnStaticMap", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Draw\\dLightMap.cpp", 0x4A3), 0));
    int nLocal33 = 32 - (((Object_14046A290_DLIGHTMAP_BuildLightMask*)pArg1)->n18 >> 3);
    int* pLocal34 = ((Object_14046A290_DLIGHTMAP_BuildLightMask*)pArg1)->p38;
    for (int nLocal35 = 0; nLocal35 <= nLocal1; ++nLocal35)
    {
        int nLocal36 = nLocal33 + nLocal35;
        for (int nLocal37 = 0; nLocal37 <= nLocal1; ++nLocal37)
        {
            *pLocal34 = (&g_0000000149D4B8A0[nLocal36])->an00[nLocal33 + nLocal37];
            ++pLocal34;
        }
    }
    ((Object_14046A290_DLIGHTMAP_BuildLightMask*)pArg1)->n30 = 1;
}

// 0x000000014046B4E0
static void DLIGHTMAP_AddMaskedAreaLight(Object_14046B4E0* pArg1)
{
    if (pArg1->n18 <= 0)
        return;
    if (pArg1->n18 >= 256)
        return;
    int nLocal1 = pArg1->n10 - pArg1->n18 - (pArg1->n10 & 7);
    int nLocal2 = pArg1->n14 - pArg1->n18 - (pArg1->n14 & 7);
    int nLocal3 = pArg1->n18 << 1 >> 3;
    int nLocal4 = nLocal1 >> 3;
    if (nLocal4 > g_0000000149D4B890)
        return;
    nLocal4 = nLocal4 + nLocal3 + 1;
    if (nLocal4 < g_0000000149D4B888)
        return;
    nLocal4 = nLocal2 >> 3;
    if (nLocal4 > g_0000000149D4B894)
        return;
    nLocal4 = nLocal4 + nLocal3 + 1;
    if (nLocal4 < g_0000000149D4B88C)
        return;
    (void)(pArg1->p38 || (_wassert((wchar_t const*)L"ptLight->pnStaticMap", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Draw\\dLightMap.cpp", 0x4D3), 0));
    (void)(pArg1->n30 != 0 || (_wassert((wchar_t const*)L"ptLight->fStaticValid", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Draw\\dLightMap.cpp", 0x4D4), 0));
    int nLocal5 = pArg1->n24 * 0x10000 / pArg1->n18;
    int* pLocal6 = pArg1->p38;
    for (int nLocal7 = 0; nLocal7 <= nLocal3; ++nLocal7)
    {
        int nLocal8 = nLocal2 + nLocal7 * 8;
        int nLocal9 = sub_000000014041DF40(pArg1->n14 - nLocal8);
        (void)(nLocal9 >= 0 && nLocal9 < 256 || (_wassert((wchar_t const*)L"nDeltaY >= 0 && nDeltaY < HARDWARE_MAX_DISTANCE", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Draw\\dLightMap.cpp", 0x4DF), 0));
        for (int nLocal10 = 0; nLocal10 <= nLocal3; ++nLocal10)
        {
            if (*pLocal6 < 16)
            {
                int nLocal11 = nLocal1 + nLocal10 * 8;
                int nLocal12 = sub_000000014041DF40(pArg1->n10 - nLocal11);
                (void)(nLocal12 >= 0 && nLocal12 < 256 || (_wassert((wchar_t const*)L"nDeltaX >= 0 && nDeltaX < HARDWARE_MAX_DISTANCE", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Draw\\dLightMap.cpp", 0x4EB), 0));
                int nLocal13 = sub_00000001404693D0(nLocal12, nLocal9);
                int nLocal14 = (pArg1->n18 - nLocal13) * nLocal5 >> 16;
                nLocal14 = nLocal14 * (8 - (*pLocal6 >> 1)) >> 3;
                if (nLocal14 > 0)
                    DLIGHTMAP_AddGridLight(nLocal11, nLocal8, nLocal14, pArg1->n25, pArg1->n26, pArg1->n27);
            }
            ++pLocal6;
        }
    }
}

// 0x000000014046B840
static bool DLIGHTMAP_UpdateLight(Object_140468C10* pArg1, int nArg2)
{
    if (((Object_140468C10_DLIGHTMAP_UpdateLight*)pArg1)->n20 == 0)
    {
        void* pLocal1 = sub_00000001404697B0((Object_1404697B0*)((Object_140468C10_DLIGHTMAP_UpdateLight*)pArg1));
        if (pLocal1)
        {
            int nLocal2 = UNITS_GetPrecisionX(pLocal1);
            int nLocal3 = UNITS_GetPrecisionY(pLocal1);
            ((Object_140468C10_DLIGHTMAP_UpdateLight*)pArg1)->n10 = (nLocal2 >> 13) + 4;
            ((Object_140468C10_DLIGHTMAP_UpdateLight*)pArg1)->n14 = (nLocal3 >> 13) + 4;
        }
    }
    if (((Object_140468C10_DLIGHTMAP_UpdateLight*)pArg1)->n1C != ((Object_140468C10_DLIGHTMAP_UpdateLight*)pArg1)->n18)
    {
        if (((Object_140468C10_DLIGHTMAP_UpdateLight*)pArg1)->n0C == 2)
        {
            ((Object_140468C10_DLIGHTMAP_UpdateLight*)pArg1)->n30 = 0;
            if (((Object_140468C10_DLIGHTMAP_UpdateLight*)pArg1)->p38)
                sub_000000014046D120(g_0000000149D46FE0, ((Object_140468C10_DLIGHTMAP_UpdateLight*)pArg1)->p38);
            ((Object_140468C10_DLIGHTMAP_UpdateLight*)pArg1)->p38 = nullptr;
        }
        if (((Object_140468C10_DLIGHTMAP_UpdateLight*)pArg1)->n1C > ((Object_140468C10_DLIGHTMAP_UpdateLight*)pArg1)->n18)
            ((Object_140468C10_DLIGHTMAP_UpdateLight*)pArg1)->n18 += 8;
        else
            ((Object_140468C10_DLIGHTMAP_UpdateLight*)pArg1)->n18 -= 8;
    }
    if (((Object_140468C10_DLIGHTMAP_UpdateLight*)pArg1)->n18 >= 256)
        ((Object_140468C10_DLIGHTMAP_UpdateLight*)pArg1)->n18 = 248;
    if (((Object_140468C10_DLIGHTMAP_UpdateLight*)pArg1)->n20 != 0 && ((Object_140468C10_DLIGHTMAP_UpdateLight*)pArg1)->n18 <= 0)
    {
        DLIGHTMAP_ReleaseLight((Object_140468C10*)((Object_140468C10_DLIGHTMAP_UpdateLight*)pArg1));
        return false;
    }
    return true;
}

// 0x000000014046B990
static void sub_000000014046B990(Object_14046B990* pArg1, int nArg2)
{
    if (!pArg1->n0C && nArg2 > 1)
    {
        DLIGHTMAP_AddBlendedAreaLight((Object_14046A780*)pArg1);
        return;
    }
    if (pArg1->n0C == 2)
    {
        if (!pArg1->n30)
        {
            if (!pArg1->p38)
            {
                pArg1->p38 = sub_000000014046D060(g_0000000149D46FE0);
            }
            DLIGHTMAP_BuildLightMask((Object_14046A290*)pArg1);
        }
        DLIGHTMAP_AddMaskedAreaLight((Object_14046B4E0*)pArg1);
        return;
    }
    sub_0000000140469D90((Object_140469D90*)pArg1, nArg2);
}

// 0x000000014046BA30
static void DLIGHTMAP_ScanGridCollision()
{
    void* pLocal1 = UnitGetControl(UnitGetControlIndex());
    if (!pLocal1)
    {
        return;
    }
    void* pLocal2 = UnitGetRoom((UNIT*)pLocal1);
    if (!pLocal2)
    {
        return;
    }
    int nLocal3 = 0;
    for (; nLocal3 < 48; ++nLocal3)
    {
        int nLocal4 = 0;
        for (; nLocal4 < 48; ++nLocal4)
        {
            pLocal2 = COLLISION_GetRoomBySubTileCoordinates((ROOM*)pLocal2, g_0000000149D4B888 + nLocal4, g_0000000149D4B88C + nLocal3);
            if (!pLocal2)
            {
                pLocal2 = UnitGetRoom((UNIT*)pLocal1);
            }
            if (COLLISION_CheckMask((ROOM*)pLocal2, g_0000000149D4B888 + nLocal4, g_0000000149D4B88C + nLocal3, 34))
            {
                ((Object_14046BA30*)((Object_14046BA30_1*)g_0000000149D47080 + nLocal3))[nLocal4].n00 = 1;
            }
        }
    }
}

// 0x000000014046BB70
int sub_000000014046BB70()
{
    int nLocal1 = 2;
    if (sub_00000001416CCAB0())
    {
        if (sub_0000000140619740())
            nLocal1 = 1;
        else
            nLocal1 = 0;
    }
    if (nLocal1 != g_0000000149D565CC)
    {
        int nLocal2 = sub_0000000143701630();
        if ((unsigned int)(nLocal2 - g_0000000149D565D0) > 0x7D0)
        {
            g_0000000149D565D0 = nLocal2;
            g_0000000149D565CC = nLocal1;
        }
        else
            nLocal1 = g_0000000149D565CC;
    }
    return nLocal1;
}

// 0x000000014046CB00
void* sub_000000014046CB00(void* pArg1, unsigned long long nArg2)
{
    memset(pArg1, 0, nArg2 << 2);
    return (int*)pArg1 + (nArg2);
}

// 0x000000014046CB50
void* sub_000000014046CB50(void* pArg1)
{
    return ((void*(*)(void*, void*))sub_000000014046CB00)(pArg1, (void*)64);
}

// 0x000000014046CBB0
void* sub_000000014046CBB0(Object_14046CBB0* pArg1, void* pArg2, int nArg3, int nArg4)
{
    sub_000000014379ECC0((Object_14379ECC0*)pArg1, pArg2, (int)(long long)sub_0000000140343850((void*)64, (void*)8), 8, nArg3, nArg4);
    sub_000000014046CB80(&pArg1->n98);
    return pArg1;
}

// 0x000000014046CC40
void* sub_000000014046CC40(Object_14046CC40* pArg1, void* pArg2, int nArg3, int nArg4)
{
    sub_000000014379ECC0(pArg1, pArg2, (int)sub_0000000140343850((void*)0x1564, (void*)4), 4, nArg3, nArg4);
    sub_000000014046CB80(&pArg1->n98);
    return pArg1;
}

// 0x000000014046CCD0
void* sub_000000014046CCD0(Object_14046CCD0* pArg1)
{
    pArg1->n00 = 0xFFFF;
    pArg1->n02 = 0xFFFF;
    pArg1->n04 = 0;
    pArg1->n06 = 15;
    pArg1->n07 = 0;
    return pArg1;
}

// 0x000000014046CD30
void* sub_000000014046CD30(Object_14046CD30* pArg1)
{
    sub_000000014046CCD0((Object_14046CCD0*)(&pArg1->n58));
    pArg1->n00 = g_0000000145BEE0F0;
    pArg1->n10 = g_0000000145BEE0F0;
    pArg1->f20 = 1.0f;
    pArg1->p28 = 0;
    pArg1->n30 = 0;
    pArg1->n40 = g_0000000145BEE180;
    pArg1->f50 = 0.0f;
    pArg1->f54 = 0.0164041985f;
    pArg1->p60 = 0;
    pArg1->n70 = 0;
    pArg1->n71 = 0;
    return pArg1;
}

// 0x000000014046CE50
int sub_000000014046CE50(Object_14046CE50* pArg1)
{
    sub_000000014046CE20(&pArg1->n98);
    return sub_000000014379EDC0(pArg1);
}

// 0x000000014046CED0
void* sub_000000014046CED0(Object_14046CED0* pArg1, Object_14046CED0_1* pArg2, float fArg3)
{
    Object_14046CED0 tLocal1;
    tLocal1.f00 = fArg3 * pArg2->f00;
    tLocal1.f04 = fArg3 * pArg2->f04;
    tLocal1.f08 = fArg3 * pArg2->f08;
    *pArg1 = tLocal1;
    return pArg1;
}

// 0x000000014046D000
void* sub_000000014046D000(Object_14046D000* pArg1)
{
    sub_000000014046CFD0(&pArg1->n98);
    void* pLocal1 = _bcObjectPoolBase::_RawAlloc((Object_14379EEC0_1*)pArg1);
    sub_000000014046D180(&pArg1->n98);
    return pLocal1;
}

// 0x000000014046D0C0
void sub_000000014046D0C0(Object_14046D0C0* pArg1, void* pArg2)
{
    sub_000000014046CFD0(&pArg1->n98);
    _bcObjectPoolBase::_RawFree(pArg1, pArg2);
    sub_000000014046D180(&pArg1->n98);
}

