// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142EED200;
struct Object_142EED200_1;
struct Object_142EED200_1
{
    char _unk0x00[0x8];
    float f08;                              // 0x08
};
struct Object_142EED200
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x2037];
    unsigned char n2048;                    // 0x2048
};

void* sub_0000000142EF1A60(void*);   // 0x0000000142EF1A60
void* sub_0000000142EF1AA0(void*);   // 0x0000000142EF1AA0
bool sub_0000000142EF2190(void*);   // 0x0000000142EF2190
void* sub_0000000142EF2760(void*);   // 0x0000000142EF2760
void* sub_0000000142EF27C0(void*);   // 0x0000000142EF27C0

// 0x0000000142EED200
float sub_0000000142EED200(Object_142EED200* pArg1)
{
#line 947 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\content_profiling.cpp"
    D2_ASSERT_TEXT(pArg1->n08 == 2, "m_type == NodeType::DrawStats");
    float fLocal1 = 0.0f;
    if (sub_0000000142EF2190(&pArg1->n2048))
    {
        void* pLocal2 = &pArg1->n10;
        void** pLocal3 = (void**)sub_0000000142EF1A60(pLocal2);
        for (void** pLocal4 = (void**)sub_0000000142EF2760(pLocal2); pLocal3 != pLocal4; ++pLocal3)
        {
            void** pLocal5 = pLocal3;
            fLocal1 += sub_0000000142EED200((Object_142EED200*)*pLocal5);
        }
    }
    else
    {
        void* pLocal6 = &pArg1->n2048;
        Object_142EED200_1** pLocal7 = (Object_142EED200_1**)sub_0000000142EF1AA0(pLocal6);
        for (Object_142EED200_1** pLocal8 = (Object_142EED200_1**)sub_0000000142EF27C0(pLocal6); pLocal7 != pLocal8; ++pLocal7)
        {
            Object_142EED200_1** pLocal9 = pLocal7;
            fLocal1 += (*pLocal9)->f08;
        }
    }
    return fLocal1;
}
