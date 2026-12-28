// Source/D2Client/Engine/GfxUtil.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 43 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include "D2R/Records.h"
#include "D2Common/CmnAccess.h"
#include "D2Assert.h"
#include "D2Client/EnginePrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define D2_CAPTURES(...) __VA_ARGS__
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct D2AssertSite;
struct D2DynamicPathStrc;
struct D2InventoryStrc;
struct IAllocator_415AEB00;
struct Object_1405F3080;
struct Object_1405F3310;
struct Object_1405F3310_1;
struct Object_1405F3400;
struct Object_1405F3460;
struct Object_1405F3460_1;
struct Object_1405F34F0;
struct Object_1405F38F0;
struct Object_1405F38F0_1;
struct Object_1405F3B40;
struct Object_1405F3BB0;
struct Object_1405F3C90;
struct Object_1405F3C90_1;
struct Object_1405F3D90;
struct Object_1405F3D90_1;
struct Object_1405F3E90;
struct Object_1405F3E90_1;
struct Object_1405F3F90;
struct Object_1405F3F90_1;
struct Object_1405F3F90_2;
struct Object_1405F4080;
struct Object_1405F4080_1;
struct Object_1405F4200;
struct Object_1405F4270;
struct Object_1405F45D0;
struct Object_1405F45D0_1;
struct Object_1405F45D0_2;
struct Object_1405F4C30;
struct Object_1405F4E80;
struct Object_1405F4E80_1;
struct Object_1405F4E80_2;
struct Object_1405F4FF0;
struct Object_1405F50C0;
struct Object_1405F50C0_1;
struct Object_1405F5360;
struct Object_1405F5360_1;
struct Object_1405F5360_2;
struct Object_1405F5360_3;
struct Object_1405F5360_4;
struct Object_1405F57C0;
struct Object_1405F57C0_1;
struct Object_1405F5810;
struct Object_1405F5860;
struct Object_1405F5A40;
struct Object_1405F5A40_1;
struct Object_1405F5A40_2;
struct Object_1405F5A40_3;
struct Object_1405F5A40_4;
struct Object_1405F5A40_5;
struct Object_1405F63E0;
struct Object_1405F63E0_1;
struct Object_1405F63E0_2;
struct Object_1405F63E0_3;
struct Object_1405F63E0_4;
struct Object_1405F63E0_5;
struct Object_1405F63E0_6;
struct Object_1405F63E0_7;
struct Object_1405F7DC0;
struct Object_14095E090_1;
struct Object_1409D7940_3;
struct Object_1409D7940_4;
struct Object_1409D7940_5;
struct Object_140AEF0E0;
struct Object_143EACD00;
struct Reported;

enum class Byte : unsigned char {};

typedef void* (*Fn_1405F3310)(void*, int, int);
typedef void (*Fn_1405F3460)(void*, void*);
struct IAllocator_415AEB00
{
    Object_1405F3460_1* pVtbl;              // 0x00
};
struct Object_1405F3080
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
};
struct Object_1405F3310
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    Object_1405F3310* p10;                  // 0x10
};
struct Object_1405F3310_1
{
    char _unk0x00[0x8];
    Fn_1405F3310 p08;                       // 0x08
};
struct Object_1405F3400
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    Object_1405F3400* p10;                  // 0x10
};
struct Object_1405F3460
{
    char _unk0x00[0x10];
    Object_1405F3460* p10;                  // 0x10
};
struct Object_1405F3460_1
{
    char _unk0x00[0x20];
    Fn_1405F3460 p20;                       // 0x20
};
struct Object_1405F34F0
{
    void* _unk0x00[10];
    void* p50;                          // 0x50
    void* _unk0x58[1];
};
struct Object_1405F38F0
{
    char _unk0x00[0xE8];
    unsigned char aE8[1];
};
struct Object_1405F38F0_1
{
    char _unk0x00[0x111];
    unsigned char n111;                 // 0x111
};
struct Object_1405F3B40
{
    int n00;                            // 0x00
    char _unk0x04[0x5];
    unsigned char n09;                  // 0x09
    char _unk0x0A[0x36];
    void* p40;                          // 0x40
    char _unk0x48[0x10];
    int n58;                            // 0x58
};
struct Object_1405F3BB0
{
    int n00;                            // 0x00
    char _unk0x04[0x5];
    unsigned char n09;                  // 0x09
    char _unk0x0A[0x4E];
    int n58;                            // 0x58
};
struct Object_1405F3C90
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x2];
    unsigned char n03;                  // 0x03
    char _unk0x04[0x5];
    unsigned char n09;                  // 0x09
    char _unk0x0A[0x12];
};
struct Object_1405F3C90_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1405F3D90
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x7];
    unsigned char n09;                  // 0x09
    char _unk0x0A[0x12];
};
struct Object_1405F3D90_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1405F3E90
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x6];
    unsigned char n09;                  // 0x09
    char _unk0x0A[0x12];
};
struct Object_1405F3E90_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1405F3F90
{
    char _unk0x00[0x1C];
};
struct Object_1405F3F90_1
{
    char _unk0x00[0x9];
};
struct Object_1405F3F90_2
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
};
struct Object_1405F4080
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x4];
    unsigned char n09;                  // 0x09
    char _unk0x0A[0x12];
};
struct Object_1405F4080_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1405F4200
{
    bool b00;                               // 0x00
    char _unk0x01[0x1];
};
struct Object_1405F4270
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1];
};
struct Object_1405F45D0
{
    unsigned char n00;                  // 0x00
};
struct Object_1405F45D0_1
{
    void* _unk0x00[10];
    void* p50;                          // 0x50
    void* _unk0x58[1];
};
struct Object_1405F45D0_2
{
    int n00;                            // 0x00
};
struct Object_1405F4C30
{
    void* _unk0x00[2];
};
struct Object_1405F4E80
{
    void* _unk0x00[3];
    int n18;                            // 0x18
    int _unk0x1C;
    void* _unk0x20[3];
    int n38;                            // 0x38
    int _unk0x3C;
    void* _unk0x40[4];
};
struct Object_1405F4E80_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_1405F4E80_2
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_1405F4FF0
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
};
struct Object_1405F50C0
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
};
struct Object_1405F50C0_1
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
};
struct Object_1405F5360
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xB];
    int n14;                                // 0x14
    char _unk0x18[0x18];
    char* p30;                              // 0x30
};
struct Object_1405F5360_1
{
    char _unk0x00[0x66];
    char ac66[1];                           // 0x66
};
struct Object_1405F5360_2
{
    char _unk0x00[0x5E];
    char ac5E[1];                           // 0x5E
};
struct Object_1405F5360_3
{
    char _unk0x00[0x3E];
    char ac3E[1];                           // 0x3E
};
struct Object_1405F5360_4
{
    char _unk0x00[0x46];
    char ac46[1];                           // 0x46
};
struct Object_1405F57C0
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    char _unk0x1C[0x14];
    void* p30;                          // 0x30
};
struct Object_1405F57C0_1
{
    char _unk0x00[0x32];
    unsigned char n32;                  // 0x32
};
struct Object_1405F5810
{
    char _unk0x00[0xD8];
    unsigned char nD8;                  // 0xD8
};
struct Object_1405F5860
{
    char _unk0x00[0xF4];
    unsigned char anF4[1];                  // 0xF4
};
struct Object_1405F5A40
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
    char _unk0x0A[0x2];
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    char _unk0x18[0x4];
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    unsigned int n24;                   // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
};
struct Object_1405F5A40_1
{
    int n00;                            // 0x00
};
struct Object_1405F5A40_2
{
    void* _unk0x00[1];
    Object_1405F5A40_4* p08;            // 0x08
};
struct Object_1405F5A40_3
{
    char _unk0x00[0x1C];
    unsigned char n1C;                  // 0x1C
};
struct Object_1405F5A40_4
{
    unsigned char n00;                  // 0x00
};
struct Object_1405F5A40_5
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x4];
    unsigned char n05;                  // 0x05
    char _unk0x06[0x3];
    unsigned char n09;                  // 0x09
};
struct Object_1405F63E0
{
    char _unk0x00[0x9];
    unsigned char n09;                  // 0x09
    char _unk0x0A[0x2];
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    char _unk0x18[0x4];
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
};
struct Object_1405F63E0_7
{
    char _unk0x00[16];
};
struct Object_1405F63E0_1
{
    short n00;                          // 0x00
    char _unk0x02[0x2];
    Object_1405F63E0_7 a04[1];
};
struct Object_1405F63E0_2
{
    char _unk0x00[0x44];
    int n44;                            // 0x44
};
struct Object_1405F63E0_3
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_1405F63E0_4
{
    char _unk0x00[0x9];
    unsigned char n09;                  // 0x09
    char _unk0x0A[0x12];
    unsigned char n1C;                  // 0x1C
};
struct Object_1405F63E0_5
{
    unsigned char n00;                  // 0x00
};
struct Object_1405F63E0_6
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x4];
    unsigned char n05;                  // 0x05
};
struct Object_1405F7DC0
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};
struct Reported
{
    char n00[4];                            // 0x00
    char n04;                               // 0x04
};
class bc
{
public:
    static IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
};

