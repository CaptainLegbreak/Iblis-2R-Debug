// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2AiControlStrc;
struct UNIT;
struct Object_140E8F280;
struct Object_140E8F280
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
};

D2AiControlStrc* CMNACCESS_GetMonsterUnk30(UNIT*);   // 0x0000000140B95BA0

// 0x0000000140E8F280
void sub_0000000140E8F280(void* pArg1, int nArg2)
{
    Object_140E8F280* pLocal1 = (Object_140E8F280*)CMNACCESS_GetMonsterUnk30((UNIT*)pArg1);
    if (!pLocal1)
    {
        return;
    }
#line 1894 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiUtil.cpp"
    D2_ASSERT_TEXT(nArg2 >= -1 && nArg2 < 2, "thinkWrapperType >= AiThinkWrapperType::None && thinkWrapperType < AiThinkWrapperType::Count");
    pLocal1->n14 = nArg2;
}
