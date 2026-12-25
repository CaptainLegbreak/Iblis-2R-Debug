// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DataTablesStrc;
struct Object_140A828D0;
struct Object_140A828D0
{
    char _unk0x00[0x19B0];
    unsigned char n19B0;                // 0x19B0
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void* sub_0000000140A89AC0(void*, void*);   // 0x0000000140A89AC0
void* sub_0000000140A8C930(void*);   // 0x0000000140A8C930

// 0x0000000140A828D0
void* sub_0000000140A828D0(unsigned char nArg1, unsigned int nArg2)
{
    Object_140A828D0* pLocal1 = (Object_140A828D0*)DataTablesGetInstance(nArg1);
#line 314 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\ObjTbls.cpp"
    D2_ASSERT_TEXT((void*)(unsigned long long)nArg2 < sub_0000000140A8C930(&pLocal1->n19B0), "nIndex < dataTable->shrineDataTable.size()");
    void* pLocal2 = &pLocal1->n19B0;
    return sub_0000000140A89AC0(pLocal2, (void*)(unsigned long long)nArg2);
}
