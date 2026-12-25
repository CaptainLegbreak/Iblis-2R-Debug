// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// The same check where its value is used.
#define BC_VERIFY_VALUE(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14358A550;
struct Object_143587090;
struct Object_143587090_1;
struct Object_143587090_2;
struct Object_143587090_3;
struct Object_143587090_4;
struct Object_143587090
{
    int n00;                            // 0x00
};
struct Object_143587090_1
{
    char _unk0x00[0x168];
    unsigned char n168;                 // 0x168
    char _unk0x169[0x7];
    unsigned char n170;                 // 0x170
};
struct Object_143587090_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143587090_3
{
    void* p00;                          // 0x00
    unsigned int n08;                   // 0x08
    unsigned int n0C;                   // 0x0C
};
struct Object_143587090_4
{
    unsigned char n00;                  // 0x00
};

struct sub_00000001433997B0_Guard
{
    ~sub_00000001433997B0_Guard();   // 0x0000000140A26BD0
    void* _unk0x00[1];
};
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void* GetAllocator();   // 0x0000000143537290
void sub_00000001435899E0(void*, void*);   // 0x00000001435899E0
void* sub_000000014358A550(Object_14358A550*, void*);   // 0x000000014358A550
void* sub_000000014358A6B0(void*, void*, void*, int);   // 0x000000014358A6B0
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000143587090
void sub_0000000143587090(Object_143587090_1* pArg1, int nArg2, Object_143587090* pArg3)
{
#line 355 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_key_resolver.cpp"
    D2_ASSERT_TEXT(nArg2, "retryToken != InvalidRetryToken");
#line 356 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_key_resolver.cpp"
    D2_ASSERT_TEXT(pArg3->n00 != -1, "nodeId != InvalidNodeId");
    void* pLocal1;
    sub_0000000140A26B90(&pLocal1, &pArg1->n168);
    Object_143587090_2* pLocal2 = (Object_143587090_2*)sub_000000014358A550((Object_14358A550*)(&pArg1->n170), &nArg2);
#line 360 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_key_resolver.cpp"
    if (!BC_VERIFY_VALUE(pLocal2, "iter"))
    {
        ((sub_00000001433997B0_Guard*)(&pLocal1))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
        return;
    }
    Object_143587090_3* pLocal3 = (Object_143587090_3*)(&pLocal2->n08);
    if (pLocal3->n08 == pLocal3->n0C)
    {
        unsigned int nLocal4 = pLocal3->n0C << 1;
        void* pLocal5 = sub_000000014358A6B0(GetAllocator(), &((Object_143587090_4*)((unsigned long long)nLocal4))->n00, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_key_resolver.cpp", 369);
        unsigned int nLocal6 = (unsigned int)((unsigned long long)pLocal3->n0C << 2);
        memcpy(pLocal5, pLocal3->p00, (unsigned long long)nLocal6);
        sub_00000001435899E0(GetAllocator(), pLocal3->p00);
        pLocal3->p00 = pLocal5;
        pLocal3->n0C = nLocal4;
    }
    ((int*)pLocal3->p00)[pLocal3->n08] = pArg3->n00;
    ++pLocal3->n08;
    ((sub_00000001433997B0_Guard*)(&pLocal1))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
}
