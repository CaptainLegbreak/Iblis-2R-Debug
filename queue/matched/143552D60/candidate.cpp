// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14354B2D0;
struct Object_14354B2D0_1;
struct Object_143552D60;
struct Object_143552D60_1;
struct Object_143552D60_2;
struct Object_143552D60_3;
struct Object_14355EFC0;
struct Object_143552D60_3
{
    char _unk0x00[0x20];
    Object_14354B2D0* p20;                  // 0x20
};
struct Object_143552D60_2
{
    char _unk0x00[0x338];
    unsigned char n338;                     // 0x338
};
struct Object_143552D60_1
{
    char _unk0x00[0x10];
    Object_143552D60_2* p10;                // 0x10
    char _unk0x18[0x38];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x6F];
    Object_14354B2D0* pC0;                  // 0xC0
    char _unk0xC8[0x68];
    unsigned char n130;                     // 0x130
    char _unk0x131[0x97];
    unsigned char n1C8;                     // 0x1C8
    char _unk0x1C9[0x2F];
    void* p1F8;                             // 0x1F8
};
struct Object_143552D60
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};
struct Object_14355EFC0
{
    void sub_000000014355EFC0(unsigned int);   // 0x000000014355EFC0
};

extern char g_0000000148214588[];   // 0x0000000148214588
void sub_000000014352C880(void*, void*);   // 0x000000014352C880
unsigned char sub_000000014354B2D0(Object_14354B2D0_1*, Object_14354B2D0*);   // 0x000000014354B2D0
void sub_0000000143552CD0(void*, unsigned char);   // 0x0000000143552CD0
bool sub_000000014355C920(void*, void*);   // 0x000000014355C920
void* sub_000000014355C970(void*, unsigned int);   // 0x000000014355C970
void sub_000000014355EF80(void*, void*);   // 0x000000014355EF80
bool sub_000000014355F270(void*);   // 0x000000014355F270
bool sub_000000014355F2B0(void*);   // 0x000000014355F2B0
int sub_000000014355F4C0(void*);   // 0x000000014355F4C0
void* sub_000000014355F8E0(void*);   // 0x000000014355F8E0
void* sub_000000014355F940(void*);   // 0x000000014355F940

// 0x0000000143552D60
void sub_0000000143552D60(Object_143552D60_1* pArg1)
{
    Object_143552D60** pLocal1;
    void* pLocal2;
    Object_143552D60** pLocal3;
    unsigned int nLocal4;
    switch (pArg1->n50)
    {
    case 0:
    case 1:
        sub_0000000143552CD0(pArg1, 2);
        break;
    case 3:
    case 5:
        if (sub_000000014354B2D0((Object_14354B2D0_1*)(&pArg1->p10->n338), pArg1->pC0))
        {
            pArg1->pC0 = nullptr;
            sub_0000000143552CD0(pArg1, 2);
        }
        break;
    case 7:
        nLocal4 = 0;
        while (nLocal4 < sub_000000014355F4C0(&pArg1->n1C8))
        {
            Object_143552D60_3* pLocal5 = *(Object_143552D60_3**)sub_000000014355C970(&pArg1->n1C8, nLocal4);
            if (sub_000000014354B2D0((Object_14354B2D0_1*)(&pArg1->p10->n338), pLocal5->p20))
            {
                sub_000000014355EF80(&pArg1->n130, pLocal5);
                ((Object_14355EFC0*)(&pArg1->n1C8))->sub_000000014355EFC0(nLocal4);
            }
            else
                ++nLocal4;
        }
        if (sub_000000014355F270(&pArg1->n130))
        {
#line 550 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
            D2_ASSERT_TEXT(sub_000000014355F2B0(&pArg1->n1C8), "m_contextPtrs.IsEmpty()");
            sub_0000000143552CD0(pArg1, 2);
            break;
        }
        break;
    case 11:
#line 558 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
        D2_ASSERT_TEXT(sub_000000014355C920(&pArg1->p1F8, g_0000000148214588), "m_patchOp != tactInvalidAsyncOp");
        sub_000000014352C880(pArg1->p10, pArg1->p1F8);
        break;
    case 14:
        pLocal2 = &pArg1->n1C8;
        pLocal3 = (Object_143552D60**)sub_000000014355F8E0(pLocal2);
        pLocal1 = (Object_143552D60**)sub_000000014355F940(pLocal2);
        for (; pLocal3 != pLocal1; ++pLocal3)
        {
            Object_143552D60* pLocal6 = *pLocal3;
#line 565 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
            D2_ASSERT_TEXT(sub_000000014355C920(&pLocal6->p28, g_0000000148214588), "ctx->op != tactInvalidAsyncOp");
            sub_000000014352C880(pArg1->p10, pLocal6->p28);
        }
    }
}
