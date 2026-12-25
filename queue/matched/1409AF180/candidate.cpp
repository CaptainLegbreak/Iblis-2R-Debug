// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DataTablesStrc;
struct Object_1409AF180;
struct Object_1409AF180
{
    char _unk0x00[0x1460];
    unsigned char n1460;                // 0x1460
};

int DataTablesGetNumLevels(unsigned char);   // 0x000000014038E480
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
void* sub_00000001409C4EC0(void*, void*);   // 0x00000001409C4EC0

// 0x00000001409AF180
void* DATATBLS_GetLevelsTxtRecord(unsigned char nArg1, int nArg2)
{
    Object_1409AF180* pLocal1 = (Object_1409AF180*)DATATBLS_GetDataTables(nArg1);
#line 284 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\LvlTbls.cpp"
    D2_ASSERT_TEXT(nArg2 > 0 && nArg2 < DataTablesGetNumLevels(nArg1), "eLevelId > 0 && eLevelId < DataTablesGetNumLevels(ver)");
    if (nArg2 <= 0 || nArg2 >= DataTablesGetNumLevels(nArg1))
    {
        return 0;
    }
    void* pLocal2 = &pLocal1->n1460;
    return sub_00000001409C4EC0(pLocal2, (void*)(long long)nArg2);
}
