// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141441F30;
struct Object_141441F30_1;
struct Object_141441F30_1
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
    unsigned char n10;                      // 0x10
    char _unk0x11[0x83];
};
struct Object_141441F30
{
    char _unk0x00[0x268];
    unsigned char n268;                     // 0x268
};

void* sub_0000000141450940(void*);   // 0x0000000141450940
void* sub_0000000141450C90(void*);   // 0x0000000141450C90

// 0x0000000141441F30
void* sub_0000000141441F30(Object_141441F30* pArg1, int nArg2, int nArg3, unsigned char nArg4, float fArg5, float* pArg6)
{
    bool bLocal1 = nArg2 == 0 && nArg3 == 3 || nArg2 == 1 && nArg3 == 15;
    Object_141441F30* pLocal2 = pArg1;
    Object_141441F30_1* pLocal3 = (Object_141441F30_1*)sub_0000000141450940(pLocal2);
    for (Object_141441F30_1* pLocal4 = (Object_141441F30_1*)sub_0000000141450C90(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_141441F30_1* pLocal5 = pLocal3;
        if ((bLocal1 && pLocal5->n01 || !bLocal1 && pLocal5->n00) && (nArg4 && pLocal5->n02 || !nArg4 && pLocal5->n03) && fArg5 >= pLocal5->f04 && pLocal5->f08 > fArg5)
        {
#line 324 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation_components.cpp"
            D2_ASSERT_TEXT(pLocal5->f0C > 0.0f, "option.baseMoveSpeed > 0");
            *pArg6 = fArg5 / pLocal5->f0C;
            return &pLocal5->n10;
        }
    }
    return &pArg1->n268;
}
