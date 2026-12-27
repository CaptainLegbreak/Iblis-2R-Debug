// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2PlayerPetListStrc;
struct Object_140D78CD0_1;
struct D2PlayerPetListStrc
{
    void* pEntries;                     // 0x00
};
struct Object_140D78CD0_1
{
    void* _unk0x00[4];
};

int DataTablesGetNumPetTypes(unsigned char);   // 0x000000014069E2F0

// 0x0000000140D78CD0
void* sub_0000000140D78CD0(unsigned char nArg1, D2PlayerPetListStrc* pArg2, int nArg3)
{
#line 126 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp"
    D2_ASSERT_TEXT(nArg3 >= 0 && nArg3 < DataTablesGetNumPetTypes(nArg1), "eType >= EPETTYPE_NONE && eType < DataTablesGetNumPetTypes(ver)");
    if (nArg3 < 0 || nArg3 >= DataTablesGetNumPetTypes(nArg1))
    {
        return 0;
    }
    return (Object_140D78CD0_1*)pArg2->pEntries + nArg3;
}
