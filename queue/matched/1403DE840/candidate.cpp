// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14035DCE0;
struct Object_1403DC950;
struct Object_1403DEC20;
struct Object_1403DC950
{
    unsigned int n00;                       // 0x00
    unsigned int n04;                       // 0x04
};

void* sub_000000014035DCE0(Object_14035DCE0*);   // 0x000000014035DCE0
bool sub_00000001403DC950(Object_1403DC950*);   // 0x00000001403DC950
void sub_00000001403DEC20(Object_1403DEC20*, Object_1403DEC20*);   // 0x00000001403DEC20
void* sub_00000001403DF380(Object_1403DC950*, unsigned int, void*);   // 0x00000001403DF380

// 0x00000001403DE840
void* sub_00000001403DE840(Object_1403DC950* pArg1, Object_1403DEC20* pArg2, void* pArg3)
{
#line 1634 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\document.h"
    D2_ASSERT_TEXT(sub_00000001403DC950(pArg1), "IsArray()");
    if (pArg1->n00 >= pArg1->n04)
    {
        void* pLocal1 = pArg3;
        sub_00000001403DF380(pArg1, pArg1->n04 == 0 ? 16 : (pArg1->n04 + 1) / 2 + pArg1->n04, pLocal1);
    }
    long long nLocal2 = (long long)sub_000000014035DCE0((Object_14035DCE0*)pArg1);
    long long nLocal3 = (unsigned long long)pArg1->n00 * 16;
    Object_1403DEC20* pLocal4 = (Object_1403DEC20*)(nLocal2 + nLocal3);
    ++pArg1->n00;
    sub_00000001403DEC20(pLocal4, pArg2);
    return pArg1;
}
