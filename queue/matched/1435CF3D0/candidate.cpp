// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_14355F210;
struct Object_1435CF3D0;
struct Object_1435CF3D0_1;
struct Object_1435CF3D0
{
    char _unk0x00[0x10];
    Object_1435CF3D0_1* p10;            // 0x10
    char _unk0x18[0x88];
    E8 nA0;                             // 0xA0
};
struct Object_1435CF3D0_1
{
    char _unk0x00[0xA00];
    void* pA00;                         // 0xA00
};
struct Interface_1435CF3D0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*, void*);
};

bool sub_000000014355F210(Object_14355F210*);   // 0x000000014355F210
void sub_00000001435CF350(void*, unsigned char);   // 0x00000001435CF350
void sub_00000001435CF380(void*);   // 0x00000001435CF380
bool sub_00000001435CF520(void*);   // 0x00000001435CF520

// 0x00000001435CF3D0
void sub_00000001435CF3D0(Object_1435CF3D0* pArg1)
{
#line 87 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_dns_resolve_state.cpp"
    D2_ASSERT_TEXT(pArg1->nA0 != (E8)2, "m_stage != tactAsyncDnsResolveStage::WaitForResolve");
    if (sub_000000014355F210((Object_14355F210*)pArg1))
    {
        sub_00000001435CF350(pArg1, 2);
        return;
    }
    E8 nLocal1 = (E8)1;
    switch (pArg1->nA0)
    {
    case 1:
    {
        nLocal1 = (E8)(unsigned char)sub_00000001435CF520(pArg1);
        if (nLocal1 == E8())
        {
            return;
        }
        break;
    }
    case 0:
    case 2:
    case 3:
#line 106 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_dns_resolve_state.cpp"
        D2_ASSERT_TEXT(false, "false");
    }
    if (nLocal1 != E8())
    {
        sub_00000001435CF350(pArg1, (unsigned char)nLocal1);
        return;
    }
    if (pArg1->nA0 == (E8)3)
    {
        sub_00000001435CF350(pArg1, 0);
        return;
    }
    ((Interface_1435CF3D0*)pArg1->p10->pA00)->vf2((void*)sub_00000001435CF380, pArg1);
}
