// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct UNIT;
struct sub_0000000140A05040_Value;
struct Object_1409FC160;
struct Object_1409FC160_1;
struct Object_1409FC160_2;
struct Object_1409FC160
{
    char _unk0x00[0x10];
    Object_1409FC160_1* p10;            // 0x10
};
struct Object_1409FC160_1
{
    unsigned char a00[64];
    long long a40[3];
    long long a58[4];
    int n78;                            // 0x78
    char _unk0x7C[0x24];
    int nA0;                            // 0xA0
    int nA4;                            // 0xA4
    char _unk0xA8[0x50];
    int nF8;                            // 0xF8
    int nFC;                            // 0xFC
    unsigned char n100;                 // 0x100
    char _unk0x101[0x117];
    void* p218;                         // 0x218
};
struct sub_0000000140A05040_Value
{
    int nA = 0;                             // 0x00
    int nB = 0;                             // 0x04
    bool bSet = false;                      // 0x08
};
struct Object_1409FC160_2
{
    sub_0000000140A05040_Value at00[16];    // 0x00
    int nC0 = 0;                            // 0xC0
    int nC4 = 0;                            // 0xC4
};

extern char g_0000000149E91600[];   // 0x0000000149E91600
#include <new>
int sub_000000014090D280(unsigned char, int);   // 0x000000014090D280
void* sub_00000001409A53E0();   // 0x00000001409A53E0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void* D2PlayerDataStrc_Alloc(void*);   // 0x0000000140A04810
void* sub_0000000140A09670(void*);   // 0x0000000140A09670
void* sub_0000000140B2B440();   // 0x0000000140B2B440
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x00000001409FC160
void D2PlayerDataStrc_ctor(void* pArg1)
{
    Object_1409FC160* ptUnit = (Object_1409FC160*)pArg1;
#line 4578 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT_TEXT(ptUnit, "ptUnit");
#line 4580 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT_TEXT(!ptUnit->p10, "ptUnit->uTypeData.ptPlrInfo == nullptr");
    ptUnit->p10 = (Object_1409FC160_1*)D2PlayerDataStrc_Alloc(sub_0000000141A00380());
    ptUnit->p10->a00[0] = 0;
    int nLocal2 = 0;
    for (; nLocal2 < 3; ++nLocal2)
    {
        void* pLocal3 = sub_00000001409A53E0();
        ptUnit->p10->a40[nLocal2] = (long long)pLocal3;
        void* pLocal4 = sub_0000000140B2B440();
        ptUnit->p10->a58[nLocal2] = (long long)pLocal4;
    }
    ptUnit->p10->nA0 = -1;
    ptUnit->p10->nA4 = -1;
    int nLocal5 = sub_000000014090D280(UnitGetGameVersion((UNIT const*)pArg1), 1);
    ptUnit->p10->n78 = nLocal5;
    ptUnit->p10->nFC = -1;
    ptUnit->p10->nF8 = -1;
    ptUnit->p10->n100 = 0;
    ptUnit->p10->p218 = new (sub_0000000140A09670(g_0000000149E91600)) Object_1409FC160_2{};
}
