// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14035E5A0;
struct Object_14035E5A0
{
    char _unk0x00[0x4];
    unsigned int n04;                       // 0x04
};

void* sub_000000014035DD90(void*);   // 0x000000014035DD90
bool sub_000000014035E5A0(Object_14035E5A0*);   // 0x000000014035E5A0
void* sub_00000001403DF140(void*, void*, void*, void*);   // 0x00000001403DF140
void* sub_00000001403DF880(void*, void*);   // 0x00000001403DF880

// 0x00000001403DD210
void* sub_00000001403DD210(Object_14035E5A0* pArg1, unsigned int nArg2, void* pArg3)
{
#line 1179 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\document.h"
    D2_ASSERT_TEXT(sub_000000014035E5A0(pArg1), "IsObject()");
    if (nArg2 > pArg1->n04)
    {
        long long nLocal1 = (unsigned long long)pArg1->n04 * 32;
        void* pLocal2 = sub_000000014035DD90(pArg1);
        sub_00000001403DF880(pArg1, sub_00000001403DF140(pArg3, pLocal2, (void*)nLocal1, (void*)((unsigned long long)nArg2 * 32)));
        pArg1->n04 = nArg2;
    }
    return pArg1;
}
