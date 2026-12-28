// Source/D2Common/DataTbls/SharedBBE.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 48 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cctype>
#include "Fog/NarrowCast.h"
#include "D2Common/CmnAccess.h"
#include "D2Assert.h"
#include "D2Common/DataTblsPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define D2_CAPTURES(...) __VA_ARGS__
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))
#define BC_ASSERT_SAY(expr, captures, text, message, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        __VA_ARGS__ }() && (__debugbreak(), 0)))
#define BC_ASSERT_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))
#define BC_ASSERT_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct Array_140AEC990;
struct D2AssertSite;
struct Element_140AEC990;
struct Object_140AE7410_1;
struct Object_140AE7590_1;
struct Object_140AE76A0_1;
struct Object_140AE77B0_1;
struct Object_140AE78B0_1;
struct Object_140AE79A0_1;
struct Object_140AE80B0;
struct Object_140AE80B0_1;
struct Object_140AE80B0_2;
struct Object_140AE80B0_3;
struct Object_140AE80B0_4;
struct Object_140AE8490;
struct Object_140AE8560;
struct Object_140AE8650;
struct Object_140AE8700;
struct Object_140AE8820;
struct Object_140AE88F0;
struct Object_140AE89E0;
struct Object_140AE8C70;
struct Object_140AE8D90_1;
struct Object_140AE8D90_2;
struct Object_140AE8D90_3;
struct Object_140AE9840;
struct Object_140AE9B10;
struct Object_140AE9D10;
struct Object_140AEC380;
struct Object_140AEC430;
struct Object_140AEC530;
struct Object_140AEC670;
struct Object_140AEC770;
struct Object_140AEC890;
struct Object_140AECAF0;
struct Object_140AECE90;
struct Object_140AECE90_1;
struct Object_140AECE90_1_inE8C70;
struct Object_140AED680;
struct Object_140AED730;
struct Object_1419D8BC0;
struct Object_1419D9380;


struct Array_140AEC990
{
    Element_140AEC990& operator[](unsigned long long);   // 0x0000000140AEC990
    void* _unk0x00[1];
};
struct Object_140AE7410_1
{
    void* _unk0x00[12];
};
struct Object_140AE7590_1
{
    void* _unk0x00[10];
};
struct Object_140AE76A0_1
{
    void* _unk0x00[10];
};
struct Object_140AE77B0_1
{
    void* _unk0x00[10];
};
struct Object_140AE78B0_1
{
    void* _unk0x00[10];
};
struct Object_140AE79A0_1
{
    void* _unk0x00[10];
};
struct Object_140AE80B0
{
    void* _unk0x00[10];
};
struct Object_140AE80B0_1
{
    void* _unk0x00[12];
};
struct Object_140AE80B0_2
{
    void* _unk0x00[10];
};
struct Object_140AE80B0_3
{
    void* _unk0x00[9];
};
struct Object_140AE80B0_4
{
    void* _unk0x00[9];
};
struct Object_140AE8490
{
    char _unk0x00[0x8];
    UNIT* p08;                              // 0x08
    char _unk0x10[0x34];
    unsigned char n44;                      // 0x44
};
struct Object_140AE8560
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};
struct Object_140AE8650
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
    char _unk0x38[0x8];
    int n40;                                // 0x40
};
struct Object_140AE8700
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_140AE8820
{
    virtual int Slot0(bool, int);
    char _unk0x08[0x10];
    void* p18;                              // 0x18
};
struct Object_140AE88F0
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};
struct Object_140AE89E0
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
    char _unk0x28[0x10];
    void* p38;                              // 0x38
};
struct Object_140AE8C70
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_140AE8D90_1
{
    int n00;                            // 0x00
};
struct Object_140AE8D90_2
{
    int n00;                            // 0x00
};
struct Object_140AE8D90_3
{
    int n00;                            // 0x00
};
struct Object_140AE9840
{
    long long _unk0x00[128];
};
struct Object_140AE9B10
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    char _unk0x20[0x28];
    int n48;                                // 0x48
    int n4C;                                // 0x4C
};
struct Object_140AE9D10
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
    char _unk0x38[0x10];
    void* p48;                              // 0x48
    int n50;                                // 0x50
    int n54;                                // 0x54
};
struct Object_140AEC380
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    int n40;                                // 0x40
    unsigned char n44;                      // 0x44
};
struct Object_140AEC430
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    int n40;                                // 0x40
    unsigned char n44;                      // 0x44
    char _unk0x45[0x3];
    void* p48;                              // 0x48
};
struct Object_140AEC530
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    int n40;                                // 0x40
    char _unk0x44[0x4];
    void* p48;                              // 0x48
    int n50;                                // 0x50
    int n54;                                // 0x54
};
struct Object_140AEC670
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    int n40;                                // 0x40
};
struct Object_140AEC770
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    int n40;                                // 0x40
    char _unk0x44[0x4];
    int n48;                                // 0x48
    int n4C;                                // 0x4C
};
struct Object_140AEC890
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    int n40;                                // 0x40
};
struct Object_140AECAF0
{
    void* p00;                          // 0x00
};
struct Object_140AECE90
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_140AECE90_1
{
    int* p00;                               // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct Object_140AECE90_1_inE8C70
{
    int n00;                            // 0x00
};
struct Object_140AED680
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
    char _unk0x38[0x10];
    void* p48;                          // 0x48
    int n50;                            // 0x50
    int n54;                            // 0x54
};
struct Object_140AED730
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    char _unk0x20[0x28];
    int n48;                                // 0x48
    int n4C;                                // 0x4C
};

extern char g_0000000145CEE210[];   // 0x0000000145CEE210
extern char g_0000000145CEE448[];   // 0x0000000145CEE448
extern char g_0000000145CEF900[];   // 0x0000000145CEF900
extern char g_0000000145CEF8F0[];   // 0x0000000145CEF8F0
extern char g_0000000145CEF910[];   // 0x0000000145CEF910
extern char g_0000000145CEF8E0[];   // 0x0000000145CEF8E0
extern char g_0000000145CEF920[];   // 0x0000000145CEF920
extern char g_00000001499ACDF0[];   // 0x00000001499ACDF0
extern char g_00000001499ACE70[];   // 0x00000001499ACE70



