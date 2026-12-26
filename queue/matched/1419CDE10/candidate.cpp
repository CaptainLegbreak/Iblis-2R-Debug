// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1403DFA00;

bool sub_00000001403DC680(void*);   // 0x00000001403DC680
void sub_00000001403DFA00(Object_1403DFA00*, int, void*);   // 0x00000001403DFA00
bool sub_0000000140F57DF0(void*, unsigned char);   // 0x0000000140F57DF0
void sub_0000000140F5D350(void*);   // 0x0000000140F5D350
bool Peek(void*);   // 0x0000000140F6A9A0
bool sub_0000000140F6AAC0(void*);   // 0x0000000140F6AAC0
void* sub_0000000140F6ABB0(void*);   // 0x0000000140F6ABB0

// 0x00000001419CDE10
void sub_00000001419CDE10(void* pArg1, void* pArg2)
{
    sub_0000000140F5D350(pArg2);
    if (32)
    {
        while (sub_0000000140F57DF0(pArg2, 47))
        {
            if (sub_0000000140F57DF0(pArg2, 42))
            {
                while (true)
                {
                    if (!(char)Peek(pArg2))
                    {
                        do
                        {
                            do
                            {
#line 717 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                                D2_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                                sub_00000001403DFA00((Object_1403DFA00*)pArg1, 17, sub_0000000140F6ABB0(pArg2));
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
                    else
                    {
                        if (sub_0000000140F57DF0(pArg2, 42))
                        {
                            if (sub_0000000140F57DF0(pArg2, 47))
                            {
                                break;
                            }
                        }
                        else
                        {
                            sub_0000000140F6AAC0(pArg2);
                        }
                    }
                }
            }
            else
            {
                if (sub_0000000140F57DF0(pArg2, 47))
                {
                    while ((char)Peek(pArg2) && (char)sub_0000000140F6AAC0(pArg2) != 10)
                    {
                    }
                }
                else
                {
                    do
                    {
                        do
                        {
#line 729 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                            D2_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                            sub_00000001403DFA00((Object_1403DFA00*)pArg1, 17, sub_0000000140F6ABB0(pArg2));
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
            sub_0000000140F5D350(pArg2);
        }
    }
}
