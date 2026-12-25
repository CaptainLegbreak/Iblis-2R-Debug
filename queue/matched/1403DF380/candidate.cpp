// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14035DCE0;
struct Object_1403DC950;
struct Object_1403DC950
{
    char _unk0x00[0x4];
    unsigned int n04;                       // 0x04
};

void* sub_000000014035DCE0(Object_14035DCE0*);   // 0x000000014035DCE0
bool sub_00000001403DC950(Object_1403DC950*);   // 0x00000001403DC950
void* sub_00000001403DF140(void*, void*, void*, void*);   // 0x00000001403DF140
void* sub_00000001403DF7F0(void*, void*);   // 0x00000001403DF7F0

// 0x00000001403DF380
void* sub_00000001403DF380(Object_1403DC950* pArg1, unsigned int nArg2, void* pArg3)
{
#line 1615 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\document.h"
    D2_ASSERT_TEXT(sub_00000001403DC950(pArg1), "IsArray()");
    if (nArg2 > pArg1->n04)
    {
        long long nLocal1 = (unsigned long long)pArg1->n04 * 16;
        void* pLocal2 = sub_000000014035DCE0((Object_14035DCE0*)pArg1);
        sub_00000001403DF7F0(pArg1, sub_00000001403DF140(pArg3, pLocal2, (void*)nLocal1, (void*)((unsigned long long)nArg2 * 16)));
        pArg1->n04 = nArg2;
    }
    return pArg1;
}