int sub_0000000140AE8410(unsigned char nArg1, int nArg2, int nArg3, int nArg4);
int sub_0000000140AE8450(unsigned char nArg1, int nArg2, int nArg3, int nArg4);
int sub_0000000140AE8490(unsigned char nArg1, int nArg2, int nArg3, int nArg4, Object_140AE8490* pData);
int sub_0000000140AE8560(unsigned char nArg1, int nArg2, int nArg3, int nArg4, Object_140AE8560* pData);
int sub_0000000140AE8650(unsigned char nArg1, int nArg2, int nArg3, int nArg4, Object_140AE8650* pData);
int sub_0000000140AE8700(unsigned char nArg1, int nArg2, int nArg3, int nArg4, void* pData);
int sub_0000000140AE8820(unsigned char nArg1, int nArg2, int nArg3, int nArg4, Object_140AE8820* pData);
int sub_0000000140AE88F0(unsigned char nArg1, int nArg2, int nArg3, int nArg4, Object_140AE88F0* pData);
int sub_0000000140AE89E0(unsigned char nArg1, int nArg2, int nArg3, int nArg4, Object_140AE89E0* pData);
static int sub_0000000140AE8AA0(unsigned char nArg1, char* pArg2, int* pArg3);
static int sub_0000000140AE8B10(unsigned char nArg1, void* pArg2);
static bool sub_0000000140AE8C70(unsigned char nArg1, int nArg2, int nArg3, int nArg4);
static bool sub_0000000140AE8D90(unsigned char nArg1, void* pArg2, Object_140AE8D90_1* pArg3, Object_140AE8D90_2* pArg4, int nArg5, int nArg6, void* pArg7, Object_140AE8D90_3* pArg8, void* pArg9);
static bool sub_0000000140AE9840(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, void*, void*, void*, void* pArg8, void* pArg9);
static int sub_0000000140AE9960(unsigned char nArg1, void* pArg2, int nArg3, void* pArg4, void* pArg5);
static int sub_0000000140AE99C0(unsigned char nArg1, void* pArg2, int* pArg3);
static int sub_0000000140AE9A30(unsigned char nArg1, void* pArg2, int* pArg3, int nArg4, int nArg5, int nArg6, void* pArg7);
static int sub_0000000140AE9B10(unsigned char nArg1, int nArg2, Object_140AE9B10* pData);
static int sub_0000000140AE9BC0(unsigned char nArg1, void* pArg2, int* pArg3);
static int sub_0000000140AE9C30(unsigned char nArg1, void* pArg2, int* pArg3, int nArg4, int nArg5, int nArg6, void* pArg7);
static int sub_0000000140AE9D10(unsigned char nArg1, int nArg2, Object_140AE9D10* pData);
static int sub_0000000140AE9DE0(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6, void* pArg7);
void sub_0000000140AECE90(Object_140AECE90_1* pArg1, ...);


// 0x0000000140AE7410
int sub_0000000140AE7410(unsigned char nArg1, void* pArg2, void* pArg3, unsigned int nArg4, int nArg5, int nArg6)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    if ((void*)(unsigned long long)nArg4 >= ((void*)pLocal1->tbl0188.size()))
    {
        return 0;
    }
    if (pArg2)
    {
        if (UnitGetType((UNIT*)pArg2) != 3)
        {
            return 0;
        }
        if (nArg5 <= -1)
        {
            nArg5 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SharedBBE.cpp", 925);
        }
        if (nArg6 < 0)
        {
            nArg6 = MISSILE_GetLevel((UNIT*)pArg2);
        }
    }
    Object_140AE7410_1 tLocal2;
    sub_0000000140AEC530((Object_140AEC530*)(&tLocal2), pArg2, pArg3, nArg5, nArg6);
    int nLocal3 = sub_0000000140382210((unsigned long long)((char*)((void*)pLocal1->tbl0188.size()) - (unsigned long long)nArg4));
    void* pLocal4 = (unsigned char*)&pLocal1->tbl0188;
    void* pLocal5 = sub_0000000140AEC9F0(pLocal4, (void*)(unsigned long long)nArg4);
    return sub_0000000140AE9960(nArg1, pLocal5, nLocal3, (void*)sub_0000000140AE9D10, &tLocal2);
}

// 0x0000000140AE7590
int sub_0000000140AE7590(unsigned char nArg1, void* pArg2, unsigned int nArg3, int nArg4, int nArg5)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    if ((void*)(unsigned long long)nArg3 >= ((void*)pLocal1->tbl0138.size()))
    {
        return 0;
    }
    Object_140AE7590_1 tLocal2;
    sub_0000000140AEC770((Object_140AEC770*)(&tLocal2), pArg2, nArg4, nArg5);
    int nLocal3 = sub_0000000140382210((unsigned long long)((char*)((void*)pLocal1->tbl0138.size()) - (unsigned long long)nArg3));
    void* pLocal4 = (unsigned char*)&pLocal1->tbl0138;
    void* pLocal5 = sub_0000000140AEC9F0(pLocal4, (void*)(unsigned long long)nArg3);
    return sub_0000000140AE9960(nArg1, pLocal5, nLocal3, (void*)sub_0000000140AE9B10, &tLocal2);
}

// 0x0000000140AE76A0
int sub_0000000140AE76A0(unsigned char nArg1, void* pArg2, unsigned int nArg3, int nArg4, int nArg5)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    if ((void*)(unsigned long long)nArg3 >= ((void*)pLocal1->tbl0150.size()))
    {
        return 0;
    }
    Object_140AE76A0_1 tLocal2;
    sub_0000000140AEC770((Object_140AEC770*)(&tLocal2), pArg2, nArg4, nArg5);
    int nLocal3 = sub_0000000140382210((unsigned long long)((char*)((void*)pLocal1->tbl0150.size()) - (unsigned long long)nArg3));
    void* pLocal4 = (unsigned char*)&pLocal1->tbl0150;
    void* pLocal5 = sub_0000000140AEC9F0(pLocal4, (void*)(unsigned long long)nArg3);
    return sub_0000000140AE9960(nArg1, pLocal5, nLocal3, (void*)sub_0000000140AE9B10, &tLocal2);
}

// 0x0000000140AE77B0
int sub_0000000140AE77B0(unsigned char nArg1, void* pArg2, void* pArg3, unsigned int nArg4)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    if ((void*)(unsigned long long)nArg4 >= ((void*)pLocal1->tbl0228.size()))
    {
        return 0;
    }
    Object_140AE77B0_1 tLocal2;
    sub_0000000140AEC430((Object_140AEC430*)(&tLocal2), pArg2, pArg3);
    int nLocal3 = sub_0000000140382210((unsigned long long)((char*)((void*)pLocal1->tbl0228.size()) - (unsigned long long)nArg4));
    void* pLocal4 = (unsigned char*)&pLocal1->tbl0228;
    void* pLocal5 = sub_0000000140AEC9F0(pLocal4, (void*)(unsigned long long)nArg4);
    return sub_0000000140AE9960(nArg1, pLocal5, nLocal3, (void*)sub_0000000140AE9E80, &tLocal2);
}

