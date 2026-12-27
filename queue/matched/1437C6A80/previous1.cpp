// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140547730;
struct Object_140547730_1;
struct Object_143533210;
struct Object_1435472B0;
struct Object_1437C6A80;
struct Object_1437C6A80_1;
struct Object_1437C6A80_2;
struct Object_1437C6A80_3;
struct Temp { void* p; };   // eight bytes passed as an object
struct alignas(8) TempA { void* p; };   // the same with an alignment of its own: copied once less
struct Object_1437C6A80
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1437C6A80_1
{
    void* p00;                          // 0x00
    unsigned int n08;                   // 0x08
    unsigned int n0C;                   // 0x0C
};
struct Object_1437C6A80_2
{
    unsigned int n00;                   // 0x00
};
struct Object_1437C6A80_3
{
    void* p00;                          // 0x00
    char _unk0x08[0x4];
    unsigned int n0C;                   // 0x0C
};
struct Interface_1437C6A80
{
    virtual void vf0();
    virtual void* vf1(TempA, int);
};
struct Interface_1437C6A80_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};

void* sub_0000000140547730(Object_140547730*, Object_140547730_1*);   // 0x0000000140547730
void* sub_0000000143532A80(long long*);   // 0x0000000143532A80
void* sub_0000000143533210(Object_143533210*);   // 0x0000000143533210
bool sub_0000000143533330(long long*);   // 0x0000000143533330
int sub_00000001435472B0(Object_1435472B0*);   // 0x00000001435472B0
void sub_00000001435488D0(Object_143533210*, unsigned int);   // 0x00000001435488D0
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001437C6A80
void sub_00000001437C6A80(Object_1437C6A80* pArg1, unsigned int nArg2)
{
    void* pLocal1 = 0;
    unsigned int nLocal2 = 0;
    unsigned int nLocal3 = 0;
    if (sub_0000000143533330((long long*)pArg1))
    {
        pLocal1 = &pArg1->n08;
        nLocal2 = sub_00000001435472B0((Object_1435472B0*)pArg1);
        nLocal3 = 23;
    }
    else
    {
        Object_1437C6A80_1* pLocal4 = (Object_1437C6A80_1*)sub_0000000143533210((Object_143533210*)pArg1);
        pLocal1 = pLocal4->p00;
        nLocal2 = pLocal4->n08;
        nLocal3 = pLocal4->n0C;
    }
    if (nArg2 <= nLocal3)
    {
        return;
    }
    int nLocal5 = nLocal3 + nLocal3 / 2;
    nArg2 = ((Object_1437C6A80_2*)sub_0000000140547730((Object_140547730*)(&nArg2), (Object_140547730_1*)(&nLocal5)))->n00;
    int nLocal6 = 8;
    nArg2 = ((Object_1437C6A80_2*)sub_0000000140547730((Object_140547730*)(&nLocal6), (Object_140547730_1*)(&nArg2)))->n00;
    void* pLocal7 = sub_0000000143532A80((long long*)pArg1);
    void* mem = ((Interface_1437C6A80*)pLocal7)->vf1(TempA{ (void*)(unsigned long long)(nArg2 + 1) }, 16);
#line 181 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\string_buffer.cpp"
    D2_ASSERT_TEXT(mem, "mem != nullptr");
    memcpy(mem, pLocal1, (unsigned long long)nLocal2);
    if (!sub_0000000143533330((long long*)pArg1))
    {
        void* pLocal9 = sub_0000000143532A80((long long*)pArg1);
        ((Interface_1437C6A80_1*)pLocal9)->vf4(pLocal1);
    }
    Object_1437C6A80_3* pLocal10 = (Object_1437C6A80_3*)sub_0000000143533210((Object_143533210*)pArg1);
    pLocal10->n0C = nArg2;
    pLocal10->p00 = mem;
    sub_00000001435488D0((Object_143533210*)pArg1, nLocal2);
}
