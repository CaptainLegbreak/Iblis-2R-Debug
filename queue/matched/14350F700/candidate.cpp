// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Allocator_1436E8960;
struct sub_000000014033A950_Object;
struct Object_14350F700;
struct Object_14350F700
{
    int n00;                            // 0x00
};
struct Interface_14350F700
{
    virtual void vf0();
    virtual void* vf1(unsigned long long, int);
};
struct Interface_14350F700_1
{
    virtual void vf0();
    virtual void* vf1(unsigned long long, int);
};
struct Interface_14350F700_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};
struct Interface_14350F700_3
{
    virtual void vf0();
    virtual void* vf1(unsigned long long, int);
};

extern void* g_000000014820BFA0;   // 0x000000014820BFA0
extern char g_000000014B07BC28[];   // 0x000000014B07BC28
extern void* g_000000014B07BC30;   // 0x000000014B07BC30
extern unsigned int g_000000014B07BC38;   // 0x000000014B07BC38
extern void* g_000000014B07BC40;   // 0x000000014B07BC40
void* sub_000000014350C620();   // 0x000000014350C620
bool sub_0000000143511B20(void*, void*);   // 0x0000000143511B20
namespace bc { 
Allocator_1436E8960* AllocatorInstance();   // 0x00000001436E8960
}

struct Class_14350F700_0
{
    Class_14350F700_0(void*);   // 0x0000000140339D20
    ~Class_14350F700_0();   // 0x000000014033A950
    void* a00;
};

// 0x000000014350F700
void* sub_000000014350F700(unsigned int nArg1, Object_14350F700* pArg2)
{
    Class_14350F700_0 pLocal1(g_000000014B07BC28);
    void* pLocal2 = 0;
    void* pLocal3 = sub_000000014350C620();
    void* pLocal4 = pLocal3;
#line 1881 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SComp.cpp"
    D2_ASSERT_TEXT(sub_0000000143511B20(&pLocal4, g_000000014820BFA0), "myTID != s_invalidThreadId");
    if (!g_000000014B07BC30)
    {
        g_000000014B07BC38 = nArg1;
        void* pLocal5 = bc::AllocatorInstance();
        g_000000014B07BC30 = ((Interface_14350F700*)pLocal5)->vf1((unsigned long long)nArg1, 16);
        g_000000014B07BC40 = g_000000014820BFA0;
    }
    if (g_000000014B07BC30 && sub_0000000143511B20(&g_000000014B07BC40, g_000000014820BFA0))
    {
        void* pLocal6 = bc::AllocatorInstance();
        pLocal2 = ((Interface_14350F700_1*)pLocal6)->vf1((unsigned long long)nArg1, 16);
        pArg2->n00 = 0;
    }
    else
    {
        if (g_000000014B07BC38 < nArg1)
        {
            void* pLocal7 = bc::AllocatorInstance();
            ((Interface_14350F700_2*)pLocal7)->vf4(g_000000014B07BC30);
            g_000000014B07BC38 = nArg1;
            void* pLocal8 = bc::AllocatorInstance();
            g_000000014B07BC30 = ((Interface_14350F700_3*)pLocal8)->vf1((unsigned long long)nArg1, 16);
        }
        pLocal2 = g_000000014B07BC30;
        pArg2->n00 = 1;
        g_000000014B07BC40 = pLocal4;
    }
    return pLocal2;
}