// 0x0000000140AE78B0
int sub_0000000140AE78B0(unsigned char nArg1, void* pArg2, unsigned int nArg3)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    if ((void*)(unsigned long long)nArg3 >= ((void*)pLocal1->tbl0D90.size()))
    {
        return 0;
    }
    Object_140AE78B0_1 tLocal2;
    sub_0000000140AEC890((Object_140AEC890*)(&tLocal2), pArg2);
    int nLocal3 = sub_0000000140382210((unsigned long long)((char*)((void*)pLocal1->tbl0D90.size()) - (unsigned long long)nArg3));
    void* pLocal4 = (unsigned char*)&pLocal1->tbl0D90;
    void* pLocal5 = sub_0000000140AEC9F0(pLocal4, (void*)(unsigned long long)nArg3);
    return sub_0000000140AE9960(nArg1, pLocal5, nLocal3, (void*)sub_0000000140AEA000, &tLocal2);
}

// 0x0000000140AE79A0
int sub_0000000140AE79A0(unsigned char nArg1, void* pArg2, void* pArg3, unsigned int nArg4)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    if ((void*)(unsigned long long)nArg4 >= ((void*)pLocal1->tbl12C0.size()))
    {
        return 0;
    }
    Object_140AE79A0_1 tLocal2;
    sub_0000000140AEC670((Object_140AEC670*)(&tLocal2), pArg2, pArg3);
    int nLocal3 = sub_0000000140382210((unsigned long long)((char*)((void*)pLocal1->tbl12C0.size()) - (unsigned long long)nArg4));
    void* pLocal4 = (unsigned char*)&pLocal1->tbl12C0;
    void* pLocal5 = sub_0000000140AEC9F0(pLocal4, (void*)(unsigned long long)nArg4);
    return sub_0000000140AE9960(nArg1, pLocal5, nLocal3, (void*)sub_0000000140AE9F40, &tLocal2);
}

// 0x0000000140AE7C60
void sub_0000000140AE7C60(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6, int nArg7)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    ((void(*)(unsigned char, void*, void*, int, int, int, int, void*, void*))sub_0000000140AE9840)(nArg1, pArg2, pArg3, nArg4, nArg5, nArg6, nArg7, (void*)sub_0000000140AE9A30, (unsigned char*)&pLocal1->tbl0138);
}

// 0x0000000140AE7CF0
void sub_0000000140AE7CF0(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6, int nArg7)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    ((void(*)(unsigned char, void*, void*, int, int, int, int, void*, void*))sub_0000000140AE9840)(nArg1, pArg2, pArg3, nArg4, nArg5, nArg6, nArg7, (void*)sub_0000000140AE9A30, (unsigned char*)&pLocal1->tbl0150);
}

// 0x0000000140AE7D80
void sub_0000000140AE7D80(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6, int nArg7)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    ((void(*)(unsigned char, void*, void*, int, int, int, int, void*, void*))sub_0000000140AE9840)(nArg1, pArg2, pArg3, nArg4, nArg5, nArg6, nArg7, (void*)sub_0000000140AE9C30, (unsigned char*)&pLocal1->tbl0188);
}

// 0x0000000140AE7E10
bool sub_0000000140AE7E10(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6, int nArg7)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    return ((bool(*)(unsigned char, void*, void*, int, int, int, int, void*, void*))sub_0000000140AE9840)(nArg1, pArg2, pArg3, nArg4, nArg5, nArg6, nArg7, (void*)sub_0000000140AE9DE0, (unsigned char*)&pLocal1->tbl0228);
}

// 0x0000000140AE7EA0
void sub_0000000140AE7EA0(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6, int nArg7)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    ((void(*)(unsigned char, void*, void*, int, int, int, int, void*, void*))sub_0000000140AE9840)(nArg1, pArg2, pArg3, nArg4, nArg5, nArg6, nArg7, (void*)sub_0000000140AE9EA0, (unsigned char*)&pLocal1->tbl12C0);
}

// 0x0000000140AE7F30
void sub_0000000140AE7F30(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6, int nArg7)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    ((void(*)(unsigned char, void*, void*, int, int, int, int, void*, void*))sub_0000000140AE9840)(nArg1, pArg2, pArg3, nArg4, nArg5, nArg6, nArg7, (void*)sub_0000000140AE9F60, (unsigned char*)&pLocal1->tbl0D90);
}

// 0x0000000140AE7FC0
bool sub_0000000140AE7FC0(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5, int nArg6)
{
    void* pLocal1;
    switch (nArg6)
    {
    case 0:
        pLocal1 = (void*)sub_0000000140AE9A30;
        break;
    case 1:
        pLocal1 = (void*)sub_0000000140AE9C30;
        break;
    case 2:
        pLocal1 = (void*)sub_0000000140AE9DE0;
        break;
    case 3:
        pLocal1 = (void*)sub_0000000140AE9EA0;
        break;
    case 4:
        pLocal1 = (void*)sub_0000000140AE9F60;
        break;
    default:
        return false;
    }
    return ((bool(*)(unsigned char, void*, void*, int, int, int, int, void*, void*))sub_0000000140AE9840)(nArg1, pArg2, pArg3, nArg4, 0, 0, 0, pLocal1, pArg5);
}

// 0x0000000140AE80B0
int sub_0000000140AE80B0(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, unsigned int nArg6, void* pArg7, int nArg8)
{
    if ((void*)(unsigned long long)nArg6 >= size(pArg7))
    {
        return 0;
    }
    switch (nArg8)
    {
    case 0:
    {
            Object_140AE80B0 tLocal1;
        sub_0000000140AEC770((Object_140AEC770*)(&tLocal1), pArg2, nArg4, nArg5);
        int nLocal2 = sub_0000000140382210((unsigned long long)((char*)size(pArg7) - (unsigned long long)nArg6));
        void* pLocal3 = sub_0000000140AEC9F0(pArg7, (void*)(unsigned long long)nArg6);
        return sub_0000000140AE9960(nArg1, pLocal3, nLocal2, (void*)sub_0000000140AE9B10, &tLocal1);
    }
    case 1:
    {
            Object_140AE80B0_1 tLocal4;
        sub_0000000140AEC530((Object_140AEC530*)(&tLocal4), pArg2, pArg3, nArg4, nArg5);
        int nLocal5 = sub_0000000140382210((unsigned long long)((char*)size(pArg7) - (unsigned long long)nArg6));
        void* pLocal6 = sub_0000000140AEC9F0(pArg7, (void*)(unsigned long long)nArg6);
        return sub_0000000140AE9960(nArg1, pLocal6, nLocal5, (void*)sub_0000000140AE9D10, &tLocal4);
    }
    case 2:
    {
            Object_140AE80B0_2 tLocal7;
        sub_0000000140AEC430((Object_140AEC430*)(&tLocal7), pArg2, pArg3);
        int nLocal8 = sub_0000000140382210((unsigned long long)((char*)size(pArg7) - (unsigned long long)nArg6));
        void* pLocal9 = sub_0000000140AEC9F0(pArg7, (void*)(unsigned long long)nArg6);
        return sub_0000000140AE9960(nArg1, pLocal9, nLocal8, (void*)sub_0000000140AE9E80, &tLocal7);
    }
    case 3:
    {
            Object_140AE80B0_3 tLocal10;
        sub_0000000140AEC670((Object_140AEC670*)(&tLocal10), pArg2, pArg3);
        int nLocal11 = sub_0000000140382210((unsigned long long)((char*)size(pArg7) - (unsigned long long)nArg6));
        void* pLocal12 = sub_0000000140AEC9F0(pArg7, (void*)(unsigned long long)nArg6);
        return sub_0000000140AE9960(nArg1, pLocal12, nLocal11, (void*)sub_0000000140AE9F40, &tLocal10);
    }
    case 4:
    {
            Object_140AE80B0_4 tLocal13;
        sub_0000000140AEC890((Object_140AEC890*)(&tLocal13), pArg2);
        int nLocal14 = sub_0000000140382210((unsigned long long)((char*)size(pArg7) - (unsigned long long)nArg6));
        void* pLocal15 = sub_0000000140AEC9F0(pArg7, (void*)(unsigned long long)nArg6);
        return sub_0000000140AE9960(nArg1, pLocal15, nLocal14, (void*)sub_0000000140AEA000, &tLocal13);
    }
    default:
        return 0;
    }
}

