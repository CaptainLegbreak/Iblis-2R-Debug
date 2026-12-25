// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14354B090;
struct Object_14354DFE0;
struct Object_14354EA80;
struct Object_143553270;
struct Object_143553270_1;
struct Object_143553270_2;
struct Object_143553270_3;
struct Object_143553270
{
    char _unk0x00[0x10];
    Object_143553270_1* p10;            // 0x10
    char _unk0x18[0x38];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x1B];
    unsigned char n6C;                  // 0x6C
    char _unk0x6D[0x1B];
    unsigned char n88;                  // 0x88
    char _unk0x89[0xF];
    void* p98;                          // 0x98
    char _unk0xA0[0x8];
    unsigned int nA8;                   // 0xA8
    unsigned char nAC;                  // 0xAC
    char _unk0xAD[0x3];
    int nB0;                            // 0xB0
    char _unk0xB4[0xC];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x7];
    unsigned int nC8;                   // 0xC8
    char _unk0xCC[0x4];
    void* pD0;                          // 0xD0
};
struct Object_143553270_1
{
    char _unk0x00[0x338];
    unsigned char n338;                 // 0x338
    char _unk0x339[0x557];
    unsigned char n890;                 // 0x890
};
struct Object_143553270_2
{
    Object_143553270_2() = default; Object_143553270_2(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned int n08;                   // 0x08
    int n0C;                            // 0x0C
    unsigned int n10;                   // 0x10
    int _unk0x14;
};
struct Object_143553270_3
{
    unsigned char n00;                  // 0x00
};

void sub_000000014354B090(Object_14354B090*, void*, unsigned char, void*, int, void*, void*, void*, void*, unsigned char, unsigned char, int, void*, void*, Object_14354DFE0**, void*);   // 0x000000014354B090
// iblis: differs the caller passes 4 bytes
int sub_000000014354D830(int, int);   // 0x000000014354D830
void* sub_000000014354EA80(Object_14354EA80*, int);   // 0x000000014354EA80
void sub_0000000143553540(void*, unsigned char);   // 0x0000000143553540
void* sub_000000014355BAC0(unsigned char*, unsigned char*);   // 0x000000014355BAC0
int sub_000000014355EC40(int);   // 0x000000014355EC40
int sub_000000014355EC50(int, int);   // 0x000000014355EC50

// 0x0000000143553270
void sub_0000000143553270(Object_143553270* pArg1, unsigned int nArg2)
{
#line 608 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT_TEXT(!pArg1->nC8 && !pArg1->pD0, "m_cBufferSize == 0 && !m_cBuffer");
    unsigned char nLocal1 = sub_000000014354D830(pArg1->nB0, 1) == 1 ? true : false;
    if (!nLocal1 && pArg1->nA8 >= nArg2)
    {
        pArg1->pD0 = pArg1->p98;
    }
    else
    {
        pArg1->pD0 = sub_000000014354EA80((Object_14354EA80*)(&pArg1->p10->n890), nArg2);
    }
    pArg1->nC8 = nArg2;
    Object_143553270_2 tLocal2;
    tLocal2.n00 = sub_000000014354D830(sub_000000014355EC50(pArg1->nB0, 2), sub_000000014355EC40(1));
    pArg1->n50 = 3;
    unsigned char nLocal3 = 2;
    tLocal2.n04 = 0;
    tLocal2.n08 = nArg2;
    tLocal2.n0C = 0;
    tLocal2.n10 = nArg2;
    sub_000000014354B090((Object_14354B090*)(&pArg1->p10->n338), &pArg1->n6C, pArg1->n88, (void*)"n", 1, 0, &tLocal2.n0C, &tLocal2.n04, pArg1->pD0, 1, ((Object_143553270_3*)sub_000000014355BAC0(&pArg1->nAC, &nLocal3))->n00, tLocal2.n00, (void*)sub_0000000143553540, pArg1, (Object_14354DFE0**)(&pArg1->nC0), 0);
}
