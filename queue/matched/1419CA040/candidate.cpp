// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Cursor_140479FA0;
struct Object_1403DB310;
struct Object_1403DFA00;
struct Object_1403DFDB0;
struct Stack_140480A50;

struct Reader_140758840
{
    void sub_00000001419CDC30(Cursor_140479FA0**, Stack_140480A50*);   // 0x00000001419CDC30
    void* _unk0x00[1];
};
bool sub_00000001403DB310(Object_1403DB310*, unsigned int);   // 0x00000001403DB310
bool sub_00000001403DC680(void*);   // 0x00000001403DC680
void sub_00000001403DFA00(Object_1403DFA00*, int, void*);   // 0x00000001403DFA00
bool sub_00000001403DFDB0(Object_1403DFDB0*);   // 0x00000001403DFDB0
bool sub_0000000140F57DF0(void*, unsigned char);   // 0x0000000140F57DF0
bool Peek(void*);   // 0x0000000140F6A9A0
bool sub_0000000140F6AAC0(void*);   // 0x0000000140F6AAC0
void* sub_0000000140F6ABB0(void*);   // 0x0000000140F6ABB0
void sub_00000001419CDE10(void*, void*);   // 0x00000001419CDE10

// 0x00000001419CA040
void sub_00000001419CA040(void* pArg1, void* pArg2, void* pArg3)
{
#line 807 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
    D2_ASSERT_TEXT((char)Peek(pArg2) == 91, "is.Peek() == '['");
    sub_0000000140F6AAC0(pArg2);
    if (!sub_00000001403DFDB0((Object_1403DFDB0*)pArg3))
    {
        do
        {
            do
            {
#line 811 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                D2_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                sub_00000001403DFA00((Object_1403DFA00*)pArg1, 16, sub_0000000140F6ABB0(pArg2));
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
    sub_00000001419CDE10(pArg1, pArg2);
    do
    {
        if (sub_00000001403DC680(pArg1))
        {
            return;
        }
    } while (false);
    if (sub_0000000140F57DF0(pArg2, 93))
    {
        if (!sub_00000001403DB310((Object_1403DB310*)pArg3, 0))
        {
            do
            {
                do
                {
#line 818 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                    D2_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                    sub_00000001403DFA00((Object_1403DFA00*)pArg1, 16, sub_0000000140F6ABB0(pArg2));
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
    unsigned int nLocal1 = 0;
    for (;;)
    {
        ((Reader_140758840*)pArg1)->sub_00000001419CDC30((Cursor_140479FA0**)pArg2, (Stack_140480A50*)pArg3);
        do
        {
            if (sub_00000001403DC680(pArg1))
            {
                return;
            }
        } while (false);
        ++nLocal1;
        sub_00000001419CDE10(pArg1, pArg2);
        do
        {
            if (sub_00000001403DC680(pArg1))
            {
                return;
            }
        } while (false);
        if (sub_0000000140F57DF0(pArg2, 44))
        {
            sub_00000001419CDE10(pArg1, pArg2);
            do
            {
                if (sub_00000001403DC680(pArg1))
                {
                    return;
                }
            } while (false);
        }
        else
        {
            if (sub_0000000140F57DF0(pArg2, 93))
            {
                if (!sub_00000001403DB310((Object_1403DB310*)pArg3, nLocal1))
                {
                    do
                    {
                        do
                        {
#line 836 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                            D2_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                            sub_00000001403DFA00((Object_1403DFA00*)pArg1, 16, sub_0000000140F6ABB0(pArg2));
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
                break;
            }
            else
            {
                do
                {
                    do
                    {
#line 840 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                        D2_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                        sub_00000001403DFA00((Object_1403DFA00*)pArg1, 7, sub_0000000140F6ABB0(pArg2));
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
        if (128 && (char)Peek(pArg2) == 93)
        {
            if (!sub_00000001403DB310((Object_1403DB310*)pArg3, nLocal1))
            {
                do
                {
                    do
                    {
#line 845 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                        D2_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                        sub_00000001403DFA00((Object_1403DFA00*)pArg1, 16, sub_0000000140F6ABB0(pArg2));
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
            sub_0000000140F6AAC0(pArg2);
            return;
        }
    }
}