// 0x0000000140AE8410
int sub_0000000140AE8410(unsigned char nArg1, int nArg2, int nArg3, int nArg4)
{
    return nArg2 < nArg3 ? nArg2 : nArg3;
}

// 0x0000000140AE8450
int sub_0000000140AE8450(unsigned char nArg1, int nArg2, int nArg3, int nArg4)
{
    return nArg2 > nArg3 ? nArg2 : nArg3;
}

// 0x0000000140AE8490
int sub_0000000140AE8490(unsigned char nArg1, int nArg2, int nArg3, int nArg4, Object_140AE8490* pData)
{
#line 431 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SharedBBE.cpp"
    D2_ASSERT(pData);
    if (!pData)
        return 0;
    Object_140AE8490* pLocal1 = pData;
    UNIT* pLocal2 = pLocal1->p08;
    if (!pLocal2)
        return 0;
    D2SeedStrc* pLocal3 = UNITS_GetSeed(pLocal2);
    return pLocal1->n44 ? sub_0000000140AED7D0(pLocal3, nArg2, nArg3) : sub_000000014063A140(pLocal3, nArg2, nArg3);
}

// 0x0000000140AE8560
int sub_0000000140AE8560(unsigned char nArg1, int nArg2, int nArg3, int nArg4, Object_140AE8560* pData)
{
#line 454 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SharedBBE.cpp"
    D2_ASSERT(pData);
    if (!pData)
        return 0;
    Object_140AE8560* pLocal1 = pData;
    void* pLocal2 = pLocal1->p18;
    int nLocal3 = 0;
    if (pLocal2)
    {
        void* pLocal4 = SKILLS_GetHighestLevelSkillFromUnitAndId(pLocal2, nArg2, 0);
        if (pLocal4)
            nLocal3 = SkillsGetLevel(pLocal2, pLocal4, 1, 0);
    }
    return sub_00000001409DA600(nArg1, pLocal2, (unsigned char)nArg3, nArg2, nLocal3);
}

// 0x0000000140AE8650
int sub_0000000140AE8650(unsigned char nArg1, int nArg2, int nArg3, int nArg4, Object_140AE8650* pData)
{
#line 483 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SharedBBE.cpp"
    D2_ASSERT(pData);
    if (!pData)
        return 0;
    Object_140AE8650* pLocal1 = pData;
    void* pLocal2 = pLocal1->p30;
    int nLocal3 = pLocal1->n40;
    return sub_0000000140AF2C00(nArg1, nullptr, pLocal2, (unsigned char)nArg3, nArg2, nLocal3);
}

// 0x0000000140AE8700
int sub_0000000140AE8700(unsigned char nArg1, int nArg2, int nArg3, int nArg4, void* pData)
{
#line 504 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SharedBBE.cpp"
    D2_ASSERT_TEXT(pData, "pData");
    if (!pData)
    {
        return 0;
    }
    Object_140AE8700* pLocal1 = (Object_140AE8700*)pData;
    void* pLocal2 = pLocal1->p10;
    int nLocal3 = nArg2;
    if (!pLocal2)
    {
        return 0;
    }
    if (nLocal3 < 0 || nLocal3 >= DataTablesGetNumStats(nArg1))
    {
        return 0;
    }
    if (nLocal3 == 19)
    {
        return UNITS_GetAttackRate((UNIT*)pLocal2);
    }
    switch (nArg3)
    {
    case 1:
        return STATLIST_GetUnitBaseStat((UNIT*)pLocal2, nLocal3, 0);
    case 2:
        return sub_0000000140912590((UNIT*)pLocal2, nLocal3, 0);
    case 0:
    default:
        return StatsGetCurrentStat((UNIT*)pLocal2, nLocal3, 0);
    }
}

// 0x0000000140AE8820
int sub_0000000140AE8820(unsigned char nArg1, int nArg2, int nArg3, int nArg4, Object_140AE8820* pData)
{
#line 547 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SharedBBE.cpp"
    D2_ASSERT(pData);
    if (!pData)
        return 0;
    Object_140AE8820* pLocal1 = pData;
    void* pLocal2 = pLocal1->p18;
    int nLocal3 = pLocal1->Slot0(*(bool*)&nArg1, nArg3);
    return sub_00000001409DA600(nArg1, pLocal2, (unsigned char)nArg4, nArg2, nLocal3);
}

// 0x0000000140AE88F0
int sub_0000000140AE88F0(unsigned char nArg1, int nArg2, int nArg3, int nArg4, Object_140AE88F0* pData)
{
#line 567 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SharedBBE.cpp"
    D2_ASSERT(pData);
    if (!pData)
        return 0;
    Object_140AE88F0* pLocal1 = pData;
    void* pLocal2 = pLocal1->p28;
    int nLocal3 = 0;
    if (pLocal2)
    {
        void* pLocal4 = SKILLS_GetHighestLevelSkillFromUnitAndId(pLocal2, nArg2, 0);
        if (pLocal4)
            nLocal3 = SkillsGetLevel(pLocal2, pLocal4, 1, 0);
    }
    return sub_00000001409DA600(nArg1, pLocal2, (unsigned char)nArg3, nArg2, nLocal3);
}

// 0x0000000140AE89E0
int sub_0000000140AE89E0(unsigned char nArg1, int nArg2, int nArg3, int nArg4, Object_140AE89E0* pData)
{
#line 596 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SharedBBE.cpp"
    D2_ASSERT(pData);
    if (!pData)
        return 0;
    Object_140AE89E0* pLocal1 = pData;
    int nLocal2 = nArg2;
    void* pLocal3 = pLocal1->p20;
    void* pLocal4 = pLocal1->p38;
    return ((bool(*)(unsigned char, int, void*, void*, int))sub_0000000140A26FF0)(nArg1, nLocal2, pLocal3, pLocal4, nArg3);
}

