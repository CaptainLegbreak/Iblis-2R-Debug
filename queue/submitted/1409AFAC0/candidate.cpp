// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001409395B0(D2AssertSite*, const char*, ...);   // 0x00000001409395B0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001409395B0(&site, message); }() && (__debugbreak(), 0))))

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DataTablesStrc;
struct Object_1409AFAC0;
struct Object_1409AFAC0
{
    void* _unk0x00[2];
};
struct D2DataTablesStrc
{
    char _unk0x00[0x1890];
    unsigned char n1890;                    // 0x1890
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
void* sub_00000001409C0AA0(void*, void*, void*);   // 0x00000001409C0AA0
void* sub_00000001409C27C0(void*, void*, void*);   // 0x00000001409C27C0
void* sub_00000001409CC260(void*);   // 0x00000001409CC260
bool sub_00000001409CC9A0(void*);   // 0x00000001409CC9A0
void* sub_00000001409CCB60(void*);   // 0x00000001409CCB60

// 0x00000001409AFAC0
void* sub_00000001409AFAC0(unsigned char nArg1, int nArg2, unsigned char nArg3)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1);
#line 808 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\LvlTbls.cpp"
    D2_ASSERT_TEXT(!sub_00000001409CC9A0(&pLocal1->n1890), "!dataTable->warpDefs.empty()");
    Object_1409AFAC0 tLocal2;
    void* pLocal3 = *(void**)sub_00000001409C27C0(&tLocal2, &nArg2, &nArg3);
    void* pLocal4 = pLocal3;
    void* pLocal5 = sub_00000001409CCB60(&pLocal1->n1890);
    void* pLocal6 = sub_00000001409CC260(&pLocal1->n1890);
    void* pLocal7 = sub_00000001409C0AA0(pLocal6, pLocal5, pLocal4);
#line 817 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\LvlTbls.cpp"
    D2_ASSERT_TEXT_MESSAGE(pLocal7 != sub_00000001409CCB60(&pLocal1->n1890), "i != dataTable->warpDefs.end()", "Error in DRLG related to stairs that connect levels");
    return pLocal7 == sub_00000001409CCB60(&pLocal1->n1890) ? nullptr : pLocal7;
}
