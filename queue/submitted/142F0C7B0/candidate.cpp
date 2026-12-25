// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))


int sub_00000001403823D0(void*);   // 0x00000001403823D0
int sub_0000000140AFD250(char*);   // 0x0000000140AFD250

// 0x0000000142F0C7B0
unsigned char sub_0000000142F0C7B0(void* pArg1)
{
    char nLocal1 = (char)(*(unsigned char*)&pArg1);
#line 22 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\NarrowCast.h"
    D2_ASSERT_TEXT((void*)(long long)nLocal1 == pArg1 && sub_0000000140AFD250(&nLocal1) == sub_00000001403823D0(&pArg1), "t_sourceType(result) == val && signof(result) == signof(val)");
    return (unsigned char)nLocal1;
}