// 0x0000000140AE8AA0
static int sub_0000000140AE8AA0(unsigned char nArg1, char* pArg2, int* pArg3)
{
    *pArg3 = 1;
    int nLocal1 = 0;
    while (isdigit(*pArg2))
    {
        nLocal1 = nLocal1 * 10 + *pArg2 - 48;
        ++pArg2;
    }
    return nLocal1;
}

// 0x0000000140AE8B10
static int sub_0000000140AE8B10(unsigned char nArg1, void* pArg2)
{
    if (!SStrCmpI(pArg2, (void*)"min"))
        return sub_0000000140AEBE70(0);
    if (!SStrCmpI(pArg2, (void*)"max"))
        return sub_0000000140AEBE70(1);
    if (!SStrCmpI(pArg2, (void*)"rand"))
        return sub_0000000140AEBE70(2);
    if (!SStrCmpI(pArg2, (void*)"skill"))
        return sub_0000000140AEBE70(3);
    if (!SStrCmpI(pArg2, (void*)"miss"))
        return sub_0000000140AEBE70(4);
    if (!SStrCmpI(pArg2, (void*)"stat"))
        return sub_0000000140AEBE70(5);
    if (!SStrCmpI(pArg2, (void*)"sklvl"))
        return sub_0000000140AEBE70(6);
    if (!SStrCmpI(pArg2, (void*)"sksrc"))
        return sub_0000000140AEBE70(7);
    if (!SStrCmpI(pArg2, (void*)"cond"))
        return sub_0000000140AEBE70(8);
    return sub_0000000140AEBE70(-1);
}

// 0x0000000140AE8C70
static bool sub_0000000140AE8C70(unsigned char nArg1, int nArg2, int nArg3, int nArg4)
{
#line 134 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SharedBBE.cpp"
    D2_ASSERT_TEXT(nArg2 >= 0 && nArg2 < 9, "opEx >= 0 && opEx < SharedBBECalcTableSize");
    if (((Object_140AE8C70*)&((Array_140AEC990*)g_0000000145CEE210)->operator[]((long long)nArg2))->n08 == -1)
    {
        switch (nArg2)
        {
        case 8:
            return nArg3 == ConditionGetNumParams(nArg4);
        }
#line 142 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SharedBBE.cpp"
        BC_ASSERT_SAY(false, (&c0 = *(Object_140AECE90_1_inE8C70*)(&nArg2), &c1 = *(char*)(&nArg3), &c2 = *(char*)(&nArg4)), "false", "\"Function has variable operands but no support to parse them.\"", void* pLocal1 = &((Object_140AECE90*)&((Array_140AEC990*)g_0000000145CEE210)->operator[]((long long)(&c0)->n00))->n08; void* pLocal2 = (&c2); void* pLocal3 = (&c1); void* pLocal4 = (&c0); return sub_0000000140AEB260(&site, (void*)"Function has variable operands but no support to parse them.", pLocal4, pLocal3, pLocal2, pLocal1););
        return false;
    }
    return nArg3 == ((Object_140AE8C70*)&((Array_140AEC990*)g_0000000145CEE210)->operator[]((long long)nArg2))->n08;
}

// 0x0000000140AE8D90
static bool sub_0000000140AE8D90(unsigned char nArg1, void* pArg2, Object_140AE8D90_1* pArg3, Object_140AE8D90_2* pArg4, int nArg5, int nArg6, void* pArg7, Object_140AE8D90_3* pArg8, void* pArg9)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
#line 165 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SharedBBE.cpp"
    D2_ASSERT_TEXT(pLocal1->p1B8, "dataTable->hSkillNameIdx");
#line 166 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SharedBBE.cpp"
    D2_ASSERT_TEXT(pLocal1->p130, "dataTable->hSkillCalcIdx");
#line 167 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SharedBBE.cpp"
    D2_ASSERT_TEXT(pLocal1->hMissileStatsIdx, "dataTable->hMissileStatsIdx");
#line 168 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SharedBBE.cpp"
    D2_ASSERT_TEXT(pLocal1->p180, "dataTable->hMissCalcIdx");
