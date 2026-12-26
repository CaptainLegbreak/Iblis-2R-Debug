// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1435082E0;
struct Object_1435082E0_1;
struct Object_1435082E0_2;
struct Object_1435082E0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1435082E0_1
{
    char _unk0x00[0x8];
    Object_1435082E0* p08;              // 0x08
    Object_1435082E0_2* p10;            // 0x10
    char _unk0x18[0x38];
    int n50;                            // 0x50
    char _unk0x54[0x4];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x7];
    void* p60;                          // 0x60
};
struct Object_1435082E0_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

void* sub_0000000140491150(void*);   // 0x0000000140491150
bool sub_000000014350A0E0(void*);   // 0x000000014350A0E0

// 0x00000001435082E0
unsigned long long sub_00000001435082E0(Object_1435082E0_1* pArg1, void* pArg2, void* pArg3)
{
#line 295 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\TACT\\ngdp.cpp"
    D2_ASSERT_TEXT(sub_000000014350A0E0(pArg1), "is_open()");
    unsigned long long nLocal1 = (unsigned long long)((void* (*)(void*, void*, void*))pArg1->p08->p08)(&pArg1->p08, pArg2, pArg3);
    ((void (*)(void*, int))pArg1->p10->p10)(&pArg1->p10, (int)(long long)((char*)(void*)((char*)pArg1->p60 - (char*)sub_0000000140491150(&pArg1->n58)) + nLocal1) + pArg1->n50);
    return nLocal1;
}
