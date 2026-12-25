// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DataTablesStrc;
struct D2DataTablesStrc
{
    char _unk0x00[0x18C0];
    unsigned char n18C0;                    // 0x18C0
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
void* sub_00000001409C09C0(void*, void*, int);   // 0x00000001409C09C0
void* sub_00000001409C2580(void*, void*);   // 0x00000001409C2580
void* sub_00000001409CC1C0(void*);   // 0x00000001409CC1C0
void* sub_00000001409CCA90(void*);   // 0x00000001409CCA90

// 0x00000001409AFC20
void* sub_00000001409AFC20(unsigned char nArg1, int nArg2)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1);
    int nLocal2;
    int nLocal3 = *(int*)sub_00000001409C2580(&nLocal2, &nArg2);
    int nLocal4 = nLocal3;
    void* pLocal5 = sub_00000001409CCA90(&pLocal1->n18C0);
    void* pLocal6 = sub_00000001409CC1C0(&pLocal1->n18C0);
    void* pLocal7 = sub_00000001409C09C0(pLocal6, pLocal5, nLocal4);
#line 864 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\LvlTbls.cpp"
    D2_ASSERT_TEXT(pLocal7 != sub_00000001409CCA90(&pLocal1->n18C0), "i != dataTable->mazeDefs.end()");
    return pLocal7;
}
