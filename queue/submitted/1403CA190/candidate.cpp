// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1403D9CF0;
struct Object_1403DFA00;
struct Object_1403E0FC0;

bool sub_00000001403C76D0(void*, char);   // 0x00000001403C76D0
bool sub_00000001403D9CF0(Object_1403D9CF0*, unsigned char);   // 0x00000001403D9CF0
bool sub_00000001403DC680(void*);   // 0x00000001403DC680
char Peek(void*);   // 0x00000001403DDA60
void sub_00000001403DFA00(Object_1403DFA00*, int, void*);   // 0x00000001403DFA00
bool sub_00000001403E0F20(bool**);   // 0x00000001403E0F20
void* sub_00000001403E0FC0(Object_1403E0FC0*);   // 0x00000001403E0FC0

// 0x00000001403CA190
void ParseFalse_1403CA190(void* pArg1, void* pArg2, void* pArg3)
{
#line 881 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
    D2_ASSERT_TEXT(Peek(pArg2) == 102, "is.Peek() == 'f'");
    sub_00000001403E0F20((bool**)pArg2);
    if (sub_00000001403C76D0(pArg2, 97) && sub_00000001403C76D0(pArg2, 108) && sub_00000001403C76D0(pArg2, 115) && sub_00000001403C76D0(pArg2, 101))
    {
        if (!sub_00000001403D9CF0((Object_1403D9CF0*)pArg3, 0))
        {
            do
            {
                do
                {
#line 886 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                    D2_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                    sub_00000001403DFA00((Object_1403DFA00*)pArg1, 16, sub_00000001403E0FC0((Object_1403E0FC0*)pArg2));
                } while (false);
                do
                {
                    if (sub_00000001403DC680(pArg1))
                    {
                        return;
                    }
                } while (false);
            } while (false);
        }
        return;
    }
    do
    {
        do
        {
#line 889 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
            D2_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
            sub_00000001403DFA00((Object_1403DFA00*)pArg1, 3, sub_00000001403E0FC0((Object_1403E0FC0*)pArg2));
        } while (false);
        do
        {
            if (sub_00000001403DC680(pArg1))
            {
                return;
            }
        } while (false);
    } while (false);
}