#line 169 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SharedBBE.cpp"
    D2_ASSERT_TEXT(pLocal1->p1270, "dataTable->hStatsIdx");
    if (nArg5 == 1)
    {
        switch (nArg6)
        {
        case 3:
            if (!*(int*)&pArg7)
            {
                pArg3->n00 = sub_00000001419D9380((Object_1419D9380*)pLocal1->p1B8, (char*)pArg2, 0);
#line 181 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SharedBBE.cpp"
                BC_ASSERT_WITH(pArg3->n00 >= 0, "outIndex >= 0", "\"Skill string in a \\\"skill\\\" function does not correspond to an existing skill.\"", sub_0000000140AEB550, "Skill string in a \"skill\" function does not correspond to an existing skill.", &pArg2);
                if (pArg3->n00 >= 0)
                {
                    pArg4->n00 = 1;
                }
                return true;
            }
            else
            {
#line 190 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SharedBBE.cpp"
                BC_ASSERT_WITH(*(int*)&pArg7 == 1, "operand == 1", "\"Only one parameter is supported for \\\"skill\\\" functions\"", sub_0000000140AEAF20, "Only one parameter is supported for \"skill\" functions", &pArg2, &pArg7);
                unsigned int nLocal2;
                sub_0000000140AE7AA0(pArg2, &nLocal2);
                pArg3->n00 = FOG_GetLinkIndexByCode((Object_1419D8BC0*)pLocal1->p130, nLocal2, 1);
#line 195 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SharedBBE.cpp"
                BC_ASSERT_WITH(pArg3->n00 >= 0, "outIndex >= 0", "\"Skill identifier in a \\\"skill\\\" function does not correspond to an existing identifier in skillcalc.txt.\"", sub_0000000140AEBD90, "Skill identifier in a \"skill\" function does not correspond to an existing identifier in skillcalc.txt.", &pArg2);
                if (pArg3->n00 >= 0)
                {
                    pArg4->n00 = 0;
                }
                return true;
            }
            break;
        case 4:
            if (!*(int*)&pArg7)
            {
                pArg3->n00 = sub_00000001419D9380((Object_1419D9380*)pLocal1->hMissileStatsIdx, (char*)pArg2, 0);
#line 209 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SharedBBE.cpp"
                BC_ASSERT_WITH(pArg3->n00 >= 0, "outIndex >= 0", "\"Missile string in a \\\"miss\\\" function does not correspond to an existing missile.\"", sub_0000000140AEB6B0, "Missile string in a \"miss\" function does not correspond to an existing missile.", &pArg2);
                if (pArg3->n00 >= 0)
                {
#line 212 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SharedBBE.cpp"
                    D2_ASSERT_TEXT(!*(int*)&pArg7, "operand == 0");
                    pArg4->n00 = 1;
                }
                return true;
            }
            else
            {
#line 219 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SharedBBE.cpp"
                BC_ASSERT_WITH(*(int*)&pArg7 == 1, "operand == 1", "\"Only one parameter is supported for \\\"miss\\\" functions\"", sub_0000000140AEAD90, "Only one parameter is supported for \"miss\" functions", &pArg2, &pArg7);
                unsigned int nLocal3;
                sub_0000000140AE7AA0(pArg2, &nLocal3);
                pArg3->n00 = FOG_GetLinkIndexByCode((Object_1419D8BC0*)pLocal1->p180, nLocal3, 1);
#line 224 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SharedBBE.cpp"
                BC_ASSERT_WITH(pArg3->n00 >= 0, "outIndex >= 0", "\"Missile identifier in a \\\"miss\\\" function does not correspond to an existing identifier in misscalc.txt.\"", sub_0000000140AEBD90, "Missile identifier in a \"miss\" function does not correspond to an existing identifier in misscalc.txt.", &pArg2);
                if (pArg3->n00 >= 0)
                {
                    pArg4->n00 = 0;
                }
                return true;
            }
            break;
        case 5:
            if (!*(int*)&pArg7)
            {
                pArg3->n00 = sub_00000001419D9380((Object_1419D9380*)pLocal1->p1270, (char*)pArg2, 0);
#line 239 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SharedBBE.cpp"
                BC_ASSERT_WITH(pArg3->n00 >= 0, "outIndex >= 0", "\"Stat string in a \\\"stat\\\" function does not correspond to an existing stat.\"", sub_0000000140AEB3F0, "Stat string in a \"stat\" function does not correspond to an existing stat.", &pArg2);
                if (pArg3->n00 >= 0)
                {
                    pArg4->n00 = 1;
                }
                return true;
            }
            else
            {
#line 248 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SharedBBE.cpp"
                BC_ASSERT_WITH(*(int*)&pArg7 == 1, "operand == 1", "\"Only one parameter is supported for \\\"stat\\\" functions\"", sub_0000000140AEAD90, "Only one parameter is supported for \"stat\" functions", &pArg2, &pArg7);
                if (!SStrCmpI(pArg2, (void*)"base"))
                {
                    pArg3->n00 = sub_0000000140AEBE80(1);
                }
                else
                {
                    if (!SStrCmpI(pArg2, (void*)"mod"))
                    {
                        pArg3->n00 = sub_0000000140AEBE80(2);
                    }
                    else
                    {
                        if (!SStrCmpI(pArg2, (void*)"accr"))
                        {
                            pArg3->n00 = sub_0000000140AEBE80(0);
                        }
                        else
                        {
                            pArg3->n00 = -1;
                        }
                    }
                }
#line 267 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SharedBBE.cpp"
                BC_ASSERT_WITH(pArg3->n00 >= 0, "outIndex >= 0", "\"Stat identifier in a \\\"stat\\\" function does not correspond to \\\"base\\\", \\\"mod\\\", or \\\"accr\\\".\"", sub_0000000140AEB970, "Stat identifier in a \"stat\" function does not correspond to \"base\", \"mod\", or \"accr\".", &pArg2);
                pArg4->n00 = 1;
                return true;
            }
            break;
        case 6:
            if (!*(int*)&pArg7)
            {
                pArg3->n00 = sub_00000001419D9380((Object_1419D9380*)pLocal1->p1B8, (char*)pArg2, 0);
#line 279 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SharedBBE.cpp"
                BC_ASSERT_WITH(pArg3->n00 >= 0, "outIndex >= 0", "\"Skill string in a \\\"sklvl\\\" function does not correspond to an existing skill.\"", sub_0000000140AEB550, "Skill string in a \"sklvl\" function does not correspond to an existing skill.", &pArg2);
                if (pArg3->n00 >= 0)
                {
                    pArg4->n00 = 1;
                }
                return true;
            }
            else
            {
                if (*(int*)&pArg7 == 1)
                {
                    pArg3->n00 = ((int (*)(unsigned char, void*, void*))pArg9)(nArg1, pArg2, pArg4);
#line 289 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SharedBBE.cpp"
                    BC_ASSERT_WITH(pArg3->n00 >= 0, "outIndex >= 0", "\"Level in a \\\"sklvl\\\" function does not correspond to an existing identifier for the base BBE type.\"", sub_0000000140AEBC30, "Level in a \"sklvl\" function does not correspond to an existing identifier for the base BBE type.", &pArg2);
                    return true;
                }
                else
                {
#line 294 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SharedBBE.cpp"
                    BC_ASSERT_WITH(*(int*)&pArg7 == 2, "operand == 2", "\"Only two parameters are supported for \\\"sklvl\\\" functions\"", sub_0000000140AEB0B0, "Only two parameters are supported for \"sklvl\" functions", &pArg2, &pArg7);
                    unsigned int nLocal4;
                    sub_0000000140AE7AA0(pArg2, &nLocal4);
                    pArg3->n00 = FOG_GetLinkIndexByCode((Object_1419D8BC0*)pLocal1->p130, nLocal4, 1);
#line 299 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SharedBBE.cpp"
                    BC_ASSERT_WITH(pArg3->n00 >= 0, "outIndex >= 0", "\"Skill identifier in a \\\"sklvl\\\" function does not correspond to an existing identifier in skillcalc.txt.\"", sub_0000000140AEBD90, "Skill identifier in a \"sklvl\" function does not correspond to an existing identifier in skillcalc.txt.", &pArg2);
                    if (pArg3->n00 >= 0)
                    {
                        pArg4->n00 = 0;
                    }
                    return true;
                }
            }
            break;
        case 7:
            if (!*(int*)&pArg7)
            {
                pArg3->n00 = sub_00000001419D9380((Object_1419D9380*)pLocal1->p1B8, (char*)pArg2, 0);
#line 313 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SharedBBE.cpp"
                BC_ASSERT_WITH(pArg3->n00 >= 0, "outIndex >= 0", "\"Skill string in a \\\"sksrc\\\" function does not correspond to an existing skill.\"", sub_0000000140AEB550, "Skill string in a \"sksrc\" function does not correspond to an existing skill.", &pArg2);
                if (pArg3->n00 >= 0)
                {
                    pArg4->n00 = 1;
                }
                return true;
            }
            else
            {
#line 322 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SharedBBE.cpp"
                BC_ASSERT_WITH(*(int*)&pArg7 == 1, "operand == 1", "\"Only one parameter is supported for \\\"sksrc\\\" functions\"", sub_0000000140AEAF20, "Only one parameter is supported for \"sksrc\" functions", &pArg2, &pArg7);
                unsigned int nLocal5;
                sub_0000000140AE7AA0(pArg2, &nLocal5);
                pArg3->n00 = FOG_GetLinkIndexByCode((Object_1419D8BC0*)pLocal1->p130, nLocal5, 1);
#line 327 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SharedBBE.cpp"
                BC_ASSERT_WITH(pArg3->n00 >= 0, "outIndex >= 0", "\"Skill identifier in a \\\"sksrc\\\" function does not correspond to an existing identifier in skillcalc.txt.\"", sub_0000000140AEBD90, "Skill identifier in a \"sksrc\" function does not correspond to an existing identifier in skillcalc.txt.", &pArg2);
                if (pArg3->n00 >= 0)
                {
                    pArg4->n00 = 0;
                }
                return true;
            }
        case 8:
        {
            if (!*(int*)&pArg7)
            {
                pArg3->n00 = sub_0000000140A26D80(pArg2);
#line 340 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SharedBBE.cpp"
                BC_ASSERT_WITH(pArg3->n00 >= 0, "outIndex >= 0", "\"Condition string in a \\\"cond\\\" function does not correspond to an existing condition.\"", sub_0000000140AEB810, "Condition string in a \"cond\" function does not correspond to an existing condition.", &pArg2);
                if (pArg3->n00 >= 0)
                {
                    pArg8->n00 = pArg3->n00;
                    pArg4->n00 = 1;
                }
                return true;
                break;
            }
            int nLocal6 = pArg8->n00;
#line 351 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SharedBBE.cpp"
            BC_ASSERT_HAND(*(int*)&pArg7 <= ConditionGetNumParams(nLocal6), (&c0 = *(const char*)(&nLocal6), &c1 = *(const char*)pArg8, &c2 = *(const char*)(&pArg2), &c3 = *(const char*)(&pArg7)), "operand <= ConditionGetNumParams(condition)", "\"Too many paramaters for \\\"cond\\\" function\"", sub_0000000140AEABE0, "Too many paramaters for \"cond\" function", &c0, &c1, &c2, &c3);
            pArg3->n00 = sub_0000000140A26EA0(nArg1, nLocal6, pArg2, pArg4);
#line 354 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SharedBBE.cpp"
            BC_ASSERT_WITH(pArg3->n00 >= 0, "outIndex >= 0", "\"Condition parameter in a \\\"cond\\\" function does not correspond to an existing parameter.\"", sub_0000000140AEBAD0, "Condition parameter in a \"cond\" function does not correspond to an existing parameter.", &pArg2);
            return true;
        }
        }
    }
    return false;
}

