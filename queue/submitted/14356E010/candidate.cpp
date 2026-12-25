// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_14354EC10_1;
struct Object_14356E010;
struct Object_14356E010_1;
struct Object_14356E010_2;
struct Object_14356E010
{
    char _unk0x00[0x10];
    Object_14356E010_1* p10;            // 0x10
    char _unk0x18[0x28];
    E8 n40;                             // 0x40
    char _unk0x41[0x27];
    Object_14356E010_2* p68;            // 0x68
    char _unk0x70[0x8];
    void* p78;                          // 0x78
    void* p80;                          // 0x80
    void* p88;                          // 0x88
    char _unk0x90[0x8];
    unsigned char n98;                  // 0x98
};
struct Object_14356E010_1
{
    char _unk0x00[0x890];
    unsigned char n890;                 // 0x890
};
struct Object_14356E010_2
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

bool sub_00000001435314D0(void*, void*);   // 0x00000001435314D0
void sub_0000000143549240(void*, unsigned char);   // 0x0000000143549240
// iblis: differs the object is seen here through a placeholder type of this unit
int sub_000000014354EC10(Object_14354EC10_1*, void*);   // 0x000000014354EC10

// 0x000000014356E010
void sub_000000014356E010(Object_14356E010* pArg1, unsigned char nArg2)
{
#line 122 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_build_get_size_state.cpp"
    D2_ASSERT_TEXT(sub_00000001435314D0(&pArg1->n98, (void*)""), "m_manifestOp == tactInvalidAsyncOp");
#line 124 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_build_get_size_state.cpp"
    D2_ASSERT_TEXT(pArg1->n40 < (E8)3, "tactAsyncBuildGetSizeStage::Done > m_stage");
    pArg1->n40 = (E8)3;
    if (pArg1->p88)
    {
        sub_000000014354EC10((Object_14354EC10_1*)(&pArg1->p10->n890), pArg1->p88);
        pArg1->p88 = 0;
    }
    if (pArg1->p68)
    {
        pArg1->p68->p00 = pArg1->p78;
        pArg1->p68->p08 = pArg1->p80;
    }
    sub_0000000143549240(pArg1, nArg2);
}
