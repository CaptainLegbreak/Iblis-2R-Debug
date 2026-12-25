// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140CAB0B0;
struct Object_140CAB0B0
{
    char _unk0x00[0x1C];
    int n1C;                            // 0x1C
};

int DataTablesGetMonsterUniqueCount(unsigned char);   // 0x0000000140CBDAA0
void* sub_0000000140CBDAE0(unsigned char, int);   // 0x0000000140CBDAE0

// 0x0000000140CAB0B0
int sub_0000000140CAB0B0(unsigned char nArg1, int nArg2)
{
#line 107 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT_TEXT(nArg2 >= 0 && nArg2 < 34, "eConst >= 0 && eConst < NUM_UNIQUE_CONSTANT");
    if (nArg2 < 0 || nArg2 >= DataTablesGetMonsterUniqueCount(nArg1))
    {
        return 0;
    }
    Object_140CAB0B0* pLocal1 = (Object_140CAB0B0*)sub_0000000140CBDAE0(nArg1, nArg2);
    if (!pLocal1)
    {
        return 0;
    }
    return pLocal1->n1C;
}
