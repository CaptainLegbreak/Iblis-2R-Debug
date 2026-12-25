// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142EED7F0_1;
struct Object_142EEDAE0;
struct Object_142EEDAE0_1;
struct Object_142EEDAE0_2;
struct Object_142EEDAE0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_142EEDAE0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_142EEDAE0_2
{
    void* p00;                          // 0x00
};

void* sub_0000000142EED190(void*);   // 0x0000000142EED190
void* sub_0000000142EED7F0(Object_142EED7F0_1*);   // 0x0000000142EED7F0
void* sub_0000000142EF1A60(void*);   // 0x0000000142EF1A60
void* sub_0000000142EF2760(void*);   // 0x0000000142EF2760

// 0x0000000142EEDAE0
float sub_0000000142EEDAE0(Object_142EEDAE0* pArg1)
{
#line 1040 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\content_profiling.cpp"
    D2_ASSERT_TEXT(!pArg1->n08, "m_type == NodeType::TextureMemoryStats");
    float fLocal1 = 0.0f;
    void* pLocal2 = sub_0000000142EED190(pArg1);
    Object_142EEDAE0_1* pLocal3 = (Object_142EEDAE0_1*)sub_0000000142EF1A60(pLocal2);
    void* pLocal4 = sub_0000000142EF2760(pLocal2);
    for (; pLocal3 != pLocal4; pLocal3 = (Object_142EEDAE0_1*)(&pLocal3->n08))
    {
        Object_142EEDAE0_2* pLocal5 = (Object_142EEDAE0_2*)pLocal3;
        fLocal1 += (float)(unsigned long long)sub_0000000142EED7F0((Object_142EED7F0_1*)pLocal5->p00);
    }
    return fLocal1;
}
