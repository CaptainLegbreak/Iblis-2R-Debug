#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Hi : unsigned short { None };
struct Code { unsigned short lo; Hi hi; };
struct D2DataTablesStrc;
struct Object_1408B8430;
struct Object_1408B8430
{
    char _unk0x00[0x240];
    unsigned char n240;                 // 0x240
};

void* sub_00000001408B8010(void*, void*);   // 0x00000001408B8010
void* sub_00000001408B8650(void*);   // 0x00000001408B8650
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590

// 0x00000001408B8430
void* sub_00000001408B8430(unsigned char nArg1, int nArg2)
{
    if (((Code*)&nArg2)->hi != Hi::None)
    {
        return 0;
    }
    Object_1408B8430* pLocal1 = (Object_1408B8430*)DataTablesGetInstance(nArg1);
    int nLocal2 = (short)(*(unsigned short*)&nArg2);
#line 1658 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    D2_ASSERT_TEXT(nLocal2 >= 0 && (void*)(long long)nLocal2 < sub_00000001408B8650(&pLocal1->n240), "idx >= 0 && size_t(idx) < dataTable->magicPropCodeTbl.size()");
    if (nLocal2 < 0 || (void*)(long long)nLocal2 >= sub_00000001408B8650(&pLocal1->n240))
    {
        return 0;
    }
    void* pLocal3 = &pLocal1->n240;
    return sub_00000001408B8010(pLocal3, (void*)(long long)nLocal2);
}
