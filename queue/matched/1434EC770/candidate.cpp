// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Allocator_1436E8960;
struct Object_1434EC3C0;
struct Object_1434EC770;
struct Object_1434EC770_1;
struct Object_1434EC770
{
    void* p00;                          // 0x00
};
struct Object_1434EC770_1
{
    unsigned int n00;                   // 0x00
};
struct Interface_1434EC770
{
    virtual void vf0();
    virtual void* vf1(unsigned long long, int);
};
struct Interface_1434EC770_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};

int sub_00000001434EB180(void*);   // 0x00000001434EB180
unsigned int sub_00000001434EC3C0(void*, Object_1434EC3C0*);   // 0x00000001434EC3C0
int sub_00000001434ED9E0(void*, void*, int, void*);   // 0x00000001434ED9E0
int sub_00000001434EE0D0(void*, void*, unsigned int, void*, void*, int, void*);   // 0x00000001434EE0D0
namespace bc { 
Allocator_1436E8960* AllocatorInstance();   // 0x00000001436E8960
}
void sub_00000001437D6850(unsigned long);   // 0x00000001437D6850
extern "C" void* memset(void*, int, unsigned long long);

// 0x00000001434EC770
int sub_00000001434EC770(void* pArg1, void* pArg2, Object_1434EC770* pArg3, Object_1434EC770_1* pArg4, unsigned int nArg5, int nArg6, void* pArg7, int nArg8)
{
    int nLocal1 = 0;
    while (true)
    {
        if (!pArg2)
        {
#line 4274 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp"
            D2_ASSERT_FAIL("filename");
            break;
        }
        if (!pArg3)
        {
#line 4275 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp"
            D2_ASSERT_FAIL("buffer");
            break;
        }
        pArg3->p00 = 0;
        nLocal1 = 1;
        break;
    }
    if (!nLocal1)
    {
        sub_00000001437D6850(87);
        return 0;
    }
    if (pArg4)
    {
        pArg4->n00 = 0;
    }
    void* pLocal2 = 0;
    void* pLocal3 = 0;
    if (!sub_00000001434ED9E0(pArg1, pArg2, nArg6, &pLocal2))
    {
        goto L_34EC982;
    }
    unsigned int nLocal4 = sub_00000001434EC3C0(pLocal2, 0);
    void* pLocal5 = bc::AllocatorInstance();
    pLocal3 = ((Interface_1434EC770*)pLocal5)->vf1((unsigned long long)(nLocal4 + nArg5), 16);
    if (!sub_00000001434EE0D0(pLocal2, pLocal3, nLocal4, 0, pArg7, nArg8, 0))
    {
        goto L_34EC982;
    }
    if (nArg5)
    {
        memset(&((char*)pLocal3)[nLocal4], 0, (unsigned long long)nArg5);
    }
    pArg3->p00 = pLocal3;
    pLocal3 = 0;
    if (pArg4)
    {
        pArg4->n00 = nLocal4;
    }
L_34EC982:;
    void* pLocal6 = bc::AllocatorInstance();
    ((Interface_1434EC770_1*)pLocal6)->vf4(pLocal3);
    if (pLocal2)
    {
        sub_00000001434EB180(pLocal2);
    }
    return pArg3->p00 != 0;
}
