// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143586F20;
struct Object_143586F20_1;
struct Object_143586F20_2;
struct Object_143586F20_3;
struct Object_143586F20_4;
struct Object_143586F20_5;
struct Object_143586F20
{
    int n00;                            // 0x00
};
struct Object_143586F20_1
{
    char _unk0x00[0x168];
    unsigned char n168;                 // 0x168
    char _unk0x169[0x7];
    unsigned char n170;                 // 0x170
    char _unk0x171[0x2F];
    int n1A0;                           // 0x1A0
};
struct Object_143586F20_2
{
    void* _unk0x00[2];
};
struct Object_143586F20_3
{
    Object_143586F20_4* p00;            // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_143586F20_4
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143586F20_5
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};

struct sub_00000001433997B0_Guard
{
    ~sub_00000001433997B0_Guard();   // 0x0000000140A26BD0
    void* _unk0x00[1];
};
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void* GetAllocator();   // 0x0000000143537290
void sub_0000000143589A20(void*, void*, void*);   // 0x0000000143589A20
void* sub_000000014358A6B0(void*, void*, void*, int);   // 0x000000014358A6B0

// 0x0000000143586F20
int sub_0000000143586F20(Object_143586F20_1* pArg1, Object_143586F20* pArg2)
{
#line 336 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_key_resolver.cpp"
    D2_ASSERT_TEXT(pArg2->n00 != -1, "firstBadNodeId != InvalidNodeId");
    void* pLocal1;
    sub_0000000140A26B90(&pLocal1, &pArg1->n168);
    int nLocal2 = pArg1->n1A0;
    ++pArg1->n1A0;
    Object_143586F20_2 tLocal3;
    sub_0000000143589A20(&pArg1->n170, &tLocal3, &nLocal2);
    Object_143586F20_3* pLocal4 = (Object_143586F20_3*)(&tLocal3);
#line 341 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_key_resolver.cpp"
    D2_ASSERT_TEXT(pLocal4->n08, "insertResult.added");
    Object_143586F20_5* pLocal5 = (Object_143586F20_5*)(&pLocal4->p00->n08);
    int nLocal6 = 8;
    pLocal5->p00 = sub_000000014358A6B0(GetAllocator(), (void*)8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_key_resolver.cpp", 345);
    pLocal5->n0C = 8;
    ((int*)pLocal5->p00)[0] = pArg2->n00;
    pLocal5->n08 = 1;
    int nLocal7 = nLocal2;
    ((sub_00000001433997B0_Guard*)(&pLocal1))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
    return nLocal7;
}
