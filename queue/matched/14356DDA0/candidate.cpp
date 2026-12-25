// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_14354EA80;
struct Object_14356DDA0;
struct Object_14356DDA0_1;
struct Object_14356DDA0_2;
struct Object_14356DDA0_3;
struct Object_14356DDA0_4;
struct Object_14356DDA0_5;
struct Object_14356DDA0
{
    char _unk0x00[0x10];
    Object_14356DDA0_1* p10;            // 0x10
    char _unk0x18[0x28];
    E8 n40;                             // 0x40
    char _unk0x41[0x2F];
    int n70;                            // 0x70
    char _unk0x74[0x14];
    void* p88;                          // 0x88
    int n90;                            // 0x90
    char _unk0x94[0x4];
    void* p98;                          // 0x98
};
struct Object_14356DDA0_1
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
    char _unk0x89[0x8F];
    unsigned char n118;                 // 0x118
    char _unk0x119[0x777];
    unsigned char n890;                 // 0x890
};
struct Object_14356DDA0_2
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};
struct Object_14356DDA0_3
{
    void* p00;                          // 0x00
};
struct Object_14356DDA0_4
{
    void* _unk0x00[2];
};
struct Object_14356DDA0_5
{
    void* _unk0x00[1];
};

void* sub_000000014354EA80(Object_14354EA80*, int);   // 0x000000014354EA80
void sub_000000014356E360(void*, void*, void*);   // 0x000000014356E360
void* sub_000000014356E540(void*, void*, void*, int, void*, void*, void*);   // 0x000000014356E540

// 0x000000014356DDA0
void sub_000000014356DDA0(Object_14356DDA0* pArg1)
{
#line 80 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_build_get_size_state.cpp"
    D2_ASSERT_TEXT(pArg1->n40 < (E8)1, "tactAsyncBuildGetSizeStage::ReadManfiest > m_stage");
    pArg1->n40 = (E8)1;
    void* pLocal1 = !pArg1->n70 ? &pArg1->p10->n118 : &pArg1->p10->n88;
    Object_14356DDA0_2* pLocal2 = (Object_14356DDA0_2*)pLocal1;
    pArg1->n90 = pLocal2->n10;
    pArg1->p88 = sub_000000014354EA80((Object_14354EA80*)(&pArg1->p10->n890), pArg1->n90);
    Object_14356DDA0_4 tLocal3;
    *(Object_14356DDA0_5*)&pArg1->p98 = *(Object_14356DDA0_5*)&((Object_14356DDA0_3*)sub_000000014356E540(pArg1, &tLocal3, pArg1->p88, pArg1->n90, pLocal2, (void*)sub_000000014356E360, pArg1))->p00;
}
