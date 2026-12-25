// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_144ABE580;
struct Object_144ABE580_1;
struct Object_144ABE580_1
{
    void* _unk0x00[4];
};
struct Object_144ABE580
{
    void* _unk0x00[3];
};

extern void* s_sinkRegistryMap;   // 0x000000014B896D30
int sub_0000000144ABEC40(void*);   // 0x0000000144ABEC40
bool sub_0000000144ABF690(void*, void*);   // 0x0000000144ABF690
void* sub_0000000144ABF6E0(void*, void*);   // 0x0000000144ABF6E0
void* sub_0000000144AC0760(void*, void*);   // 0x0000000144AC0760
void* sub_0000000144AC0EE0(void*, void*, void*);   // 0x0000000144AC0EE0

// 0x0000000144ABE580
int sub_0000000144ABE580(int nArg1)
{
    if (nArg1 == 0)
        return 1;
#line 248 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\common\\log\\sink_registry.cpp"
    D2_ASSERT(s_sinkRegistryMap);
    Object_144ABE580 tLocal1;
    void* pLocal2 = sub_0000000144AC0EE0(s_sinkRegistryMap, &tLocal1, &nArg1);
    Object_144ABE580_1 tLocal3;
    void* pLocal4 = sub_0000000144AC0760(s_sinkRegistryMap, &tLocal3);
#line 249 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\common\\log\\sink_registry.cpp"
    D2_ASSERT_TEXT(sub_0000000144ABF690(pLocal2, pLocal4), "s_sinkRegistryMap->find(id) != s_sinkRegistryMap->end()");
    return sub_0000000144ABEC40(*(void**)sub_0000000144ABF6E0(s_sinkRegistryMap, &nArg1));
}
