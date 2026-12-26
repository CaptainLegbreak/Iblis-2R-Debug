// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1435083C0;
struct Object_1435083C0
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3F];
    int n50;                            // 0x50
    int n54;                            // 0x54
    unsigned char n58;                  // 0x58
    char _unk0x59[0x7];
    void* p60;                          // 0x60
};
struct Interface_1435083C0
{
    virtual void vf0();
    virtual int vf1();
    virtual void vf2(int);
};

void* sub_0000000140491150(void*);   // 0x0000000140491150
void* sub_00000001435093F0(void*, void*);   // 0x00000001435093F0
bool sub_000000014350A0E0(void*);   // 0x000000014350A0E0

// 0x00000001435083C0
void* sub_00000001435083C0(Object_1435083C0* pArg1, void* pArg2)
{
#line 304 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\TACT\\ngdp.cpp"
    D2_ASSERT_TEXT(sub_000000014350A0E0(pArg1), "is_open()");
    pArg2 = sub_00000001435093F0(pArg2, (void*)(unsigned long long)(unsigned int)(pArg1->n54 - ((Interface_1435083C0*)(&pArg1->n10))->vf1()));
    ((Interface_1435083C0*)(&pArg1->n10))->vf2((int)((long long)pArg1->p60 + (long long)pArg2 - (long long)sub_0000000140491150(&pArg1->n58)) + pArg1->n50);
    return pArg2;
}
