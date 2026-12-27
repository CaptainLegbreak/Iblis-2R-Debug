// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000143175090(D2AssertSite*, const char*, ...);   // 0x0000000143175090
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000143175090(&site, message); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct D2AssertSite;
struct Object_14101D360;
struct Object_14327DCC0;
struct Object_14327DCC0_1;
struct Object_143362D60;
struct Target_143362DD0;
struct Object_143359E60;
struct Object_143359E60_1;
struct Object_143359E60_2;
struct Object_143359E60_3;
struct Object_143359E60_4;
struct Object_143359E60_5;
struct Object_143359E60
{
    E8 n00;                             // 0x00
    char _unk0x01[0x3];
    int n04;                            // 0x04
    void* p08;                          // 0x08
};
struct Object_143359E60_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x4];
};
struct Object_143359E60_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x50];
    void* p68;                          // 0x68
};
struct Object_143359E60_3
{
    void* p00;                          // 0x00
};
struct Object_143359E60_4
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3];
    int n14;                            // 0x14
    void* p18;                          // 0x18
};
struct Object_143359E60_5
{
    void* p00;                          // 0x00
};
struct Interface_143359E60
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual int vf39(void*, void*, void*);
};

extern char g_00000001481AB108[];   // 0x00000001481AB108
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* LogFmt(Object_14327DCC0*, Object_14327DCC0_1*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs it takes any number of arguments after these
void* sub_0000000143362D60(Object_143362D60*, void*, int);   // 0x0000000143362D60
void sub_0000000143362DD0(void*, Target_143362DD0*, char const*);   // 0x0000000143362DD0
void* sub_000000014336DB40(void*);   // 0x000000014336DB40
void* sub_000000014336E250(void*);   // 0x000000014336E250

namespace pm_dx12 { namespace Device { void* CreateQueryPool(Object_143359E60_2* pArg1, void* pArg2, Object_143359E60* desc, Object_143359E60_5* outQueryPool); } }

// 0x0000000143359E60
void* pm_dx12::Device::CreateQueryPool(Object_143359E60_2* pArg1, void* pArg2, Object_143359E60* desc, Object_143359E60_5* outQueryPool)
{
    void* queryHeap = 0;
    Object_143359E60_1 heapDesc = {};
    int d3dType = 0;
    if (desc->n00 == E8())
    {
        d3dType = 0;
        heapDesc.n00 = 0;
        heapDesc.n04 = desc->n04;
    }
    else
    {
        if (desc->n00 == (E8)1)
        {
            d3dType = 2;
            heapDesc.n00 = 1;
            heapDesc.n04 = desc->n04 << 1;
        }
        else
        {
            if (desc->n00 == (E8)2)
            {
                d3dType = 3;
                heapDesc.n00 = 2;
                heapDesc.n04 = desc->n04 << 1;
            }
            else
            {
#line 1906 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx12\\dx12_backend.cpp"
                D2_ASSERT_TEXT_MESSAGE(false, "false", "not implemented");
                sub_000000014101D360((Object_14101D360*)pArg2, 1);
                return pArg2;
            }
        }
    }
    int hr = ((Interface_143359E60*)pArg1->p68)->vf39(&heapDesc, g_00000001481AB108, sub_000000014336DB40(&queryHeap));
    if (hr < 0)
    {
        void* pLocal5;
        LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx12::Device::CreateQueryPool", ((Object_143359E60_3*)sub_0000000143362D60((Object_143362D60*)pArg1, &pLocal5, hr))->p00, (void*)"CreateQueryHeap Failed");
        return pArg2;
    }
    Object_143359E60_4* pool = (Object_143359E60_4*)sub_000000014336E250(pArg1->p10);
    pool->n10 = (unsigned char)desc->n00;
    pool->n14 = d3dType;
    pool->p18 = queryHeap;
    sub_0000000143362DD0(pArg1, (Target_143362DD0*)pool->p18, (char const*)desc->p08);
    outQueryPool->p00 = pool;
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    return pArg2;
}
