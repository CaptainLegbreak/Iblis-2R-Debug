// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DataTablesStrc;
struct D2MonEquipTxt;
struct Object_140E55340;
struct Object_140E55340_1;
struct Object_140E55340
{
    char _unk0x00[0x5E];
    short n5E;                          // 0x5E
};
struct Object_140E55340_1
{
    char _unk0x00[0x1290];
    unsigned char n1290;                // 0x1290
};

void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void* sub_0000000140ABC760(void*, void*);   // 0x0000000140ABC760
int DataTablesGetNumMonEquip(unsigned char);   // 0x0000000140E55430

// 0x0000000140E55340
D2MonEquipTxt* sub_0000000140E55340(unsigned char nArg1, int nArg2)
{
    Object_140E55340* pLocal1 = (Object_140E55340*)sub_00000001403A85A0(nArg1, nArg2);
    if (!pLocal1)
    {
        return 0;
    }
    if (pLocal1->n5E < 0)
    {
        return 0;
    }
#line 1560 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    D2_ASSERT_TEXT(pLocal1->n5E < DataTablesGetNumMonEquip(nArg1), "ptMonster->nMonEquip < DataTablesGetNumMonEquip(ver)");
    void* pLocal2 = &((Object_140E55340_1*)DataTablesGetInstance(nArg1))->n1290;
    void* pLocal3 = (void*)(long long)pLocal1->n5E;
    return (D2MonEquipTxt*)sub_0000000140ABC760(pLocal2, pLocal3);
}
