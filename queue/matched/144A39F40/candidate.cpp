// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_144A39F40;
struct Object_144A39F40_1;
struct Object_144A39F40
{
    void* _unk0x00[2];
};
struct Object_144A39F40_1
{
    void* _unk0x00[5];
};
struct Interface_144A39F40
{
    virtual void vf0();
    virtual void* vf1(void*);
};
struct Interface_144A39F40_1
{
    virtual void vf0();
    virtual bool vf1();
};
struct Interface_144A39F40_2
{
    virtual void* vf0(int);
};

extern void* g_module;   // 0x000000014B896E50
int sub_0000000144A3A240();   // 0x0000000144A3A240
void* sub_0000000144A3A3A0(void*, void*, void*);   // 0x0000000144A3A3A0
void sub_0000000144A3A560(void*, void*, void*);   // 0x0000000144A3A560
void* sub_0000000144AEE6C0();   // 0x0000000144AEE6C0

// 0x0000000144A39F40
int sub_0000000144A39F40(void* pArg1)
{
#line 65 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\ssl\\ssl.cpp"
    D2_ASSERT_TEXT(g_module, "g_module");
    void* pLocal1 = sub_0000000144AEE6C0();
    if (!pLocal1)
    {
        return 0;
    }
    int nLocal2 = sub_0000000144A3A240();
    void* pLocal3 = ((Interface_144A39F40*)pLocal1)->vf1(pArg1);
    if (!pLocal3)
    {
        return 0;
    }
    if (!((Interface_144A39F40_1*)pLocal3)->vf1())
    {
        void* pLocal4 = pLocal3;
        void* pLocal5;
        if (pLocal4)
        {
            pLocal5 = ((Interface_144A39F40_2*)pLocal4)->vf0(1);
        }
        else
        {
            pLocal5 = 0;
        }
        return 0;
    }
    void* pLocal6 = g_module;
    Object_144A39F40 tLocal8;
    void* pLocal7 = sub_0000000144A3A3A0(&tLocal8, &nLocal2, &pLocal3);
    Object_144A39F40_1 tLocal9;
    sub_0000000144A3A560(pLocal6, &tLocal9, pLocal7);
    return nLocal2;
}
