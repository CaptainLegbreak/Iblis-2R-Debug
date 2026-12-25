// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_144B40330;
struct Object_144B40560;
struct Object_144B40F90_1;
struct Object_144B3FDA0;
struct Object_144B3FDA0_1;
struct Object_144B3FDA0_2;
struct Object_144B3FDA0
{
    void* p00;                          // 0x00
};
struct Object_144B3FDA0_1
{
    void* p00;                          // 0x00
};
struct Object_144B3FDA0_2
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
};

void* sub_00000001404856B0(void**, void**);   // 0x00000001404856B0
int sub_0000000144B40330(Object_144B40330*, void*, unsigned long long);   // 0x0000000144B40330
int sub_0000000144B40560(Object_144B40560*, long long);   // 0x0000000144B40560
int sub_0000000144B40F90(Object_144B40F90_1*, int);   // 0x0000000144B40F90
bool sub_0000000144B41FB0(int);   // 0x0000000144B41FB0

// 0x0000000144B3FDA0
int sub_0000000144B3FDA0(Object_144B3FDA0_2* pArg1, void* pArg2, long long nArg3, Object_144B3FDA0* pArg4)
{
#line 427 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\network\\network_connection.cpp"
    D2_ASSERT_TEXT(!pArg4->p00, "readSize == 0");
    int nLocal2 = sub_0000000144B40560((Object_144B40560*)pArg1, nArg3);
    void* pLocal3 = ((Object_144B3FDA0_1*)sub_00000001404856B0((void**)(&pArg1->n40), (void**)(&nArg3)))->p00;
    if (pLocal3 > (void*)0)
    {
        int nLocal1 = sub_0000000144B40330((Object_144B40330*)pArg1, pArg2, (unsigned long long)pLocal3);
        if (!nLocal1)
        {
            pArg4->p00 = pLocal3;
            return nLocal1;
        }
    }
    if (sub_0000000144B41FB0(nLocal2))
    {
        sub_0000000144B40F90((Object_144B40F90_1*)pArg1, nLocal2);
    }
    return nLocal2;
}