// 0x0000000140AE9840
static bool sub_0000000140AE9840(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, void*, void*, void*, void* pArg8, void* pArg9)
{
    if (!pArg3)
    {
        return false;
    }
    if (!pArg2)
    {
        *(int*)((char*)pArg3 + (long long)nArg4) = -1;
        return false;
    }
    Object_140AE9840 tLocal2;
    int nLocal1 = sub_0000000141A012D0(nArg1, pArg2, &tLocal2, 0x400, (void*)sub_0000000140AE8B10, (void*)sub_0000000140AE8C70, pArg8);
    if (nLocal1 <= 0)
    {
        *(int*)((char*)pArg3 + (long long)nArg4) = -1;
        return false;
    }
    *(int*)((char*)pArg3 + (long long)nArg4) = sub_00000001409251D0(pArg9, (long long)(&tLocal2), nLocal1);
    return true;
}

// 0x0000000140AE9960
static int sub_0000000140AE9960(unsigned char nArg1, void* pArg2, int nArg3, void* pArg4, void* pArg5)
{
    return sub_0000000141A00470(nArg1, pArg2, nArg3, pArg4, sub_0000000140AED830(g_0000000145CEE210), 9, pArg5);
}

// 0x0000000140AE99C0
static int sub_0000000140AE99C0(unsigned char nArg1, void* pArg2, int* pArg3)
{
    *pArg3 = 0;
    int nLocal1;
    sub_0000000140AE7AA0(pArg2, &nLocal1);
    D2DataTablesStrc* pLocal2 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    return FOG_GetLinkIndexByCode(pLocal2->p130, nLocal1, 1);
}

// 0x0000000140AE9A30
static int sub_0000000140AE9A30(unsigned char nArg1, void* pArg2, int* pArg3, int nArg4, int nArg5, int nArg6, void* pArg7)
{
    int nLocal1 = 0;
    if (((bool(*)(unsigned char, void*, void*, void*, int, int, int, void*, void*))sub_0000000140AE8D90)(nArg1, pArg2, &nLocal1, pArg3, nArg4, nArg5, nArg6, pArg7, (void*)sub_0000000140AE99C0))
        return nLocal1;
    int nLocal2;
    sub_0000000140AE7AA0(pArg2, &nLocal2);
    D2DataTablesStrc* pLocal3 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    nLocal1 = FOG_GetLinkIndexByCode(pLocal3->p130, nLocal2, 1);
    *pArg3 = 0;
    return nLocal1;
}

// 0x0000000140AE9B10
static int sub_0000000140AE9B10(unsigned char nArg1, int nArg2, Object_140AE9B10* pData)
{
#line 726 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SharedBBE.cpp"
    D2_ASSERT(pData);
    if (!pData)
        return 0;
    Object_140AE9B10* pLocal1 = pData;
    void* pLocal2 = pLocal1->p18;
    int nLocal3 = pLocal1->n48;
    int nLocal4 = pLocal1->n4C;
    return sub_00000001409DA600(nArg1, pLocal2, (unsigned char)nArg2, nLocal3, nLocal4);
}

// 0x0000000140AE9BC0
static int sub_0000000140AE9BC0(unsigned char nArg1, void* pArg2, int* pArg3)
{
    *pArg3 = 0;
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    int nLocal2;
    sub_0000000140AE7AA0(pArg2, &nLocal2);
    return FOG_GetLinkIndexByCode(pLocal1->p180, nLocal2, 1);
}

// 0x0000000140AE9C30
static int sub_0000000140AE9C30(unsigned char nArg1, void* pArg2, int* pArg3, int nArg4, int nArg5, int nArg6, void* pArg7)
{
    int nLocal1 = 0;
    if (((bool(*)(unsigned char, void*, void*, void*, int, int, int, void*, void*))sub_0000000140AE8D90)(nArg1, pArg2, &nLocal1, pArg3, nArg4, nArg5, nArg6, pArg7, (void*)sub_0000000140AE9BC0))
        return nLocal1;
    D2DataTablesStrc* pLocal2 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    int nLocal3;
    sub_0000000140AE7AA0(pArg2, &nLocal3);
    nLocal1 = FOG_GetLinkIndexByCode(pLocal2->p180, nLocal3, 1);
    *pArg3 = 0;
    return nLocal1;
}

// 0x0000000140AE9D10
static int sub_0000000140AE9D10(unsigned char nArg1, int nArg2, Object_140AE9D10* pData)
{
#line 885 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SharedBBE.cpp"
    D2_ASSERT(pData);
    if (!pData)
        return 0;
    Object_140AE9D10* pLocal1 = pData;
    void* pLocal2 = pLocal1->p48;
    void* pLocal3 = pLocal1->p30;
    int nLocal4 = pLocal1->n50;
    int nLocal5 = pLocal1->n54;
    return sub_0000000140AF2C00(nArg1, pLocal2, pLocal3, (unsigned char)nArg2, nLocal4, nLocal5);
}

