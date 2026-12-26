// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1435329A0;
struct Object_14356B010_1;
struct Object_1435DE240;
struct Object_1435DE240_1;
struct Object_1435DE240_2;
struct Object_1435DE240_3;
struct Object_1435DE240
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xE];
    unsigned char n1F;                  // 0x1F
    char _unk0x20[0xC];
    unsigned int n2C;                   // 0x2C
    char _unk0x30[0xC];
    unsigned int n3C;                   // 0x3C
    char _unk0x40[0x8];
    void* p48;                          // 0x48
    int n50;                            // 0x50
    char _unk0x54[0x4];
    void* p58;                          // 0x58
};
struct Object_1435DE240_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1435DE240_2
{
    long long _unk0x00[32];
};
struct Object_1435DE240_3
{
    void* _unk0x00[2];
};

bool sub_000000014033AD30(int*);   // 0x000000014033AD30
bool sub_0000000140FB2D00(void*, void*, unsigned long long);   // 0x0000000140FB2D00
void* sub_00000001435329A0(Object_1435329A0*, void*, void*, void*, int);   // 0x00000001435329A0
void* sub_0000000143537150(void*, void*);   // 0x0000000143537150
void* sub_0000000143537330();   // 0x0000000143537330
void sub_000000014356B010(Object_14356B010_1*, void*, void*);   // 0x000000014356B010
int sub_00000001437918A0(void**, void*, int, unsigned long long, int*);   // 0x00000001437918A0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435DE240
unsigned char sub_00000001435DE240(Object_1435DE240* pArg1, int nArg2)
{
#line 1010 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_index.cpp"
    D2_ASSERT_TEXT(nArg2 >= 0, "index >= 0");
    if (pArg1->n50 == nArg2)
    {
        return 0;
    }
    pArg1->n50 = -1;
    if (!pArg1->p58)
    {
        pArg1->p58 = sub_00000001435329A0((Object_1435329A0*)sub_0000000143537330(), &((Object_1435DE240_1*)(unsigned long long)pArg1->n2C)->n00, (void*)16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_index.cpp", 1019);
    }
    unsigned int nLocal2 = nArg2 * pArg1->n2C;
    int nLocal3 = 0;
    int nLocal4 = sub_00000001437918A0((void**)(&pArg1->n10), pArg1->p58, pArg1->n2C, (unsigned long long)nLocal2, &nLocal3);
    int nLocal5 = nLocal4;
    if (!sub_000000014033AD30(&nLocal5) || nLocal3 != pArg1->n2C)
    {
        Object_1435DE240_2 tLocal6;
        sub_0000000143537150(&tLocal6, &nLocal5);
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_index.cpp", 0x404, "Failed to read CDN Index block. Error (%u): %s", nLocal5, &tLocal6);
        }
        return 1;
    }
    void* pLocal7 = (char*)pArg1->p48 + pArg1->n3C;
    void* pLocal8 = &((char*)pLocal7)[nArg2 * pArg1->n1F];
    Object_1435DE240_3 tLocal9;
    sub_000000014356B010((Object_14356B010_1*)(&tLocal9), pArg1->p58, (void*)(unsigned long long)pArg1->n2C);
    if (!sub_0000000140FB2D00(pLocal8, &tLocal9, (unsigned long long)(unsigned int)pArg1->n1F))
    {
        return 8;
    }
    pArg1->n50 = nArg2;
    return 0;
}
