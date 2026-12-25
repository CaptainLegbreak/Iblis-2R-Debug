// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct UNIT;
struct Object_141420420;
struct Object_141420420_1;
struct Object_141420420
{
    int n00;                            // 0x00
    char _unk0x04[0x34];
    void* p38;                          // 0x38
};
struct Object_141420420_1
{
    char _unk0x00[0x10];
    unsigned int n10;                   // 0x10
    unsigned int n14;                   // 0x14
};

extern void* g_0000000145EADFE0;   // 0x0000000145EADFE0
int sub_00000001405F1140(UNIT*);   // 0x00000001405F1140
int sub_00000001405F1180(UNIT*);   // 0x00000001405F1180
void* sub_00000001414203B0(void*);   // 0x00000001414203B0

// 0x0000000141420420
void* sub_0000000141420420(Object_141420420* unit)
{
#line 38 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\translation_utils.cpp"
    D2_ASSERT_TEXT(unit, "unit");
    double fLocal1;
    *(void**)&fLocal1 = g_0000000145EADFE0;
    switch (unit->n00)
    {
    case 2:
    case 4:
    case 5:
    {
        Object_141420420_1* pLocal2 = (Object_141420420_1*)unit->p38;
        *(float*)((char*)&fLocal1 + 0) = (float)pLocal2->n10;
        *(float*)((char*)&fLocal1 + 4) = (float)pLocal2->n14;
        break;
    }
    default:
    {
        void* pLocal3 = unit->p38;
        if (pLocal3)
        {
            void* pLocal4 = sub_00000001414203B0(pLocal3);
            *(void**)&fLocal1 = pLocal4;
        }
    }
    }
    *(float*)((char*)&fLocal1 + 0) += (float)sub_00000001405F1140((UNIT*)unit) / 65536.0f;
    *(float*)((char*)&fLocal1 + 4) += (float)sub_00000001405F1180((UNIT*)unit) / 65536.0f;
    return *(void**)&fLocal1;
}