extern int g_0000000149E81230[];   // 0x0000000149E81230
extern int g_0000000149E81270[];   // 0x0000000149E81270
extern int g_0000000149E812C0[];   // 0x0000000149E812C0
extern int g_0000000149E81300[];   // 0x0000000149E81300
extern int g_0000000149E81320[];   // 0x0000000149E81320
extern int g_00000001499557E0;   // 0x00000001499557E0
extern int g_00000001499557E4;   // 0x00000001499557E4
extern char g_000000014996A810[];   // 0x000000014996A810



static void sub_00000001405F4FF0(UNIT* pArg1, Object_1405F4FF0* pArg2);
static void sub_00000001405F5360(UNIT* pArg1, Object_1405F5360* pArg2);
static void sub_00000001405F57C0(unsigned char nArg1, Object_1405F57C0* pArg2);
static int sub_00000001405F5810(unsigned char nArg1, int nArg2);
static int sub_00000001405F5860(UNIT* pArg1, int nArg2, int nArg3, int nArg4);
static int GFXUTIL_ResolveUnitCelContext(void* pArg1, Object_1405F5A40* pArg2, Object_1405F5A40_1* pArg3, int nArg4);
static int GFXUTIL_FillMonsterCelContext(unsigned char nArg1, Object_1405F63E0* pArg2, int nArg3, int nArg4, Object_1405F63E0_3* pArg5, Object_1405F63E0_1* pArg6, Object_1405F63E0_2* pArg7, int nArg8);
static void sub_00000001405F6780(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5);
static void sub_00000001405F6890(void* pArg1, unsigned int nArg2, int nArg3, int* pArg4);
void sub_00000001405F7DC0(Object_1405F7DC0*** pArg1, ...);


// 0x00000001405F3080
void sub_00000001405F3080()
{
    unsigned char nLocal1 = GetGlobalInitParams()->n9CF;
    sub_00000001405F7C50(g_0000000149E81230);
    Object_1405F3080* pLocal2 = nullptr;
    unsigned int nLocal3 = 0;
    for (; nLocal3 < 16; ++nLocal3)
    {
        pLocal2 = (Object_1405F3080*)sub_0000000140B09E80(nLocal1, (unsigned char)nLocal3);
        (void)(pLocal2 || (_wassert((wchar_t const*)L"ptToken", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 57), 0));
        g_0000000149E81230[(unsigned long long)nLocal3] = pLocal2->n20;
    }
    sub_00000001405F7C80(g_0000000149E81270);
    nLocal3 = 0;
    for (; nLocal3 < 20; ++nLocal3)
    {
        pLocal2 = (Object_1405F3080*)sub_0000000140B09CA0(nLocal1, nLocal3, 1);
        (void)(pLocal2 || (_wassert((wchar_t const*)L"ptToken", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 66), 0));
        g_0000000149E81270[(unsigned long long)nLocal3] = pLocal2->n20;
    }
    sub_00000001405F7C50(g_0000000149E812C0);
    nLocal3 = 0;
    for (; nLocal3 < 16; ++nLocal3)
    {
        pLocal2 = (Object_1405F3080*)sub_0000000140B09D40(nLocal1, nLocal3, 1);
        (void)(pLocal2 || (_wassert((wchar_t const*)L"ptToken", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 75), 0));
        g_0000000149E812C0[(unsigned long long)nLocal3] = pLocal2->n20;
    }
    sub_00000001405F7BD0(g_0000000149E81300);
    nLocal3 = 0;
    for (; nLocal3 < 8; ++nLocal3)
    {
        pLocal2 = (Object_1405F3080*)sub_0000000140B09DE0(nLocal1, nLocal3, 1);
        (void)(pLocal2 || (_wassert((wchar_t const*)L"ptToken", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 84), 0));
        g_0000000149E81300[(unsigned long long)nLocal3] = pLocal2->n20;
    }
    sub_00000001405F7BA0(g_0000000149E81320);
    nLocal3 = 0;
    for (; nLocal3 < 3; ++nLocal3)
    {
        pLocal2 = (Object_1405F3080*)sub_0000000140B09ED0(nLocal1, nLocal3);
        (void)(pLocal2 || (_wassert((wchar_t const*)L"ptToken", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 93), 0));
        g_0000000149E81320[(unsigned long long)nLocal3] = pLocal2->n20;
    }
}

// 0x00000001405F3310
void sub_00000001405F3310(Object_1405F3310** pArg1, int nArg2, int nArg3, int nArg4, int* pArg5, unsigned int* pArg6)
{
    IAllocator_415AEB00* pLocal1 = FOG_GetAllocator();
    Object_1405F3310* pLocal2 = (Object_1405F3310*)(*(Object_1405F3310_1**)&pLocal1->pVtbl)->p08(pLocal1, 24, 16);
    (void)(pLocal2 || (_wassert((wchar_t const*)L"ptNode", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 130), 0));
    *pArg6 = (unsigned int)((unsigned long long)*pArg6 + 24);
    memset(pLocal2, 0, 24);
    pLocal2->n00 = nArg2;
    pLocal2->n04 = nArg3;
    pLocal2->n08 = nArg4;
    pLocal2->p10 = *pArg1;
    *pArg1 = pLocal2;
    ++*pArg5;
}

// 0x00000001405F3400
void* sub_00000001405F3400(Object_1405F3400* pArg1, int nArg2, int nArg3)
{
    for (Object_1405F3400* pLocal1 = pArg1; pLocal1; pLocal1 = pLocal1->p10)
    {
        if (pLocal1->n08 == nArg3 && pLocal1->n04 == nArg2)
            return pLocal1;
    }
    return nullptr;
}

// 0x00000001405F3460
void sub_00000001405F3460(Object_1405F3460** pArg1, unsigned int* pArg2)
{
    Object_1405F3460* pLocal1 = *pArg1;
    while (pLocal1)
    {
        Object_1405F3460* pLocal2 = pLocal1->p10;
        IAllocator_415AEB00* pLocal3 = bc::AllocatorInstance();
        pLocal3->pVtbl->p20(pLocal3, pLocal1);
        *pArg2 = (unsigned int)((unsigned long long)*pArg2 - 24);
        pLocal1 = pLocal2;
    }
    *pArg1 = nullptr;
}

// 0x00000001405F34F0
int sub_00000001405F34F0(void* pArg1, int nArg2, int nArg3)
{
    int nLocal1 = nArg2 - sub_00000001403F3050();
    int nLocal2 = nArg3 - sub_00000001403F3070();
    if (!sub_000000014053D130(pArg1, nLocal1, nLocal2, 0, 0))
    {
        return 0;
    }
    int nLocal4;
    int nLocal3;
    UNITS_GetShiftedFrameMetrics((UNIT*)pArg1, &nLocal3, &nLocal4);
    Object_1405F34F0 tLocal7 = {};
    int nLocal5 = nLocal3;
    int nLocal6 = sub_00000001409FBE30((UNIT*)pArg1);
    void* pLocal8;
    if (!((int(*)(Object_1405F3B40*, void*, void*, int, int, void*, int, int))sub_00000001405F3B40)((Object_1405F3B40*)(&tLocal7), pArg1, 0, nLocal6, nLocal5, &pLocal8, 1, -1))
    {
        return 0;
    }
    if (!D2CMPSpriteValidate((Object_143EACD00*)(&tLocal7), 0, 1))
    {
        return 0;
    }
    if (tLocal7.p50)
    {
        return sub_00000001405F3640(tLocal7.p50, nLocal1, nLocal2, 0);
    }
    return 0;
}

