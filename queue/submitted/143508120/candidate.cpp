// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143508120;
struct Object_143508120
{
    char _unk0x00[0x50];
    int n50;                            // 0x50
    char _unk0x54[0x4];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x7];
    void* p60;                          // 0x60
    void* p68;                          // 0x68
    void* p70;                          // 0x70
};

void* sub_0000000140490AF0(void*);   // 0x0000000140490AF0
void* sub_0000000140490D80(void*, void*);   // 0x0000000140490D80
void* sub_0000000140490DE0(void*, void*);   // 0x0000000140490DE0
void* sub_0000000140491150(void*);   // 0x0000000140491150
void* sub_00000001405032F0(void*, void*, void*);   // 0x00000001405032F0
void* sub_00000001435093F0(void*, void*);   // 0x00000001435093F0
bool sub_000000014350A0E0(void*);   // 0x000000014350A0E0

struct Value_143508120_1
{
    ~Value_143508120_1();   // 0x0000000140490CA0
    void* a00;
};
struct Value_143508120_2
{
    ~Value_143508120_2();   // 0x0000000140490CA0
    void* a00;
};
Value_143508120_1 sub_00000001404909C0(void*);   // 0x00000001404909C0
// iblis: differs the object is seen here through a placeholder type of this unit
Value_143508120_2 sub_0000000140490630(void*);   // 0x0000000140490630
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000143508120
void sub_0000000143508120(Object_143508120* pArg1, void* pArg2)
{
#line 268 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\TACT\\ngdp.cpp"
    D2_ASSERT_TEXT(sub_000000014350A0E0(pArg1), "is_open()");
    if (pArg2 == pArg1->p70)
    {
        return;
    }
    pArg1->n50 = (int)(long long)((char*)pArg1->p60 - (char*)sub_0000000140491150(&pArg1->n58)) + pArg1->n50;
    if (!pArg2)
    {
        sub_0000000140490DE0(&pArg1->n58, 0);
        pArg1->p60 = 0;
        pArg1->p68 = 0;
    }
    else
    {
        Value_143508120_2 pLocal4 = sub_0000000140490630((void*)&(const Value_143508120_1&)sub_00000001404909C0(pArg2));
        unsigned long long nLocal5 = (unsigned long long)sub_00000001435093F0((void*)((char*)pArg1->p68 - (char*)pArg1->p60), pArg2);
        sub_00000001405032F0(pArg1->p60, (char*)pArg1->p60 + nLocal5, sub_0000000140491150(&pLocal4));
        sub_0000000140490D80(&pArg1->n58, sub_0000000140490AF0(&pLocal4));
        pArg1->p60 = sub_0000000140491150(&pArg1->n58);
        pArg1->p68 = (char*)pArg1->p60 + nLocal5;
    }
    pArg1->p70 = pArg2;
}
