// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DataTablesStrc;
struct Object_140CBDAE0;
struct Object_140CBDAE0
{
    char _unk0x00[0x1448];
    unsigned char n1448;                // 0x1448
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void* sub_0000000140AD1ED0(void*);   // 0x0000000140AD1ED0
void* sub_0000000140CBBFD0(void*, void*);   // 0x0000000140CBBFD0

// 0x0000000140CBDAE0
void* sub_0000000140CBDAE0(unsigned char nArg1, int nArg2)
{
    Object_140CBDAE0* pLocal1 = (Object_140CBDAE0*)DataTablesGetInstance(nArg1);
#line 1926 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    D2_ASSERT_TEXT(nArg2 >= 0 && (void*)(long long)nArg2 < sub_0000000140AD1ED0(&pLocal1->n1448), "nIndex >= 0 && size_t(nIndex) < dataTable->uniqueMonsterTbl.size()");
    if ((void*)(long long)nArg2 >= sub_0000000140AD1ED0(&pLocal1->n1448))
    {
        return 0;
    }
    void* pLocal2 = &pLocal1->n1448;
    return sub_0000000140CBBFD0(pLocal2, (void*)(long long)nArg2);
}