// 0x00000001405F3640
int sub_00000001405F3640(void* pArg1, int nArg2, int nArg3, int nArg4)
{
    int nLocal1 = sub_0000000143EACE30(pArg1);
    int nLocal2 = nArg3 + sub_0000000143EACEF0(pArg1);
    int nLocal3 = nArg2 + sub_0000000143EACE90(pArg1);
    int nLocal4 = sub_0000000143EACDD0(pArg1);
    if (nArg4 != 0)
    {
        nLocal3 -= nLocal1;
        nLocal4 += nLocal1;
    }
    if (nLocal3 > g_00000001499557E0)
        return 0;
    if (nLocal3 + nLocal4 < 0)
        return 0;
    if (nLocal2 - nLocal1 > g_00000001499557E4)
        return 0;
    if (nLocal2 + nLocal1 < 0)
        return 0;
    return 1;
}

// 0x00000001405F3730
int GFXUTIL_GetWeaponClassToken(UNIT* pArg1, unsigned char nArg2)
{
    (void)(nArg2 < 16 || (_wassert((wchar_t const*)L"eComponent < NUM_COMPONENTS", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 499), 0));
    if (nArg2 >= 16)
        return 0x2074696C;
    void* pLocal1 = sub_000000014054A2F0(pArg1, nullptr);
    int nLocal2;
    int nLocal3 = COMPOSIT_GetWeaponClassId(pArg1, pLocal1, &nLocal2, -1, 1);
    unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pArg1);
    if (nLocal3 == 0x20776278 && (nArg2 == 5 || nArg2 == 6))
    {
        UNIT* pLocal5 = (UNIT*)INVENTORY_GetCompositItem(pLocal1, 5);
        if (pLocal5)
        {
            D2ItemsTxt* pLocal6 = DataTables_GetItemsTxt(nLocal4, UnitGetClassEx(pLocal5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 517));
            if (!pLocal6)
                return 0x2074696C;
            return pLocal6->dwAltCode != 0 ? pLocal6->dwAltCode : pLocal6->n80;
        }
        else
        {
            (void)(0 || (_wassert((wchar_t const*)"0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 527), 0));
            return 0x2074696C;
        }
    }
    if (nLocal3 == 0x20776F62 && nArg2 == 5)
        return 0x2074696C;
    if (nArg2 == 7 && StatsGetState(pArg1, 101) && INVENTORY_GetEquippedShield(pLocal1, nullptr))
        return 0x20687368;
    return 0;
}

// 0x00000001405F38F0
int GFXUTIL_UnitSupportsMode(void* pArg1, unsigned char nArg2)
{
    nArg2 < 16 || (_wassert(L"eComponent < NUM_COMPONENTS", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 552), 0);
    if (nArg2 >= 16)
    {
        return 0;
    }
    int nLocal1 = UnitGetType((UNIT*)pArg1);
    int nLocal2 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 559);
    int nLocal3 = UNITS_GetAnimOrSeqMode((UNIT*)pArg1);
    unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pArg1);
    D2COMMON_11013_ConvertMode(pArg1, (Object_1409D7940_3*)(&nLocal1), (Object_1409D7940_4*)(&nLocal2), (Object_1409D7940_5*)(&nLocal3), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 562);
    switch (nLocal1)
    {
    case 0:
        switch ((int)nArg2)
        {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 8:
        case 9:
            return 1;
        }
        break;
    case 1:
    {
        Object_1405F38F0* pLocal5 = (Object_1405F38F0*)((void*)sub_00000001403A83B0(nLocal4, nLocal2));
        if (pLocal5 && pLocal5->aE8[nArg2 >> 3] & ((int*)gdwBitMasks)[nArg2 & 7])
        {
            return 1;
        }
        break;
    }
    case 2:
    {
        Object_1405F38F0_1* pLocal6 = (Object_1405F38F0_1*)sub_0000000140A82780(nLocal4, nLocal2);
        pLocal6 || (_wassert(L"ptStats", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 593), 0);
        if (!pLocal6)
        {
            return 0;
        }
        void* pLocal7 = &pLocal6->n111;
        if (((unsigned char*)pLocal7)[(unsigned int)nArg2] == 1)
        {
            return 1;
        }
        break;
    }
    case 4:
        if (nArg2 == 1)
        {
            return 1;
        }
        break;
    default:
        false || (_wassert(L"0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 614), 0);
    }
    return 0;
}

// 0x00000001405F3B40
void sub_00000001405F3B40(Object_1405F3B40* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, void* pArg6, unsigned char nArg7, int nArg8)
{
    pArg1->p40 = pArg3;
    pArg1->n58 = nArg4;
    pArg1->n00 = nArg5;
    pArg1->n09 = nArg7;
    GFXUTIL_ResolveUnitCelContext(pArg2, (Object_1405F5A40*)pArg1, (Object_1405F5A40_1*)pArg6, nArg8);
}

// 0x00000001405F3BB0
void sub_00000001405F3BB0(unsigned char nArg1, Object_1405F3BB0* pArg2, int nArg3, int nArg4, unsigned char nArg5, int nArg6, int nArg7, void* pArg8, void* pArg9, void* pArg10, int nArg11)
{
    pArg2->n58 = nArg3;
    pArg2->n00 = nArg4;
    pArg2->n09 = nArg5;
    GFXUTIL_FillMonsterCelContext(nArg1, (Object_1405F63E0*)pArg2, nArg6, nArg7, (Object_1405F63E0_3*)pArg8, (Object_1405F63E0_1*)pArg9, (Object_1405F63E0_2*)pArg10, nArg11);
}

// 0x00000001405F3C50
void* sub_00000001405F3C50(void* pArg1)
{
    (void)(pArg1 || (_wassert((const wchar_t*)L"lpbCofData", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 0x47E), 0));
    return pArg1;
}

// 0x00000001405F3C90
int GFXUTIL_GetCofLayerOverrideTransLvl(Object_1405F3C90* pArg1, unsigned char nArg2)
{
    pArg1 || (_wassert(L"lpbCofData", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 0x489), 0);
    if (!pArg1)
    {
        return 0;
    }
    nArg2 < 16 || (_wassert(L"eComponent < NUM_COMPONENTS", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 0x48E), 0);
    if (nArg2 >= 16)
    {
        return 0;
    }
    int nLocal1 = 0;
    Object_1405F3C90_1* pLocal2 = (Object_1405F3C90_1*)sub_00000001405F3C50(pArg1);
    pArg1 = pArg1 + 1;
    int nLocal3 = 0;
    for (; nLocal3 < pLocal2->n00; ++nLocal3)
    {
        if (pArg1->n00 == nArg2)
        {
            nLocal1 = pArg1->n03;
            break;
        }
        pArg1 = (Object_1405F3C90*)(&pArg1->n09);
    }
    return nLocal1;
}

// 0x00000001405F3D90
int sub_00000001405F3D90(Object_1405F3D90* pArg1, unsigned char nArg2)
{
    pArg1 || (_wassert(L"lpbCofData", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 0x4A9), 0);
    if (!pArg1)
    {
        return 0;
    }
    nArg2 < 16 || (_wassert(L"eComponent < NUM_COMPONENTS", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 0x4AE), 0);
    if (nArg2 >= 16)
    {
        return 0;
    }
    int nLocal1 = 0;
    Object_1405F3D90_1* pLocal2 = (Object_1405F3D90_1*)sub_00000001405F3C50(pArg1);
    pArg1 = pArg1 + 1;
    int nLocal3 = 0;
    for (; nLocal3 < pLocal2->n00; ++nLocal3)
    {
        if (pArg1->n00 == nArg2)
        {
            nLocal1 = pArg1->n01;
            break;
        }
        pArg1 = (Object_1405F3D90*)(&pArg1->n09);
    }
    return nLocal1;
}

// 0x00000001405F3E90
int GFXUTIL_GetCofLayerValue(Object_1405F3E90* pArg1, unsigned char nArg2)
{
    pArg1 || (_wassert(L"lpbCofData", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 0x4C9), 0);
    if (!pArg1)
    {
        return 0;
    }
    nArg2 < 16 || (_wassert(L"eComponent < NUM_COMPONENTS", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 0x4CE), 0);
    if (nArg2 >= 16)
    {
        return 0;
    }
    int nLocal1 = 0;
    Object_1405F3E90_1* pLocal2 = (Object_1405F3E90_1*)sub_00000001405F3C50(pArg1);
    pArg1 = pArg1 + 1;
    int nLocal3 = 0;
    for (; nLocal3 < pLocal2->n00; ++nLocal3)
    {
        if (pArg1->n00 == nArg2)
        {
            nLocal1 = pArg1->n02;
            break;
        }
        pArg1 = (Object_1405F3E90*)(&pArg1->n09);
    }
    return nLocal1;
}

// 0x00000001405F3F90
void* GFXUTIL_GetLayerOrder(Object_1405F3F90* pArg1, int nArg2, int nArg3)
{
    pArg1 || (_wassert(L"lpbCofData", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 0x4EA), 0);
    if (!pArg1)
    {
        return 0;
    }
    Object_1405F3F90_2* pLocal2 = (Object_1405F3F90_2*)sub_00000001405F3C50(pArg1);
    pArg1 = pArg1 + 1;
    pArg1 = (Object_1405F3F90*)(&((Object_1405F3F90_1*)pArg1)[pLocal2->n00]);
    pArg1 = (Object_1405F3F90*)(&((char*)pArg1)[pLocal2->n01]);
    int nLocal3 = nArg2 * pLocal2->n01 * pLocal2->n00 + nArg3 * pLocal2->n00;
    void* pLocal1 = &((char*)pArg1)[nLocal3];
    return pLocal1;
}

// 0x00000001405F4080
int GFXUTIL_GetCofLayerNewTransLvl(Object_1405F4080* pArg1, unsigned char nArg2)
{
    pArg1 || (_wassert(L"lpbCofData", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 0x4FF), 0);
    if (!pArg1)
    {
        return 5;
    }
    nArg2 < 16 || (_wassert(L"eComponent < NUM_COMPONENTS", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 0x504), 0);
    if (nArg2 >= 16)
    {
        return 5;
    }
    Object_1405F4080_1* pLocal1 = (Object_1405F4080_1*)sub_00000001405F3C50(pArg1);
    if (!pLocal1)
    {
        return 5;
    }
    pArg1 = pArg1 + 1;
    int nLocal2 = 0;
    for (; nLocal2 < pLocal1->n00; ++nLocal2)
    {
        if (pArg1->n00 == nArg2)
        {
            return pArg1->n04;
        }
        pArg1 = (Object_1405F4080*)(&pArg1->n09);
    }
    false || (_wassert(L"0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 0x519), 0);
    return 5;
}

// 0x00000001405F41B0
int GFXUTIL_IsPlayerMonsterOrObject(UNIT* pUnit)
{
    switch (UnitGetType(pUnit))
    {
    case 0:
    case 1:
    case 2:
        return 1;
    }

    return 0;
}

// 0x00000001405F4200
bool GFXUTIL_GetGfxEntryByte(void* pArg1, int nArg2)
{
    Object_1405F4200* pLocal1 = (Object_1405F4200*)sub_000000014039D1F0(pArg1);
    (void)(pLocal1 || (_wassert((wchar_t const*)L"ptGfxInfo", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 0x535), 0));
    if (!pLocal1)
        return false;
    return pLocal1[(unsigned long long)(unsigned int)nArg2].b00;
}

// 0x00000001405F4270
void GFXUTIL_SetGfxEntryByte(void* pArg1, int nArg2, unsigned char nArg3)
{
    Object_1405F4270* pLocal1 = (Object_1405F4270*)sub_000000014039D1F0(pArg1);
    (void)(pLocal1 || (_wassert((wchar_t const*)L"ptGfxInfo", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 0x546), 0));
    if (!pLocal1)
        return;
    pLocal1[(unsigned long long)(unsigned int)nArg2].n00 = nArg3;
}

// 0x00000001405F42E0
int sub_00000001405F42E0(UNIT* pArg1, int nArg2, int nArg3, int nArg4, unsigned char nArg5)
{
    int nLocal1 = 0x2074696C;
    if (nArg2 == 0)
    {
        int nLocal2 = 0;
        void* pLocal3 = sub_000000014054A2F0(pArg1, &nLocal2);
        if (pLocal3)
        {
            if (COMPOSIT_IsArmorComponent(nArg5))
            {
                if (nArg4 != 17 && nArg4 != 0)
                {
                    void* pLocal4;
                    sub_00000001405F5250(pArg1, pLocal3, nArg2, (unsigned char*)(&pLocal4));
                    int nLocal5 = sub_0000000140AEF0E0(nArg5, (Object_140AEF0E0*)(&pLocal4));
                    nLocal1 = g_0000000149E81320[nLocal5];
                }
            }
            else
            {
                nLocal1 = GFXUTIL_GetWeaponClassToken(pArg1, nArg5);
                if (nLocal1 == 0)
                {
                    UNIT* pLocal6 = (UNIT*)INVENTORY_GetCompositItem(pLocal3, nArg5);
                    if (pLocal6 && ITEMS_CanBeEquipped(pLocal6))
                        nLocal1 = ITEMS_GetAltGfx(pLocal6);
                }
            }
        }
    }
    else if (nArg2 == 1)
    {
        bool bLocal7 = ((bool(*)(void*, unsigned char))sub_00000001405F7F20)(pArg1, nArg5);
        unsigned char nLocal8 = 1;
        if (nArg4 == 12 || nArg4 == 0)
            nLocal8 = sub_00000001403A8D60(UnitGetGameVersion((UNIT const*)pArg1), nArg3, 16) ? true : false;
        if (nLocal8)
            nLocal1 = sub_0000000140B19760(pArg1, nArg5, bLocal7);
    }
    if (nLocal1 == 0)
        nLocal1 = 0x2074696C;
    return nLocal1;
}

// 0x00000001405F44B0
void GFXUTIL_GetLayerInfo(UNIT* pArg1, int nArg2, int nArg3, int nArg4, unsigned int* pArg5, int* pArg6, int* pArg7, int nArg8, int nArg9)
{
#line 1435 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp"
    D2_ASSERT_TEXT(*pArg5 < 64, "*pnDirection < CELFILE_NUMGAMEDIRECTIONS");
    if (*pArg5 >= 64)
    {
        *pArg7 = 1;
        *pArg6 = 0;
        return;
    }
    *pArg7 = sub_00000001405F5860(pArg1, nArg2, nArg3, nArg4);
    if (nArg9 != 0 && !D2HDGetHDRendererOn())
    {
        sub_00000001405F6890(pArg1, nArg8, *pArg7, (int*)pArg5);
        sub_00000001405F6780(pArg1, *pArg5, *pArg7, nArg8, nArg9);
    }
    *pArg6 = sub_0000000143EABEF0(*pArg5, nArg8);
}

// 0x00000001405F45D0
int sub_00000001405F45D0(void* pArg1, Object_1405F45D0* pArg2, void* pArg3, Object_1405F45D0_2* pArg4, int nArg5, int nArg6)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    for (; nLocal2 < pArg2->n00; ++nLocal2)
    {
        unsigned char nLocal3 = ((unsigned char*)pArg3)[nLocal2];
        nLocal3 < 16 || (_wassert(L"eComponent < NUM_COMPONENTS", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 0x5BC), 0);
        Object_1405F45D0_1 tLocal4 = {};
        int nLocal5;
        if (!((int(*)(Object_1405F3B40*, void*, void*, int, int, void*, int, int))sub_00000001405F3B40)((Object_1405F3B40*)(&tLocal4), pArg1, 0, nArg5, nArg6, &nLocal5, nLocal3, -1))
        {
            continue;
        }
        if (!D2CMPSpriteValidate((Object_143EACD00*)(&tLocal4), !sub_0000000140FFCA80(), 1))
        {
            continue;
        }
        if (!tLocal4.p50)
        {
            continue;
        }
        int nLocal6 = sub_0000000143EACEF0(tLocal4.p50);
        int nLocal7 = nLocal6 + UNITS_GetClientCoordY((UNIT const*)pArg1);
        int nLocal8 = nLocal7 - sub_00000001403F3070();
        if (nLocal8 > pArg4->n00)
        {
            pArg4->n00 = nLocal8;
        }
        ++nLocal1;
    }
    return nLocal1;
}

// 0x00000001405F4780
int GFXUTIL_GetCompTransparency(UNIT* pArg1, unsigned char nArg2, int* pArg3, int nArg4)
{
    int nLocal1 = sub_000000014054A400(pArg1);
    int nLocal2;
    int nLocal3;
    switch (nLocal1)
    {
    case 0:
        nLocal2 = StatsGetCurrentStat(pArg1, 181, 0);
        if (nLocal2 != 0)
        {
            *pArg3 = 1;
            return 1;
        }
        break;
    case 1:
        nLocal3 = StatsGetCurrentStat(pArg1, 181, 0);
        if (nLocal3 > 0)
        {
            if (nLocal3 > 15)
            {
                D2InventoryStrc* pLocal4 = UnitGetInventoryEx(pArg1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp"), 0x600);
                if (pLocal4)
                {
                    UNIT* pLocal5 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal4);
                    while (pLocal5)
                    {
                        UNIT* pLocal6 = (UNIT*)INVENTORY_UnitIsItem(pLocal5);
                        if (pLocal6 && ITEMSDataTestFlagsDebug(pLocal6, 0x400000, 0x608, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp"))
                        {
                            *pArg3 = 1;
                            return 1;
                        }
                        pLocal5 = (UNIT*)ItemGetNextItem(pLocal5);
                    }
                }
                return 0;
            }
            *pArg3 = 1;
            return 1;
        }
    }
    if (nArg4 != -1)
    {
        D2ItemsTxt* pLocal7 = DataTables_GetItemsTxt(UnitGetGameVersion((UNIT const*)pArg1), nArg4);
        if (pLocal7 && pLocal7->n13C)
        {
            *pArg3 = pLocal7->n13D;
            return 1;
        }
    }
    if (nLocal1 == 0)
    {
        void* pLocal8 = sub_000000014054A2F0(pArg1, nullptr);
        if (!pLocal8)
            return 0;
        UNIT* pLocal9;
        UNIT* pLocal10;
        UNIT* pLocal11;
        switch (Byte(nArg2))
        {
        case Byte(5):
            pLocal11 = (UNIT*)INVENTORY_GetCompositItem(pLocal8, 5);
            if (pLocal11 && ITEMSDataTestFlagsDebug(pLocal11, 0x400000, 0x633, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp"))
            {
                *pArg3 = 1;
                return 1;
            }
            break;
        case Byte(6):
            pLocal10 = (UNIT*)INVENTORY_GetCompositItem(pLocal8, 6);
            if (pLocal10 && ITEMSDataTestFlagsDebug(pLocal10, 0x400000, 0x63E, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp"))
            {
                *pArg3 = 1;
                return 1;
            }
            break;
        case Byte(7):
            pLocal9 = (UNIT*)INVENTORY_GetCompositItem(pLocal8, 7);
            if (pLocal9 && ITEMSDataTestFlagsDebug(pLocal9, 0x400000, 0x649, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp"))
            {
                *pArg3 = 2;
                return 1;
            }
        }
    }
    return 0;
}

// 0x00000001405F4AB0
void* GFXUTIL_GetBodyLocItemShift(UNIT* pArg1, unsigned char nArg2, void* pArg3)
{
    (void)(nArg2 < 16 || (_wassert((wchar_t const*)L"eComponent < NUM_COMPONENTS", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 0x65F), 0));
    if (nArg2 >= 16)
        return pArg3;
    if (pArg1)
    {
        int nLocal1;
        if ((nLocal1 = sub_000000014054A400(pArg1)) != 0)
        {
        }
        else
        {
            void* pLocal2 = sub_000000014054A2F0(pArg1, nullptr);
            if (!pLocal2)
                return pArg3;
            UNIT* pLocal3 = (UNIT*)INVENTORY_GetCompositItem(pLocal2, nArg2);
            if (!pLocal3 && nArg2 != 1 && COMPOSIT_IsArmorComponent(nArg2))
                pLocal3 = (UNIT*)INVENTORY_GetCompositItem(pLocal2, 1);
            if (pLocal3 && !ITEMSDataTestFlagsDebug(pLocal3, 256, 0x676, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp") && !ITEMSDataTestFlagsDebug(pLocal3, 0x4000, 0x676, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp"))
            {
                if (ITEMS_GetAltGfx(pLocal3) == 0x2074696C)
                    return nullptr;
                unsigned char nLocal4;
                void* pLocal5 = ITEMS_GetColor(pArg1, pLocal3, &nLocal4, 0);
                if (pLocal5)
                    return pLocal5;
            }
        }
    }
    return pArg3;
}

// 0x00000001405F4C30
int GFXUTIL_UpdateUnitGfx(UNIT* pArg1, unsigned char nArg2)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    if (sub_00000001416CC9D0())
    {
        int nLocal3 = UNITS_GetPrecisionY(pArg1);
        int nLocal4 = UNITS_GetPrecisionX(pArg1);
        sub_00000001411353A0(nLocal4, nLocal3, 0, &nLocal1, &nLocal2);
        switch (sub_00000001403F2ED0())
        {
        case 1:
            nLocal1 -= g_00000001499557E0 / 4;
            break;
        case 2:
            nLocal1 += g_00000001499557E0 / 4;
        }
    }
    else
    {
        int nLocal5 = UNITS_GetClientCoordX((UNIT const*)pArg1);
        nLocal1 = nLocal5 - sub_00000001403F3050();
        int nLocal6 = UNITS_GetClientCoordY((UNIT const*)pArg1);
        nLocal2 = nLocal6 - sub_00000001403F3070();
    }
    if (!sub_000000014053D130(pArg1, nLocal1, nLocal2, 0, 0))
        return 0;
    Object_1405F4C30 tLocal7;
    int nLocal8 = COMPOSIT_GetWeaponClassId(pArg1, sub_000000014054A2F0(pArg1, nullptr), &tLocal7, -1, 1);
    void* pLocal9 = sub_000000014053E1F0(pArg1, nLocal8, -1);
    if (!pLocal9)
    {
        pLocal9 = GFX_GetConvertedUnitMode(pArg1, nLocal8, -1);
        if (!pLocal9)
            return 0;
    }
    (void)(pLocal9 || (_wassert((wchar_t const*)L"ptUnitCofNode", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 0x6BA), 0));
    void* pLocal10 = sub_000000014053D8E0(pArg1, sub_000000014054A160(pArg1));
    (void)(pLocal10 || (_wassert((wchar_t const*)L"lpbCofData", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 0x6BD), 0));
    if (!pLocal10)
        return 0;
    return GFXUTIL_GetCofLayerValue((Object_1405F3E90*)pLocal10, nArg2);
}

// 0x00000001405F4E80
int sub_00000001405F4E80(void* pArg1, Object_1405F4E80_1* pArg2)
{
    Object_1405F4E80 tLocal1 = {};
    tLocal1.n18 = pArg2->n04;
    int nLocal2;
#line 1752 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp"
    BC_ASSERT_HAND((((int(*)(Object_1405F3B40*, void*, void*, int, int, void*, int, int))sub_00000001405F3B40)((Object_1405F3B40*)(&tLocal1), 0, 0, sub_00000001409FBE30((UNIT*)pArg1), 0, &nLocal2, 1, -1) || false), (&c0 = *(Reported* const*)(&pArg2)), "false", "\"GFXUTILGetOverlayAnimLength: Could not init cel context for overlay.\"", sub_00000001405F7A20, "GFXUTILGetOverlayAnimLength: Could not init cel context for overlay.", &c0->n04);
    Object_1405F4E80_2* pLocal3 = (Object_1405F4E80_2*)sub_0000000143E93F90(&tLocal1);
    if (pLocal3)
    {
        return pLocal3->n04 << 8;
    }
    else
    {
#line 1768 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp"
        BC_ASSERT_HAND((D2CMPSpriteValidate((Object_143EACD00*)(&tLocal1), 0, 1) || false), (&c0 = *(Reported* const*)(&pArg2)), "false", "\"GFXUTILGetOverlayAnimLength: Could not validate sprite for overlay.\"", sub_00000001405F78C0, "GFXUTILGetOverlayAnimLength: Could not validate sprite for overlay.", &c0->n04);
    }
    return tLocal1.n38 << 8;
}

// 0x00000001405F4FB0
void sub_00000001405F4FB0(int nArg1, int* pArg2, int* pArg3)
{
    *pArg2 = nArg1;
    if (*pArg3 >= nArg1)
        *pArg3 = nArg1 - 1;
}

// 0x00000001405F4FF0
static void sub_00000001405F4FF0(UNIT* pArg1, Object_1405F4FF0* pArg2)
{
    (void)(pArg1 || (_wassert((wchar_t const*)L"hUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 104), 0));
    (void)(sub_000000014054A400(pArg1) == 3 || (_wassert((wchar_t const*)L"GFXUTILUnitGetType(hUnit) == UNIT_MISSILE", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 105), 0));
    if (!pArg1)
        return;
    int nLocal1 = UnitGetClassEx(pArg1, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp"), 111);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal3 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3)
        return;
    pArg2->p30 = &pLocal3->n160;
}

// 0x00000001405F50C0
int sub_00000001405F50C0(UNIT* pArg1, int nArg2, int nArg3)
{
    Object_1405F50C0* pLocal1 = nullptr;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_1405F50C0_1* pLocal3;
    switch (nArg2)
    {
    case 0:
        pLocal1 = (Object_1405F50C0*)sub_0000000140B09CA0(nLocal2, nArg3, 0);
        break;
    case 1:
        pLocal3 = (Object_1405F50C0_1*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal2, nArg3));
        if (!pLocal3)
            return 0;
        return pLocal3->n44;
        break;
    case 2:
        pLocal1 = (Object_1405F50C0*)sub_0000000140B09DE0(nLocal2, nArg3, 0);
        break;
    default:
        return 0;
    }
    (void)(pLocal1 || (_wassert((wchar_t const*)L"ptToken", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 208), 0));
    if (!pLocal1)
        return 0;
    return pLocal1->n20;
}

// 0x00000001405F51B0
void sub_00000001405F51B0(void* pArg1, int* pArg2)
{
    switch (*pArg2)
    {
    case 0:
    case 1:
    case 2:
    case 4:
    case 6:
        *pArg2 = 4;
        return;
    case 3:
    case 5:
        *pArg2 = 3;
        return;
    }
    (void)(0 || (_wassert((wchar_t const*)"0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 236), 0));
}

// 0x00000001405F5250
void sub_00000001405F5250(void* pArg1, void* pArg2, int nArg3, unsigned char* pArg4)
{
    if (!pArg2)
        return;
    UNIT* pLocal1 = (UNIT*)sub_0000000140A6C8B0(pArg2, 3);
    if (nArg3 == 0 && ITEMS_CanBeEquipped(pLocal1))
    {
        int nLocal2 = UnitGetClassEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 257);
        unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pLocal1);
        D2ItemsTxt* pLocal4 = DataTables_GetItemsTxt(nLocal3, nLocal2);
        if (!pLocal4)
            return;
        unsigned char* pLocal5 = &pLocal4->n125;
        unsigned char* pLocal6 = pArg4;
        for (int nLocal7 = 0; nLocal7 < 6; ++nLocal7)
        {
            pLocal6[nLocal7] = pLocal5[nLocal7];
        }
        return;
    }
    memset(pArg4, 0, 6);
}

// 0x00000001405F5360
static void sub_00000001405F5360(UNIT* pArg1, Object_1405F5360* pArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2ItemsTxt* pLocal2 = DataTables_GetItemsTxt(nLocal1, sub_000000014054A220(pArg1));
    (void)(pLocal2 || (_wassert((wchar_t const*)L"ptStats", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 358), 0));
    if (!pLocal2)
        return;
    if (pArg2->n14 == 4)
    {
        unsigned char nLocal3 = ItemGetInvGfxIndex(pArg1);
        int nLocal4 = 0;
        if (nLocal4 == 0 && ITEMSDataTestFlagsDebug(pArg1, 16, 369, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp") && ItemGetQuality(pArg1) == 5)
        {
            Object_1405F5360_1* pLocal5 = (Object_1405F5360_1*)((void*)sub_000000014040F000(nLocal1, ItemGetFileIndex(pArg1)));
            if (pLocal5 && pLocal5->ac66[0])
            {
                pArg2->n08 |= 16;
                pArg2->p30 = pLocal5->ac66;
                nLocal4 = 1;
            }
            if (nLocal4 == 0 && pLocal2->ac60[0])
            {
                pArg2->n08 |= 16;
                pArg2->p30 = pLocal2->ac60;
                nLocal4 = 1;
            }
        }
        if (nLocal4 == 0 && ITEMSDataTestFlagsDebug(pArg1, 16, 391, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp") && ItemGetQuality(pArg1) == 7)
        {
            int nLocal6 = ItemGetFileIndex(pArg1);
            if (nLocal6 > 0)
            {
                Object_1405F5360_2* pLocal7 = (Object_1405F5360_2*)((void*)sub_000000014040F100(nLocal1, nLocal6));
                if (pLocal7 && pLocal7->ac5E[0])
                {
                    pArg2->n08 |= 1;
                    pArg2->p30 = pLocal7->ac5E;
                    nLocal4 = 1;
                }
            }
            if (nLocal4 == 0 && pLocal2->ac40[0])
            {
                pArg2->n08 |= 1;
                pArg2->p30 = pLocal2->ac40;
                nLocal4 = 1;
            }
        }
        if (nLocal4 == 0 && ITEMS_GetVarInvGfxCount(pArg1))
        {
            pArg2->p30 = (char*)sub_0000000140A46450(pArg1, nLocal3);
            nLocal4 = 1;
        }
        if (nLocal4 == 0)
            pArg2->p30 = (char*)((unsigned char*)&pLocal2->ac20);
    }
    else if (pArg2->n14 == 3)
    {
        pArg2->p30 = (char*)((unsigned char*)&pLocal2->ac00);
        if (ItemGetQuality(pArg1) == 7)
        {
            int nLocal8;
            if ((nLocal8 = ItemGetFileIndex(pArg1)) >= 0)
            {
                Object_1405F5360_3* pLocal9 = (Object_1405F5360_3*)((void*)sub_000000014040F100(nLocal1, ItemGetFileIndex(pArg1)));
                if (pLocal9 && pLocal9->ac3E[0])
                    pArg2->p30 = pLocal9->ac3E;
            }
        }
        else if (ItemGetQuality(pArg1) == 5)
        {
            Object_1405F5360_4* pLocal10 = (Object_1405F5360_4*)((void*)sub_000000014040F000(nLocal1, ItemGetFileIndex(pArg1)));
            if (pLocal10 && pLocal10->ac46[0])
                pArg2->p30 = pLocal10->ac46;
        }
    }
    else
        (void)(0 || (_wassert((wchar_t const*)"0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 459), 0));
    (void)(pArg2->p30 || (_wassert((wchar_t const*)L"ptCelContext->tUnitInfo.pszFileName", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 461), 0));
    (void)(pArg2->p30[0] || (_wassert((wchar_t const*)L"ptCelContext->tUnitInfo.pszFileName[0]", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 462), 0));
}

// 0x00000001405F57C0
static void sub_00000001405F57C0(unsigned char nArg1, Object_1405F57C0* pArg2)
{
    Object_1405F57C0_1* pLocal1 = (Object_1405F57C0_1*)((void*)sub_00000001403A86A0(nArg1, pArg2->n18));
    if (!pLocal1)
    {
        return;
    }
    pArg2->p30 = &pLocal1->n32;
}

// 0x00000001405F5810
static int sub_00000001405F5810(unsigned char nArg1, int nArg2)
{
    Object_1405F5810* pLocal1 = (Object_1405F5810*)((void*)sub_00000001403A86A0(nArg1, nArg2));
    if (!pLocal1)
    {
        return 1;
    }
    return pLocal1->nD8;
}

// 0x00000001405F5860
static int sub_00000001405F5860(UNIT* pArg1, int nArg2, int nArg3, int nArg4)
{
    (void)(nArg4 >= 0 || (_wassert((wchar_t const*)L"nGfxMode >= 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 629), 0));
    if (nArg4 < 0)
        return 1;
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    int nLocal2 = 1;
    D2MissilesTxt* pLocal3;
    Object_1405F5860* pLocal4;
    switch (nArg2)
    {
    case 0:
        if (pArg1 != UnitGetControl(UnitGetControlIndex()))
            nLocal2 = 8;
        else
            nLocal2 = 16;
        break;
    case 1:
        pLocal4 = (Object_1405F5860*)((void*)sub_00000001403A83B0(nLocal1, nArg3));
        if (pLocal4)
            nLocal2 = pLocal4->anF4[nArg4];
        if (nLocal2 == 8)
        {
            int* pLocal5 = (int*)sub_000000014053E400(nArg3);
            (void)(pLocal5 || (_wassert((wchar_t const*)L"ptGfxUse", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 663), 0));
            if (pLocal5 && pLocal5[nArg4] == 0)
                nLocal2 = 4;
        }
        break;
    case 2:
    case 4:
        nLocal2 = 1;
        break;
    case 3:
        pLocal3 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, nArg3));
        if (pLocal3)
            nLocal2 = pLocal3->n1C4;
        break;
    case 6:
        nLocal2 = sub_00000001405F5810(nLocal1, nArg3);
        break;
    default:
        (void)(0 || (_wassert((wchar_t const*)"0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 688), 0));
    }
    return nLocal2;
}

// 0x00000001405F5A40
static int GFXUTIL_ResolveUnitCelContext(void* pArg1, Object_1405F5A40* pArg2, Object_1405F5A40_1* pArg3, int nArg4)
{
    int nLocal1 = 6;
    if (pArg1)
    {
        nLocal1 = UnitGetType((UNIT*)pArg1);
        int nLocal2 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 791);
        int nLocal3 = UNITS_GetAnimOrSeqMode((UNIT*)pArg1);
        D2COMMON_11013_ConvertMode(pArg1, (Object_1409D7940_3*)(&nLocal1), (Object_1409D7940_4*)(&nLocal2), (Object_1409D7940_5*)(&nLocal3), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 793);
        pArg2->n0C = nLocal1;
        pArg2->n10 = nLocal2;
        if (nArg4 == -1)
        {
            nArg4 = nLocal3;
        }
        pArg2->n14 = nArg4;
    }
    else
    {
        pArg2->n0C = nLocal1;
    }
    unsigned char nLocal4 = pArg1 ? UnitGetGameVersion((UNIT const*)pArg1) : GameGetVersion();
    switch (nLocal1)
    {
    case 0:
    case 1:
    case 2:
        break;
    case 4:
        sub_00000001405F51B0(pArg1, &pArg2->n14);
        sub_00000001405F5360((UNIT*)pArg1, (Object_1405F5360*)pArg2);
        return 1;
    case 3:
        sub_00000001405F4FF0((UNIT*)pArg1, (Object_1405F4FF0*)pArg2);
        return 1;
    case 6:
        pArg2->n08 = (unsigned char)(pArg2->n08 | 2);
        sub_00000001405F57C0(nLocal4, (Object_1405F57C0*)pArg2);
        return 1;
    default:
        return 0;
    }
    if (pArg3)
    {
        pArg3->n00 = -1;
    }
    int nLocal5 = 0;
    void* pLocal6 = sub_000000014054A2F0((UNIT*)pArg1, &nLocal5);
    pArg2->n20 = ((int*)g_0000000149E81230)[(unsigned int)pArg2->n09];
    Object_1405F5A40_2 tLocal7;
    pArg2->n2C = COMPOSIT_GetWeaponClassId((UNIT*)pArg1, pLocal6, &tLocal7, pArg2->n14, 0);
    void* pLocal8 = sub_000000014053E1F0(pArg1, pArg2->n2C, pArg2->n14);
    if (!pLocal8)
    {
        pLocal8 = GFX_GetConvertedUnitMode((UNIT*)pArg1, pArg2->n2C, pArg2->n14);
        pLocal8 || (_wassert(L"ptUnitCofNode", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 848), 0);
        if (!pLocal8)
        {
            return 0;
        }
    }
    void* pLocal9 = sub_000000014053D8E0(pArg1, pArg2->n14);
    pLocal9 || (_wassert(L"lpbCofData", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 855), 0);
    if (!pLocal9)
    {
        return 0;
    }
    void* pLocal10 = sub_000000014039D1F0(pArg1);
    pLocal10 || (_wassert(L"ptGfxInfo", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 862), 0);
    if (!pLocal10)
    {
        return 0;
    }
    pArg2->n24 = 0x2074696C;
    pArg2->n1C = sub_00000001405F50C0((UNIT*)pArg1, pArg2->n0C, pArg2->n10);
    tLocal7.p08 = (Object_1405F5A40_4*)sub_00000001405F3C50(pLocal9);
    Object_1405F5A40_3* pLocal11 = (Object_1405F5A40_3*)pLocal9;
    pLocal11 = (Object_1405F5A40_3*)(&pLocal11->n1C);
    int nLocal12 = 0;
    Object_1405F5A40_5* pLocal13 = (Object_1405F5A40_5*)pLocal11;
    int nLocal14 = 0;
    for (; nLocal14 < tLocal7.p08->n00; ++nLocal14)
    {
        pLocal13->n00 < 16 || (_wassert(L"ptCofActionData->bComponent < NUM_COMPONENTS", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 881), 0);
        if (pLocal13->n00 >= 16)
        {
            return 0;
        }
        if (pLocal13->n00 == pArg2->n09)
        {
            nLocal12 = 1;
            break;
        }
        pLocal13 = (Object_1405F5A40_5*)(&pLocal13->n09);
    }
    if (!nLocal12)
    {
        return 0;
    }
    switch (nLocal1)
    {
    case 1:
    {
        pArg2->n28 = ((int*)g_0000000149E812C0)[pArg2->n14];
        unsigned char nLocal15 = sub_00000001405F7F20((UNIT*)pArg1, pLocal13->n00);
        if (!pArg2->n14 || pArg2->n14 == 12)
        {
            int nLocal16 = pArg2->n10;
            unsigned char nLocal17 = UnitGetGameVersion((UNIT const*)pArg1);
            if (sub_00000001403A8D60(nLocal17, nLocal16, 16))
            {
                pArg2->n24 = sub_0000000140B19760((UNIT*)pArg1, pLocal13->n00, nLocal15);
            }
        }
        else
        {
            pArg2->n24 = sub_0000000140B19760((UNIT*)pArg1, pLocal13->n00, nLocal15);
        }
        break;
    }
    case 0:
    {
        if (pArg1 == UnitGetControl(UnitGetControlIndex()))
        {
            pArg2->n08 = (unsigned char)(pArg2->n08 | 8);
        }
        if (!pLocal6)
        {
            pArg2->n24 = 0x2074696C;
            return 0;
        }
        pArg2->n28 = ((int*)g_0000000149E81270)[pArg2->n14];
            void* pLocal18;
        sub_00000001405F5250(pArg1, pLocal6, nLocal1, (unsigned char*)(&pLocal18));
        void* pLocal19 = INVENTORY_GetCompositItem(pLocal6, pArg2->n09);
        if (COMPOSIT_IsArmorComponent(pArg2->n09))
        {
            if (pArg2->n14 == 17 || !pArg2->n14)
            {
                pArg2->n24 = 0x2074696C;
            }
            else
            {
                pArg2->n24 = ((int*)g_0000000149E81320)[sub_0000000140AEF0E0(pArg2->n09, (Object_140AEF0E0*)(&pLocal18))];
            }
        }
        else
        {
            pArg2->n24 = GFXUTIL_GetWeaponClassToken((UNIT*)pArg1, pArg2->n09);
            if (pLocal19 && !pArg2->n24 && ITEMS_CanBeEquipped(pLocal19))
            {
                pArg2->n24 = ITEMS_GetAltGfx((UNIT*)pLocal19);
            }
            else
            {
                if (!pArg2->n24)
                {
                    pArg2->n24 = 0x2074696C;
                }
            }
        }
        pArg2->n24 || (_wassert(L"ptCelContext->tUnitInfo.dwItemToken != 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 960), 0);
        if (!pArg2->n24)
        {
            return 0;
        }
        break;
    }
    case 2:
        pArg2->n28 = ((int*)g_0000000149E81300)[pArg2->n14];
    }
    int nLocal20 = 0;
    GFXUTIL_CopyCompCode(&pLocal13->n05, &nLocal20);
    pArg2->n2C = nLocal20;
    pArg2->n20 || (_wassert(L"ptCelContext->tUnitInfo.dwComponentToken", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 976), 0);
    pArg2->n1C || (_wassert(L"ptCelContext->tUnitInfo.dwUnitToken", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 977), 0);
    pArg2->n2C || (_wassert(L"ptCelContext->tUnitInfo.dwWClassToken", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 978), 0);
    if (!pArg2->n20 || !pArg2->n1C || !pArg2->n2C)
    {
        return 0;
    }
    if (!pArg2->n28)
    {
        pArg2->n28 = 0x20787878;
    }
    if (!pArg2->n24)
    {
        pArg2->n24 = 0x2074696C;
    }
    if (pArg3)
    {
        unsigned int nLocal21 = pArg2->n24;
        unsigned char nLocal22 = UnitGetGameVersion((UNIT const*)pArg1);
        int nLocal23;
        if (DataTablesGetItemStatsByCode(nLocal22, nLocal21, (Object_14095E090_1*)(&nLocal23)))
        {
            pArg3->n00 = nLocal23;
        }
    }
    return 1;
}

// 0x00000001405F63E0
static int GFXUTIL_FillMonsterCelContext(unsigned char nArg1, Object_1405F63E0* pArg2, int nArg3, int nArg4, Object_1405F63E0_3* pArg5, Object_1405F63E0_1* pArg6, Object_1405F63E0_2* pArg7, int nArg8)
{
    nArg4 || (_wassert(L"dwWClass", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 0x40F), 0);
    pArg5 || (_wassert(L"ptCofData", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 0x410), 0);
    pArg2->n10 = pArg6->n00;
    pArg2->n14 = nArg3;
    pArg2->n0C = 1;
    pArg2->n20 = ((int*)g_0000000149E81230)[(unsigned int)pArg2->n09];
    pArg2->n2C = nArg4;
    pArg2->n24 = 0x2074696C;
    pArg2->n1C = pArg7->n44;
    void* pLocal1 = pArg5->p18;
    pLocal1 || (_wassert(L"lpbCofData", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 0x41D), 0);
    Object_1405F63E0_4* pLocal2 = (Object_1405F63E0_4*)pLocal1;
    Object_1405F63E0_5* pLocal3 = (Object_1405F63E0_5*)sub_00000001405F3C50(pLocal1);
    pLocal2 = (Object_1405F63E0_4*)pLocal1;
    pLocal2 = (Object_1405F63E0_4*)(&pLocal2->n1C);
    int nLocal4 = 0;
    unsigned int nLocal5 = 0;
    for (; nLocal5 < (unsigned int)pLocal3->n00; ++nLocal5)
    {
        Object_1405F63E0_6* pLocal6 = (Object_1405F63E0_6*)pLocal2;
        pLocal6->n00 < 16 || (_wassert(L"ptCofActionData->bComponent < NUM_COMPONENTS", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 0x428), 0);
        if (pLocal6->n00 == pArg2->n09)
        {
            pArg2->n28 = ((int*)g_0000000149E812C0)[pArg2->n14];
            int nLocal7 = pArg2->n10;
            unsigned char nLocal8 = pArg2->n09;
            unsigned char nLocal9 = ((unsigned char*)(&pArg6->a04[nArg8]))[(unsigned int)nLocal8];
            switch (pArg2->n14)
            {
            case 0:
            case 12:
                if (sub_00000001403A8D60(nArg1, nLocal7, 16))
                {
                    pArg2->n24 = sub_0000000140B19960(nArg1, nLocal7, nLocal8, nLocal9);
                }
                break;
            default:
                pArg2->n24 = sub_0000000140B19960(nArg1, nLocal7, nLocal8, nLocal9);
            }
            int nLocal10 = 0;
            GFXUTIL_CopyCompCode(&pLocal6->n05, &nLocal10);
            pArg2->n2C = nLocal10;
            nLocal4 = 1;
            break;
        }
        pLocal2 = (Object_1405F63E0_4*)(&pLocal2->n09);
    }
    if (!nLocal4)
    {
        return 0;
    }
    pArg2->n20 || (_wassert(L"ptCelContext->tUnitInfo.dwComponentToken", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 0x452), 0);
    pArg2->n1C || (_wassert(L"ptCelContext->tUnitInfo.dwUnitToken", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 0x453), 0);
    pArg2->n2C || (_wassert(L"ptCelContext->tUnitInfo.dwWClassToken", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 0x454), 0);
    if (!pArg2->n24)
    {
        pArg2->n24 = 0x20787878;
    }
    if (!pArg2->n28)
    {
        pArg2->n28 = 0x20787878;
    }
    return 1;
}

// 0x00000001405F6780
static void sub_00000001405F6780(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    if (nArg5 == 0)
        return;
    int nLocal1 = UnitGetType(pArg1);
    int nLocal2 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 0x55D);
    int nLocal3 = UNITS_GetAnimOrSeqMode(pArg1);
    D2COMMON_11013_ConvertMode(pArg1, &nLocal1, &nLocal2, &nLocal3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 0x55F);
    switch (nLocal1)
    {
    case 0:
        if ((nLocal3 == 0 || nLocal3 == 17) && nArg3 != nArg4)
            PATH_SetDirection(UnitGetPath(pArg1), (unsigned char)nArg2);
        break;
    case 1:
        if ((nLocal3 == 0 || nLocal3 == 12) && nArg3 != nArg4)
            PATH_SetDirection(UnitGetPath(pArg1), (unsigned char)nArg2);
    }
}

// 0x00000001405F6890
static void sub_00000001405F6890(void* pArg1, unsigned int nArg2, int nArg3, int* pArg4)
{
    if (nArg2 == 8)
    {
        if (nArg3 == 4)
        {
            int nLocal1 = *pArg4 * nArg2 / 64;
            int nLocal2 = sub_0000000143EABC90(nLocal1, nArg2, nArg3, 0);
            *pArg4 = nArg2 > 1 ? (unsigned int)(nLocal2 * 64) / nArg2 : 1;
        }
        return;
    }
    if (nArg2 == 16 && nArg3 == 8)
    {
        int nLocal3 = *pArg4 * nArg2 / 64;
        int nLocal4 = sub_0000000143EABC90(nLocal3, nArg2, nArg3, 0);
        *pArg4 = nArg2 > 1 ? (unsigned int)(nLocal4 * 64) / nArg2 : 1;
    }
}

// 0x00000001405F7BA0
void* sub_00000001405F7BA0(void* pArg1)
{
    return sub_00000001405F7C00(pArg1, (void*)3);
}

// 0x00000001405F7C50
void* sub_00000001405F7C50(void* pArg1)
{
    return sub_00000001405F7C00(pArg1, (void*)16);
}

// 0x00000001405F7C80
void* sub_00000001405F7C80(void* pArg1)
{
    return sub_00000001405F7C00(pArg1, (void*)20);
}

// 0x00000001405F7DC0
void sub_00000001405F7DC0(Object_1405F7DC0*** pArg1, ...)
{
    sub_00000001405F7A20(g_000000014996A810, (void*)"GFXUTILGetOverlayAnimLength: Could not init cel context for overlay.", &(**pArg1)->n04);
}

