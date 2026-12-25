// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1403DC2A0;
struct Object_143CFE580;
struct Object_143CFE580_1;
struct Object_143CFE580_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_143CFE580
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_00000001403CDEF0(void*, void*);   // 0x00000001403CDEF0
void* sub_00000001403CF020(void*);   // 0x00000001403CF020
bool sub_00000001403DB850(void*, unsigned char);   // 0x00000001403DB850
void* sub_00000001403DC2A0(Object_1403DC2A0*);   // 0x00000001403DC2A0
bool sub_00000001403E18C0(void**);   // 0x00000001403E18C0

// 0x0000000143CFE580
bool sub_0000000143CFE580(Object_143CFE580* pArg1, int nArg2)
{
#line 232 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\writer.h"
    D2_ASSERT_TEXT(sub_00000001403DC2A0((Object_1403DC2A0*)(&pArg1->n08)) >= (void*)16, "level_stack_.GetSize() >= sizeof(Level)");
#line 233 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\writer.h"
    D2_ASSERT_TEXT(!((Object_143CFE580_1*)sub_00000001403CF020(&pArg1->n08))->n08, "!level_stack_.template Top<Level>()->inArray");
#line 234 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\writer.h"
    D2_ASSERT_TEXT(!(*(unsigned long long*)sub_00000001403CF020(&pArg1->n08) % 2), "0 == level_stack_.template Top<Level>()->valueCount % 2");
    void* pLocal1 = &pArg1->n08;
    sub_00000001403CDEF0(pLocal1, (void*)1);
    return sub_00000001403DB850(pArg1, sub_00000001403E18C0((void**)pArg1));
}
