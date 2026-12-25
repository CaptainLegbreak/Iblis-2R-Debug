// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert that hands values to its reporter; the text is given beside the condition.
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

struct Object_14113B070;
struct Object_14113B070_1;
struct Object_14113B070_2;
struct Object_14113B070_3;
struct UNIT;
struct Object_14113B070_3
{
    char _unk0x00[0x1810];
    unsigned char n1810;                    // 0x1810
};
struct Object_14113B070_2
{
    char _unk0x00[0xD8];
    void* pD8;                              // 0xD8
};
struct Object_14113B070_1
{
    int n00;                                // 0x00
    int _unk0x04;
    void* p08;                              // 0x08
    Object_14113B070_2* p10;                // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    void* _unk0x30[10];
};
struct Object_14113B070
{
    UNIT* p00;                              // 0x00
    Object_14113B070_2* p08;                // 0x08
};
struct UNIT
{
    char _unk0x00[0xD8];
    void* pD8;                              // 0xD8
};

void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
bool sub_000000014040C4B0(D2AssertSite*, const char*);   // 0x000000014040C4B0
int sub_0000000140AF2B00(UNIT*);   // 0x0000000140AF2B00
void sub_00000001413F5FF0(void*, void*);   // 0x00000001413F5FF0

// 0x000000014113B070
void sub_000000014113B070(Object_14113B070_3* pArg1, Object_14113B070* pArg2)
{
#line 5569 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp"
    D2_ASSERT_ARGS(pArg2->p00, "args.missile != nullptr", "(\"Receiving a null missile is not expected.\")", sub_000000014040C4B0, "Receiving a null missile is not expected.");
    Object_14113B070_1 tLocal1;
    tLocal1.n00 = 9;
    tLocal1.p10 = pArg2->p08;
    tLocal1.p08 = pArg2->p08->pD8;
    tLocal1.p18 = pArg2->p00->pD8;
    int nLocal2 = sub_0000000140AF2B00(pArg2->p00);
    tLocal1.n28 = nLocal2 & 0xF;
    tLocal1.n2C = nLocal2 & 0xF0;
    tLocal1.p20 = sub_000000014039A770(pArg2->p00);
    void* pLocal3 = &pArg1->n1810;
    sub_00000001413F5FF0(pLocal3, &tLocal1);
}
