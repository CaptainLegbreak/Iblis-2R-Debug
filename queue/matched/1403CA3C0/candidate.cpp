// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1403DFA00;

bool sub_00000001403DC680(void*);   // 0x00000001403DC680
bool Peek(void*);   // 0x00000001403DDA60
// iblis: differs its result is read at the size this caller uses
void sub_00000001403DFA00(Object_1403DFA00*, int, void*);   // 0x00000001403DFA00
bool sub_00000001403E0F20(bool**);   // 0x00000001403E0F20

// 0x00000001403CA3C0
int sub_00000001403CA3C0(Object_1403DFA00* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = 0;
    for (int nLocal2 = 0; nLocal2 < 4; ++nLocal2)
    {
        char cLocal3 = Peek(pArg2);
        nLocal1 <<= 4;
        nLocal1 += cLocal3;
        if (cLocal3 >= 48 && cLocal3 <= 57)
            nLocal1 -= 48;
        else if (cLocal3 >= 65 && cLocal3 <= 70)
            nLocal1 -= 55;
        else if (cLocal3 >= 97 && cLocal3 <= 102)
            nLocal1 -= 87;
        else
        {
            do
            {
#line 917 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                D2_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                sub_00000001403DFA00(pArg1, 8, pArg3);
            } while (0);
            do
            {
                if (sub_00000001403DC680(pArg1))
                    return 0;
            } while (0);
        }
        sub_00000001403E0F20((bool**)pArg2);
    }
    return nLocal1;
}
