// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DataTablesStrc;
struct Object_140A82780;
struct Object_140A82780
{
    char _unk0x00[0x1528];
    unsigned char n1528;                // 0x1528
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void* sub_0000000140A89A50(void*, void*);   // 0x0000000140A89A50
void* sub_0000000140A8C910(void*);   // 0x0000000140A8C910
// iblis: differs the caller takes 8 bytes

// 0x0000000140A82780
void* sub_0000000140A82780(unsigned char nArg1, unsigned int nArg2)
{
    Object_140A82780* pLocal1 = (Object_140A82780*)DataTablesGetInstance(nArg1);
#line 211 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\ObjTbls.cpp"
    D2_ASSERT_TEXT((void*)(unsigned long long)nArg2 < sub_0000000140A8C910(&pLocal1->n1528), "nIndex < dataTable->objectData.size()");
    void* pLocal2 = &pLocal1->n1528;
    return sub_0000000140A89A50(pLocal2, (void*)(unsigned long long)nArg2);
}
