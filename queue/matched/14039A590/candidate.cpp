// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

// A check whose report gets a message and the variables it speaks of.
#define BC_ASSERT_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define BC_ASSERT_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct Allocator_1436E8960;
struct D2AssertSite;
struct Object_14039A590;
struct Object_14039A590_1;
struct Object_14039A590_2;
struct Object_14039A590_3;
struct Temp { void* p; };   // eight bytes passed as an object
struct Object_14039A590
{
    char _unk0x00[0x10];
    Object_14039A590_1* p10;            // 0x10
};
struct Object_14039A590_1
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};
struct Object_14039A590_2
{
    char _unk0x00[0x2];
    unsigned short n02;                 // 0x02
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
    unsigned short n08;                 // 0x08
    char _unk0x0A[0x6];
    void* p10;                          // 0x10
};
struct Object_14039A590_3
{
    long long _unk0x00[128];
};
struct Interface_14039A590
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(Temp);
};
struct Interface_14039A590_1
{
    virtual void vf0();
    virtual void* vf1(void*, int);
};

extern char g_0000000145BCFE07[];   // 0x0000000145BCFE07
extern char g_0000000145BCFE2E[];   // 0x0000000145BCFE2E
extern char g_0000000145BCFE2F[];   // 0x0000000145BCFE2F
bool sub_00000001403A5CC0(D2AssertSite*, const char*, const void*);   // 0x00000001403A5CC0
// iblis: differs the variables are handed on by their address
void* sub_00000001403A8A50(unsigned short, void*);   // 0x00000001403A8A50
void sub_0000000140ADADD0(void*, void*, ...);   // 0x0000000140ADADD0
namespace bc { 
Allocator_1436E8960* AllocatorInstance();   // 0x00000001436E8960
}
void* bcStrCopy(void*, unsigned long long, void*);   // 0x0000000143776A30
extern "C" unsigned long long strlen(const char*);

// 0x000000014039A590
void* sub_000000014039A590(Object_14039A590* pArg1)
{
    Object_14039A590_2* pLocal1 = (Object_14039A590_2*)(&pArg1->p10->n30);
    void* pLocal2 = sub_00000001403A8A50(pLocal1->n02, g_0000000145BCFE07);
    void* pLocal3 = sub_00000001403A8A50(pLocal1->n04, g_0000000145BCFE2E);
    void* pLocal4 = sub_00000001403A8A50(pLocal1->n06, g_0000000145BCFE2F);
    void* pLocal5 = sub_00000001403A8A50(pLocal1->n08, 0);
    Object_14039A590_3 tLocal6;
    sub_0000000140ADADD0(&tLocal6, pLocal2, pLocal3, pLocal4, pLocal5, 0);
    unsigned long long nLocal7 = strlen((const char*)(&tLocal6));
#line 477 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    BC_ASSERT_WITH(nLocal7 < 256, "len < 256", "\"Monster name exceeds maximum of 256 characters\"", sub_00000001403A5CC0, "Monster name exceeds maximum of 256 characters", &tLocal6);
    if (pLocal1->p10)
    {
        void* pLocal8 = bc::AllocatorInstance();
        ((Interface_14039A590*)pLocal8)->vf4(Temp{ pLocal1->p10 });
    }
    void* pLocal9 = bc::AllocatorInstance();
    pLocal1->p10 = ((Interface_14039A590_1*)pLocal9)->vf1((void*)(nLocal7 + 1), 16);
    bcStrCopy(pLocal1->p10, nLocal7 + 1, &tLocal6);
    return pLocal1->p10;
}
