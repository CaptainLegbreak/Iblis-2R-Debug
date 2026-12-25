// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Buffer;
struct Object_142EEDC10;
struct Object_142EEDDD0;
struct Object_142EEF410;
struct Object_142EEF410_1;
struct Object_142EEF410_1
{
    char _unk0x00[0xC0];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x5F];
    int n120;                               // 0x120
    char _unk0x124[0x8];
    int n12C;                               // 0x12C
};
struct Object_142EEF410
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
float sub_0000000142EEDC10(Object_142EEDC10*);   // 0x0000000142EEDC10
void* sub_0000000142EEDDD0(Object_142EEDDD0*);   // 0x0000000142EEDDD0
void* sub_0000000142EF1A40(void*);   // 0x0000000142EF1A40
void* sub_0000000142EF2730(void*);   // 0x0000000142EF2730

// 0x0000000142EEF410
void* sub_0000000142EEF410(Object_142EEF410* pArg1, void* pArg2)
{
#line 770 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\content_profiling.cpp"
    D2_ASSERT_TEXT(pArg1->n08 == 3, "m_type == NodeType::DynamicEffectStats");
    Buffer tLocal1;
    unsigned char nLocal2;
    sub_00000001403353E0(&tLocal1, (void const*)gszEmptyAssertText, (unsigned long long)sub_0000000140335370(&nLocal2));
    void* pLocal3 = &pArg1->n10;
    Object_142EEDDD0** pLocal4 = (Object_142EEDDD0**)sub_0000000142EF1A40(pLocal3);
    for (Object_142EEDDD0** pLocal5 = (Object_142EEDDD0**)sub_0000000142EF2730(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        Object_142EEDDD0** pLocal6 = pLocal4;
        Object_142EEF410_1* pLocal7 = (Object_142EEF410_1*)sub_0000000142EEDDD0(*pLocal6);
        if (pLocal7)
        {
            void* pLocal8 = sub_000000014033DC20(&pLocal7->nC0);
            int nLocal9 = pLocal7->n12C;
            int nLocal10 = pLocal7->n120;
            float fLocal11 = sub_0000000142EEDC10((Object_142EEDC10*)*pLocal6);
            sub_000000014033DA40(&tLocal1, (void*)"%s,%d,%d,%1.3f,", pLocal8, nLocal9, nLocal10, (double)fLocal11);
        }
    }
    sub_0000000140335390(pArg2, &tLocal1);
    FreeBuffer(tLocal1);
    return pArg2;
}