// 0x0000000140AE9DE0
static int sub_0000000140AE9DE0(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6, void* pArg7)
{
    int nLocal1 = 0;
    if (((bool(*)(unsigned char, void*, void*, void*, int, int, int, void*, void*))sub_0000000140AE8D90)(nArg1, pArg2, &nLocal1, pArg3, nArg4, nArg5, nArg6, pArg7, (void*)sub_0000000140AE8AA0))
        return nLocal1;
    return nLocal1;
}

// 0x0000000140AE9E80
int sub_0000000140AE9E80(unsigned char nArg1, int nArg2, void* pArg3)
{
    return 0;
}

// 0x0000000140AEC380
void* sub_0000000140AEC380(Object_140AEC380* pArg1)
{
    pArg1->p00 = g_0000000145CEE448;
    pArg1->p08 = nullptr;
    pArg1->p10 = nullptr;
    pArg1->p18 = nullptr;
    pArg1->p20 = nullptr;
    pArg1->p28 = nullptr;
    pArg1->p30 = nullptr;
    pArg1->p38 = nullptr;
    pArg1->n40 = 0;
    pArg1->n44 = 0;
    return pArg1;
}

// 0x0000000140AEC430
void* sub_0000000140AEC430(Object_140AEC430* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140AEC380((Object_140AEC380*)pArg1);
    pArg1->p00 = g_0000000145CEF900;
    pArg1->p48 = nullptr;
    pArg1->p48 = pArg3;
    pArg1->n44 = 1;
    pArg1->p08 = pArg2;
    pArg1->p18 = pArg2;
    pArg1->p28 = pArg2;
    pArg1->p30 = pArg2;
    pArg1->p10 = pArg2;
    pArg1->p20 = pArg3;
    pArg1->p38 = pArg2;
    pArg1->n40 = 0;
    return pArg1;
}

// 0x0000000140AEC530
void* sub_0000000140AEC530(Object_140AEC530* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5)
{
    sub_0000000140AEC380((Object_140AEC380*)pArg1);
    pArg1->p00 = g_0000000145CEF8F0;
    pArg1->p48 = nullptr;
    pArg1->n50 = -1;
    pArg1->n54 = 0;
    pArg1->p48 = pArg2;
    pArg1->n50 = nArg4;
    pArg1->n54 = nArg5;
    pArg1->p08 = pArg2;
    pArg1->p18 = pArg3;
    pArg1->p28 = pArg3;
    pArg1->p30 = pArg3;
    pArg1->p10 = pArg3;
    pArg1->p20 = pArg2;
    pArg1->p38 = pArg3;
    pArg1->n40 = pArg1->n54;
    return pArg1;
}

// 0x0000000140AEC670
void* sub_0000000140AEC670(Object_140AEC670* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140AEC380((Object_140AEC380*)pArg1);
    pArg1->p00 = g_0000000145CEF910;
    pArg1->p08 = pArg2;
    pArg1->p18 = pArg2;
    pArg1->p28 = pArg3;
    pArg1->p30 = pArg2;
    pArg1->p10 = pArg2;
    pArg1->p20 = pArg2;
    pArg1->p38 = pArg3;
    pArg1->n40 = pArg2 ? StatsGetCurrentStat((UNIT*)pArg2, 12, 0) : 0;
    return pArg1;
}

// 0x0000000140AEC770
void* sub_0000000140AEC770(Object_140AEC770* pArg1, void* pArg2, int nArg3, int nArg4)
{
    sub_0000000140AEC380((Object_140AEC380*)pArg1);
    pArg1->p00 = g_0000000145CEF8E0;
    pArg1->n48 = -1;
    pArg1->n4C = 0;
    pArg1->n48 = nArg3;
    pArg1->n4C = nArg4;
    pArg1->p08 = pArg2;
    pArg1->p18 = pArg2;
    pArg1->p28 = pArg2;
    pArg1->p30 = pArg2;
    pArg1->p10 = pArg2;
    pArg1->p20 = pArg2;
    pArg1->p38 = pArg2;
    pArg1->n40 = pArg1->n4C;
    return pArg1;
}

// 0x0000000140AEC890
void* sub_0000000140AEC890(Object_140AEC890* pArg1, void* pArg2)
{
    sub_0000000140AEC380((Object_140AEC380*)pArg1);
    pArg1->p00 = g_0000000145CEF920;
    pArg1->p08 = pArg2;
    pArg1->p18 = pArg2;
    pArg1->p28 = pArg2;
    pArg1->p30 = pArg2;
    pArg1->p10 = pArg2;
    pArg1->p20 = pArg2;
    pArg1->p38 = pArg2;
    pArg1->n40 = pArg2 ? StatsGetCurrentStat((UNIT*)pArg2, 12, 0) : 0;
    return pArg1;
}

// 0x0000000140AECAF0
bool sub_0000000140AECAF0(Object_140AECAF0* pArg1, ...)
{
    void* pLocal1 = (void*)9;
    return sub_0000000140334FE0((D2AssertSite*)g_00000001499ACDF0, (const unsigned long long&)(*(void*const*)pArg1->p00), (const unsigned long long&)(*(void*const*)(&pLocal1)));
}

// 0x0000000140AECE90
void sub_0000000140AECE90(Object_140AECE90_1* pArg1, ...)
{
    void* pLocal1 = &((Object_140AECE90*)sub_0000000140AEC990(g_0000000145CEE210, (void*)(long long)*pArg1->p00))->n08;
    void* pLocal2 = pArg1->p10;
    void* pLocal3 = pArg1->p08;
    int* pLocal4 = pArg1->p00;
    sub_0000000140AEB260(g_00000001499ACE70, (void*)"Function has variable operands but no support to parse them.", pLocal4, pLocal3, pLocal2, pLocal1);
}

// 0x0000000140AED640
int sub_0000000140AED640(void* pArg1, unsigned char nArg2, int nArg3)
{
    if (0 != 0)
        sub_0000000140AEBE60(&nArg2);
    return nArg3;
}

// 0x0000000140AED680
int sub_0000000140AED680(Object_140AED680* pArg1, unsigned char nArg2, int nArg3)
{
    return sub_0000000140AF2C00(nArg2, pArg1->p48, pArg1->p30, *(unsigned char*)&nArg3, pArg1->n50, pArg1->n54);
}

// 0x0000000140AED730
int sub_0000000140AED730(Object_140AED730* pArg1, unsigned char nArg2, int nArg3)
{
    return sub_00000001409DA600(nArg2, pArg1->p18, (unsigned char)nArg3, pArg1->n48, pArg1->n4C);
}

// Also in this file's object, from templates and the compiler; each has its own source in queue/matched: 0x0000000140AEC990
