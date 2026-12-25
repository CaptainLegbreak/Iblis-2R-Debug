// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DataTablesStrc;
struct Object_14095E480;
struct Object_14095E480
{
    char _unk0x00[0x1320];
    unsigned char n1320;                // 0x1320
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_000000014098B940(void*, void*);   // 0x000000014098B940
void* sub_00000001409A1AD0(void*);   // 0x00000001409A1AD0

// 0x000000014095E480
void sub_000000014095E480(unsigned char nArg1, unsigned int nArg2)
{
    Object_14095E480* pLocal1 = (Object_14095E480*)DataTablesGetInstance(nArg1);
#line 2114 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\ItemTbls.cpp"
    D2_ASSERT_TEXT((void*)(unsigned long long)nArg2 < sub_00000001409A1AD0(&pLocal1->n1320), "size_t(nIndex) < dataTable->runewordUICategoryTbl.size()");
    void* pLocal2 = &pLocal1->n1320;
    sub_000000014098B940(pLocal2, (void*)(unsigned long long)nArg2);
}
