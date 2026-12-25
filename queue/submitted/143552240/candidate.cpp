// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_14354EA80;
struct Object_143552020;
struct Object_14357DCD0;
struct Object_14357DCD0_1;
struct Object_14357DCD0_2;
struct Object_14357DCD0_3;
struct Object_143552240;
struct Object_143552240_1;
struct Object_143552240_2;
struct Object_143552240_3;
struct Object_143552240_4;
struct Object_143552240
{
    char _unk0x00[0x10];
    Object_143552240_4* p10;            // 0x10
    char _unk0x18[0x40];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x13];
    unsigned char n6C;                  // 0x6C
    char _unk0x6D[0x2B];
    void* p98;                          // 0x98
    char _unk0xA0[0x4];
    int nA4;                            // 0xA4
    unsigned int nA8;                   // 0xA8
    char _unk0xAC[0xC];
    int nB8;                            // 0xB8
    char _unk0xBC[0xC];
    int nC8;                            // 0xC8
    char _unk0xCC[0x4];
    void* pD0;                          // 0xD0
    unsigned char nD8;                  // 0xD8
    char _unk0xD9[0xB];
    unsigned char nE4;                  // 0xE4
    char _unk0xE5[0x7];
    int nEC;                            // 0xEC
    unsigned int nF0;                   // 0xF0
};
struct Object_143552240_1
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_143552240_2
{
    long long _unk0x00[5];
};
struct Object_143552240_3
{
    void* _unk0x00[5];
};
struct Object_143552240_4
{
    char _unk0x00[0x890];
    unsigned char n890;                 // 0x890
};

bool sub_0000000143539330(void*);   // 0x0000000143539330
void* sub_0000000143539370(void*);   // 0x0000000143539370
void* sub_000000014354D430(void*, void*);   // 0x000000014354D430
void* sub_000000014354EA80(Object_14354EA80*, int);   // 0x000000014354EA80
void sub_0000000143552020(Object_143552020*);   // 0x0000000143552020
unsigned char sub_000000014357DCD0(Object_14357DCD0_2*, Object_14357DCD0_3*, Object_14357DCD0_1*, Object_14357DCD0*);   // 0x000000014357DCD0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143552240
unsigned char sub_0000000143552240(Object_143552240* pArg1)
{
#line 311 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT_TEXT(pArg1->nB8 == 6, "m_eType == tactEncodingType::Block");
#line 312 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT_TEXT(sub_0000000143539330(&pArg1->nD8), "m_eHeader");
    sub_0000000143552020((Object_143552020*)pArg1);
    E8 nLocal1 = (E8)sub_000000014357DCD0((Object_14357DCD0_2*)((Object_143552240_1*)sub_0000000143539370(&pArg1->nD8))->p20, (Object_14357DCD0_3*)(&pArg1->nA4), (Object_14357DCD0_1*)(&pArg1->nE4), (Object_14357DCD0*)(&pArg1->nEC));
    if (nLocal1 != E8())
    {
        Object_143552240_2 tLocal2;
        sub_000000014354D430(&tLocal2, &pArg1->n58);
        Object_143552240_3 tLocal3;
        sub_000000014354D430(&tLocal3, &pArg1->n6C);
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp", 327, "Invalid C-Span (%u, %u) requested for file %s|%s.", pArg1->nA4, pArg1->nA8, &tLocal2, &tLocal3);
        }
        return 3;
    }
#line 332 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT_TEXT(pArg1->nA8 <= pArg1->nF0, "m_requestedCSpan.size <= m_alignedCSpan.size");
    pArg1->nC8 = pArg1->nF0;
    if (pArg1->nF0 == pArg1->nA8)
    {
#line 336 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
        D2_ASSERT_TEXT(pArg1->nA4 == pArg1->nEC, "m_requestedCSpan.offset == m_alignedCSpan.offset");
        pArg1->pD0 = pArg1->p98;
    }
    else
    {
        pArg1->pD0 = sub_000000014354EA80((Object_14354EA80*)(&pArg1->p10->n890), pArg1->nC8);
    }
    return 0;
}
