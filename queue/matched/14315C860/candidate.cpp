// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14315C860;
struct Object_14315C860_1;
struct Object_14315C860_2;
struct Object_14315C860_2
{
    char _unk0x00[0xE0];
    void* pE0;                              // 0xE0
};
struct Object_14315C860_1
{
    char _unk0x00[0xD8];
    int nD8;                                // 0xD8
};
struct Object_14315C860
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000142B6F900(void*);   // 0x0000000142B6F900
void sub_0000000142EF6B50(void*, int, int, void*, void*, void*, void*);   // 0x0000000142EF6B50
void sub_000000014315C4B0(void*, void*, void*, unsigned char);   // 0x000000014315C4B0

// 0x000000014315C860
void sub_000000014315C860(Object_14315C860* pArg1, void** pArg2, void* pArg3, int nArg4, void* pArg5, void* pArg6, void* pArg7, unsigned char nArg8)
{
#line 77 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\material.cpp"
    D2_ASSERT_TEXT(((Object_14315C860_1*)sub_0000000142B6F900(&pArg1->n08))->nD8 == nArg4, "m_pipeline->desc.vertexBufferCount == numVertexBuffers");
    void* pLocal1 = *pArg2;
    void* pLocal2 = ((Object_14315C860_2*)sub_0000000142B6F900(&pArg1->n08))->pE0;
    sub_0000000142EF6B50(pLocal1, 0, nArg4, pLocal2, pArg5, pArg6, pArg7);
    sub_000000014315C4B0(pArg1, pArg2, pArg3, nArg8);
}
