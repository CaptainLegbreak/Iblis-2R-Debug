// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DataTablesStrc;
struct Object_140B53F90;
struct Object_140B53F90
{
    char _unk0x00[0x1570];
    unsigned char n1570;                // 0x1570
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_0000000140B58F80(void*, void*);   // 0x0000000140B58F80
void* sub_0000000140B59F70(void*);   // 0x0000000140B59F70

// 0x0000000140B53F90
void sub_0000000140B53F90(unsigned char nArg1, int nArg2)
{
    Object_140B53F90* pLocal1 = (Object_140B53F90*)DataTablesGetInstance(nArg1);
#line 762 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\HoradricCube.cpp"
    D2_ASSERT_TEXT((void*)(long long)nArg2 < sub_0000000140B59F70(&pLocal1->n1570), "size_t(nIndex) < dataTable->cubeRecipes.size()");
    void* pLocal2 = &pLocal1->n1570;
    sub_0000000140B58F80(pLocal2, (void*)(long long)nArg2);
}
