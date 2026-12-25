// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1403DB1D0;
struct Object_1403DB630;
struct Object_1403DB630_1;
struct Object_1403DC2A0;
struct Object_1403DB630_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1403DB630
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

void* sub_00000001403CDEF0(void*, void*);   // 0x00000001403CDEF0
void* sub_00000001403CF020(void*);   // 0x00000001403CF020
bool sub_00000001403DB1D0(Object_1403DB1D0*);   // 0x00000001403DB1D0
bool sub_00000001403DB850(void*, unsigned char);   // 0x00000001403DB850
void sub_00000001403DB9A0(void*);   // 0x00000001403DB9A0
void* sub_00000001403DC2A0(Object_1403DC2A0*);   // 0x00000001403DC2A0
void sub_00000001403DEA40(void*, unsigned char);   // 0x00000001403DEA40
bool sub_00000001403E18C0(void**);   // 0x00000001403E18C0
void* sub_00000001403E1AD0(void*);   // 0x00000001403E1AD0

// 0x00000001403DB630
bool sub_00000001403DB630(Object_1403DB630* pArg1, int nArg2)
{
#line 139 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\prettywriter.h"
    D2_ASSERT_TEXT(sub_00000001403DC2A0((Object_1403DC2A0*)(&pArg1->n08)) >= (void*)16, "Base::level_stack_.GetSize() >= sizeof(typename Base::Level)");
#line 140 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\prettywriter.h"
    D2_ASSERT_TEXT(!((Object_1403DB630_1*)sub_00000001403CF020(&pArg1->n08))->n08, "!Base::level_stack_.template Top<typename Base::Level>()->inArray");
#line 141 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\prettywriter.h"
    D2_ASSERT_TEXT(!(*(unsigned long long*)sub_00000001403CF020(&pArg1->n08) % 2), "0 == Base::level_stack_.template Top<typename Base::Level>()->valueCount % 2");
    void* pLocal1 = &pArg1->n08;
    bool bLocal2 = !*(void**)sub_00000001403CDEF0(pLocal1, (void*)1);
    if (!bLocal2)
    {
        void* pLocal3 = pArg1->p00;
        sub_00000001403DEA40(pLocal3, 10);
        sub_00000001403E1AD0(pArg1);
    }
    bool ret = sub_00000001403DB850(pArg1, sub_00000001403E18C0((void**)pArg1));
#line 151 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\prettywriter.h"
    D2_ASSERT(ret == true);
    if (sub_00000001403DB1D0((Object_1403DB1D0*)(&pArg1->n08)))
        sub_00000001403DB9A0(pArg1);
    return true;
}
