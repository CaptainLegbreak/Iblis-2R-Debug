// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_143532A10;
struct Object_14356B010_1;
struct Object_1435DE4C0;
struct Object_1435DE4C0_1;
struct Object_1435DE4C0_2;
struct Object_1435DE4C0_3;
struct Object_1435DE4C0_4;
struct Object_1435DE4C0_5;
struct Object_1435DE4C0_6;
struct Object_1435DE4C0_7;
struct Object_1435DE4C0_8;
struct Object_1435DE4C0_9;
struct Object_1435DE4C0_10;
struct Object_1435DE4C0_11;
struct Object_1435DE4C0_12;
struct Object_1435DE4C0
{
    char _unk0x00[0x3];
    unsigned char n03;                  // 0x03
    unsigned char n04;                  // 0x04
    unsigned char n05;                  // 0x05
    unsigned char n06;                  // 0x06
    unsigned char n07;                  // 0x07
    int n08;                            // 0x08
};
struct Object_1435DE4C0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1435DE4C0_2
{
    void* _unk0x00[2];
};
struct Object_1435DE4C0_3
{
    unsigned char n00;                  // 0x00
};
struct Object_1435DE4C0_4
{
    void* _unk0x00[2];
};
struct Object_1435DE4C0_5
{
    unsigned int n00;                   // 0x00
};
struct Object_1435DE4C0_6
{
    long long _unk0x00[3];
};
struct Object_1435DE4C0_7
{
    long long _unk0x00[32];
};
struct Object_1435DE4C0_8
{
    long long _unk0x00[2];
};
struct Object_1435DE4C0_9
{
    long long _unk0x00[32];
};
struct Object_1435DE4C0_10
{
    long long _unk0x00[32];
};
struct Object_1435DE4C0_11
{
    long long _unk0x00[12];
};
struct Object_1435DE4C0_12
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
bool sub_000000014033AD30(int*);   // 0x000000014033AD30
void* sub_0000000140344000(void*, void*);   // 0x0000000140344000
void* sub_0000000140FB0CC0(void*);   // 0x0000000140FB0CC0
void* sub_0000000143532A10(Object_143532A10*, void*, void*, void*, int);   // 0x0000000143532A10
void* sub_0000000143537150(void*, void*);   // 0x0000000143537150
void* GetAllocator();   // 0x0000000143537290
void sub_000000014356B010(Object_14356B010_1*, void*, void*);   // 0x000000014356B010
void sub_00000001435DA520(void*, void*, void*);   // 0x00000001435DA520
void sub_00000001435E03C0(void*, void*);   // 0x00000001435E03C0
void sub_00000001435E0440(void*, void*);   // 0x00000001435E0440
void* sub_00000001435E07F0(void*, void*);   // 0x00000001435E07F0
void* sub_00000001435E08B0(void*, void*);   // 0x00000001435E08B0
void sub_00000001435E0DD0(void*);   // 0x00000001435E0DD0
void sub_00000001435E0E50(void*);   // 0x00000001435E0E50
void sub_00000001435E1910(void*, void*);   // 0x00000001435E1910
int sub_0000000143791970(void**, void*, int, int*);   // 0x0000000143791970
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001435DE4C0
bool sub_00000001435DE4C0(void* pArg1, Object_1435DE4C0* pArg2, void* pArg3, void* pArg4, Object_1435DE4C0_12* pArg5)
{
    unsigned int nLocal1 = pArg2->n03 * 0x400;
    unsigned int nLocal2 = pArg2->n06 + pArg2->n04 + pArg2->n05;
    int nLocal3 = nLocal1 / nLocal2;
    unsigned int nLocal4 = (unsigned int)(pArg2->n08 + nLocal3 - 1) / (unsigned int)nLocal3;
    unsigned int nLocal5 = nLocal4 * pArg2->n06;
    int nLocal6 = nLocal4 * pArg2->n07;
    unsigned int nLocal7 = nLocal5 + nLocal6 + pArg2->n07;
    void* pLocal8 = sub_0000000143532A10((Object_143532A10*)GetAllocator(), &((Object_1435DE4C0_1*)((unsigned long long)nLocal1))->n00, (void*)16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_index.cpp", 0x426);
    void* pLocal9 = &((char*)pLocal8)[nLocal1];
    void* pLocal11;
    Object_1435DE4C0_2 tLocal10;
    sub_00000001435E0440(&tLocal10, sub_00000001435E08B0(&pLocal11, &pLocal8));
    void* pLocal12 = sub_0000000143532A10((Object_143532A10*)GetAllocator(), &((Object_1435DE4C0_3*)((unsigned long long)nLocal7))->n00, (void*)16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_index.cpp", 0x42A);
    Object_1435DE4C0_4 tLocal13;
    void* pLocal14;
    sub_00000001435E03C0(&tLocal13, sub_00000001435E07F0(&pLocal14, &pLocal12));
    void* pLocal15 = pLocal12;
    void* pLocal16 = &((char*)pLocal15)[nLocal5];
    unsigned int nLocal17 = 0;
    unsigned int nLocal18 = 0;
    for (; nLocal18 < nLocal4; ++nLocal18)
    {
        sub_00000001403361E0(pLocal8, (void*)(unsigned long long)nLocal1);
        int nLocal19 = nLocal17 + nLocal3;
        unsigned int nLocal20 = ((Object_1435DE4C0_5*)sub_0000000140344000(&nLocal19, &pArg2->n08))->n00;
#line 1079 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_index.cpp"
        D2_ASSERT_TEXT(nLocal20 > nLocal17, "blockKeyEndIndex > keyIndex");
        void* pLocal21 = pLocal8;
        for (; nLocal17 < nLocal20; ++nLocal17)
        {
            E8 nLocal22 = (E8)(unsigned char)((bool (*)(void*, void*, int))pArg3)(pArg4, pLocal21, (int)(long long)((char*)pLocal9 - (char*)pLocal21));
            if (nLocal22 != E8())
            {
                unsigned char nLocal23 = (unsigned char)nLocal22;
                sub_00000001435E0DD0(&tLocal13);
                sub_00000001435E0E50(&tLocal10);
                return *(bool*)&nLocal23;
            }
            pLocal21 = &((char*)pLocal21)[nLocal2];
        }
#line 1090 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_index.cpp"
        D2_ASSERT_TEXT(pLocal21 <= &((char*)pLocal8)[nLocal1], "blockIter <= static_cast<uint8*>(scratchBlock) + blockSize");
        void* pLocal24 = (char*)pLocal21 - (unsigned long long)nLocal2;
        memcpy(&((char*)pLocal15)[nLocal18 * pArg2->n06], pLocal24, (unsigned long long)(unsigned int)pArg2->n06);
        Object_1435DE4C0_6 tLocal25;
        sub_000000014356B010((Object_14356B010_1*)(&tLocal25), pLocal8, (void*)(unsigned long long)nLocal1);
        memcpy(&((char*)pLocal16)[nLocal18 * pArg2->n07], &tLocal25, (unsigned long long)(unsigned int)pArg2->n07);
        int nLocal26 = 0;
        int nLocal27 = sub_0000000143791970((void**)pArg1, pLocal8, nLocal1, &nLocal26);
        int nLocal28 = nLocal27;
        if (!sub_000000014033AD30(&nLocal28) || nLocal26 != nLocal1)
        {
            Object_1435DE4C0_7 tLocal29;
            sub_0000000143537150(&tLocal29, &nLocal28);
            if (true)
            {
                LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_index.cpp", 0x454, "Failed to write CDN Index block %u. Error (%u): %s", nLocal18, nLocal28, &tLocal29);
            }
            unsigned char nLocal30 = 1;
            sub_00000001435E0DD0(&tLocal13);
            sub_00000001435E0E50(&tLocal10);
            return *(bool*)&nLocal30;
        }
    }
#line 1112 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_index.cpp"
    D2_ASSERT_TEXT(nLocal17 == pArg2->n08, "keyIndex == footer.elementCount");
    Object_1435DE4C0_8 tLocal31;
    sub_000000014356B010((Object_14356B010_1*)(&tLocal31), pLocal12, (void*)(unsigned long long)(nLocal7 - pArg2->n07));
    memcpy(&((char*)pLocal15)[nLocal7 - pArg2->n07], &tLocal31, (unsigned long long)(unsigned int)pArg2->n07);
    int nLocal32 = 0;
    int nLocal33 = sub_0000000143791970((void**)pArg1, pLocal12, nLocal7, &nLocal32);
    int nLocal34 = nLocal33;
    if (!sub_000000014033AD30(&nLocal34) || nLocal32 != nLocal7)
    {
        Object_1435DE4C0_9 tLocal35;
        sub_0000000143537150(&tLocal35, &nLocal34);
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_index.cpp", 0x466, "Failed to write CDN Index tables. Error (%u): %s", nLocal34, &tLocal35);
        }
        unsigned char nLocal36 = 1;
        sub_00000001435E0DD0(&tLocal13);
        sub_00000001435E0E50(&tLocal10);
        return *(bool*)&nLocal36;
    }
    nLocal32 = 0;
    int nLocal37 = sub_0000000143791970((void**)pArg1, pArg2, 20, &nLocal32);
    nLocal34 = nLocal37;
    if (!sub_000000014033AD30(&nLocal34) || nLocal32 != 20)
    {
        Object_1435DE4C0_10 tLocal38;
        sub_0000000143537150(&tLocal38, &nLocal34);
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_index.cpp", 0x471, "Failed to write CDN Index footer. Error (%u): %s", nLocal34, &tLocal38);
        }
        unsigned char nLocal39 = 1;
        sub_00000001435E0DD0(&tLocal13);
        sub_00000001435E0E50(&tLocal10);
        return *(bool*)&nLocal39;
    }
    Object_1435DE4C0_11 tLocal40;
    sub_0000000140FB0CC0(&tLocal40);
    sub_00000001435DA520(&tLocal40, &tLocal31, (void*)(unsigned long long)(unsigned int)pArg2->n07);
    sub_00000001435DA520(&tLocal40, pArg2, (void*)20);
    sub_00000001435E1910(&tLocal40, &pArg5->n00);
    unsigned char nLocal41 = 0;
    sub_00000001435E0DD0(&tLocal13);
    sub_00000001435E0E50(&tLocal10);
    return *(bool*)&nLocal41;
}
