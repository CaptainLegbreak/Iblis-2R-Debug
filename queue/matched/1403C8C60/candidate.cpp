// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1403DFA00;
struct Object_1403E0FC0;

bool sub_00000001403DC680(void*);   // 0x00000001403DC680
void sub_00000001403DFA00(Object_1403DFA00*, int, void*);   // 0x00000001403DFA00
void* sub_00000001403E0FC0(Object_1403E0FC0*);   // 0x00000001403E0FC0

// 0x00000001403C8C60
void sub_00000001403C8C60(void* pArg1, int nArg2, void* pArg3)
{
    if (sub_00000001403DC680(pArg1))
    {
        return;
    }
    switch (nArg2)
    {
    case 2:
        do
        {
            do
            {
#line 2154 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                D2_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                sub_00000001403DFA00((Object_1403DFA00*)pArg1, 1, sub_00000001403E0FC0((Object_1403E0FC0*)pArg3));
            } while (false);
            do
            {
                if (sub_00000001403DC680(pArg1))
                {
                    return;
                }
            } while (false);
        } while (false);
        break;
    case 0:
        do
        {
            do
            {
#line 2155 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                D2_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                sub_00000001403DFA00((Object_1403DFA00*)pArg1, 2, sub_00000001403E0FC0((Object_1403E0FC0*)pArg3));
            } while (false);
            do
            {
                if (sub_00000001403DC680(pArg1))
                {
                    return;
                }
            } while (false);
        } while (false);
        break;
    case 3:
    case 12:
        do
        {
            do
            {
#line 2157 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                D2_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                sub_00000001403DFA00((Object_1403DFA00*)pArg1, 4, sub_00000001403E0FC0((Object_1403E0FC0*)pArg3));
            } while (false);
            do
            {
                if (sub_00000001403DC680(pArg1))
                {
                    return;
                }
            } while (false);
        } while (false);
        break;
    case 4:
        do
        {
            do
            {
#line 2158 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                D2_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                sub_00000001403DFA00((Object_1403DFA00*)pArg1, 5, sub_00000001403E0FC0((Object_1403E0FC0*)pArg3));
            } while (false);
            do
            {
                if (sub_00000001403DC680(pArg1))
                {
                    return;
                }
            } while (false);
        } while (false);
        break;
    case 5:
        do
        {
            do
            {
#line 2159 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                D2_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                sub_00000001403DFA00((Object_1403DFA00*)pArg1, 6, sub_00000001403E0FC0((Object_1403E0FC0*)pArg3));
            } while (false);
            do
            {
                if (sub_00000001403DC680(pArg1))
                {
                    return;
                }
            } while (false);
        } while (false);
        break;
    case 7:
    case 11:
    case 13:
        do
        {
            do
            {
#line 2162 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                D2_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                sub_00000001403DFA00((Object_1403DFA00*)pArg1, 3, sub_00000001403E0FC0((Object_1403E0FC0*)pArg3));
            } while (false);
            do
            {
                if (sub_00000001403DC680(pArg1))
                {
                    return;
                }
            } while (false);
        } while (false);
        break;
    default:
#line 2163 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
        D2_ASSERT_TEXT(nArg2 == 8, "src == IterativeParsingElementState");
        do
        {
            do
            {
#line 2163 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                D2_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                sub_00000001403DFA00((Object_1403DFA00*)pArg1, 7, sub_00000001403E0FC0((Object_1403E0FC0*)pArg3));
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
}
