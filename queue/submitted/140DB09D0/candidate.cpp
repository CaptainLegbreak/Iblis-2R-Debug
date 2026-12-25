// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140C293B0;
struct UNIT;
struct Object_140DB09D0;
struct Object_140DB09D0
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
};

extern char g_0000000145D5B818[];   // 0x0000000145D5B818
extern int g_00000001499D9BEC;   // 0x00000001499D9BEC
void* DataTablesGetNumActs(unsigned char);   // 0x00000001409ABEB0
void sub_0000000140C23980(Object_140C293B0*, UNIT*, int);   // 0x0000000140C23980

// 0x0000000140DB09D0
void sub_0000000140DB09D0(Object_140DB09D0* pArg1, void* pArg2, unsigned char nArg3)
{
#line 49 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrEval.cpp"
    D2_ASSERT_TEXT(nArg3 < (int)(long long)DataTablesGetNumActs(pArg1->n106), "bAct < DataTablesGetNumActs(ptGame->gameVersion)");
    if (nArg3 >= (int)(long long)DataTablesGetNumActs(pArg1->n106))
    {
        nArg3 = (unsigned char)((int)(long long)DataTablesGetNumActs(pArg1->n106) - 1);
    }
    if (nArg3 >= g_00000001499D9BEC)
    {
        nArg3 = 0;
    }
    int nLocal1 = ((int*)g_0000000145D5B818)[(unsigned int)nArg3];
    sub_0000000140C23980((Object_140C293B0*)pArg1, (UNIT*)pArg2, nLocal1);
}
