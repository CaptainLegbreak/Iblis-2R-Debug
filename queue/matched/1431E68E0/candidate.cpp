// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143036940;
struct Object_143036960;
struct Object_1431E6C20;
struct Object_1431E68E0;
struct Object_1431E68E0_1;
struct Object_1431E68E0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    float f28;                          // 0x28
};
struct Object_1431E68E0_1
{
    char _unk0x00[0x18];
    float f18;                          // 0x18
};

void* sub_0000000142F62700(void*);   // 0x0000000142F62700
void* sub_0000000143036940(Object_143036940*);   // 0x0000000143036940
void* sub_0000000143036960(Object_143036960*, void*);   // 0x0000000143036960
int sub_00000001431E6BD0(void*);   // 0x00000001431E6BD0
int sub_00000001431E6C20(Object_1431E6C20*);   // 0x00000001431E6C20

// 0x00000001431E68E0
void* sub_00000001431E68E0(Object_1431E68E0* pArg1, void* pArg2)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = (void*)(long long)sub_00000001431E6C20((Object_1431E6C20*)pArg2);
    pArg1->p10 = (void*)(long long)sub_00000001431E6BD0(pArg2);
    pArg1->p18 = sub_0000000143036940((Object_143036940*)pArg2);
    pArg1->p20 = sub_0000000143036960((Object_143036960*)pArg2, 0);
    pArg1->f28 = ((Object_1431E68E0_1*)sub_0000000142F62700(pArg2))->f18;
#line 18 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\debug\\vertex_iterator.cpp"
    D2_ASSERT_TEXT((pArg1->p10 == (void*)2 || pArg1->p10 == (void*)4), "m_bytesPerIndex == 2 || m_bytesPerIndex == 4");
    return pArg1;
}
