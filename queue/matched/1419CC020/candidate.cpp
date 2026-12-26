// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Cursor_140479FA0;
struct Object_1403DFA00;
struct Object_1403DFEA0;
struct Stack_140480A50;

struct Reader_140758840
{
    void sub_00000001419CDC30(Cursor_140479FA0**, Stack_140480A50*);   // 0x00000001419CDC30
    void* _unk0x00[1];
};
bool sub_00000001403DB590(void*, int);   // 0x00000001403DB590
bool sub_00000001403DC680(void*);   // 0x00000001403DC680
void sub_00000001403DFA00(Object_1403DFA00*, int, void*);   // 0x00000001403DFA00
bool sub_00000001403DFEA0(Object_1403DFEA0*);   // 0x00000001403DFEA0
bool sub_0000000140F57DF0(void*, unsigned char);   // 0x0000000140F57DF0
bool Peek(void*);   // 0x0000000140F6A9A0
bool sub_0000000140F6AAC0(void*);   // 0x0000000140F6AAC0
void* sub_0000000140F6ABB0(void*);   // 0x0000000140F6ABB0
void sub_00000001419CC960(void*, void*, void*, unsigned char);   // 0x00000001419CC960
void sub_00000001419CDE10(void*, void*);   // 0x00000001419CDE10

// 0x00000001419CC020
void sub_00000001419CC020(void* pArg1, void* pArg2, void* pArg3)
{
#line 739 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
    D2_ASSERT_TEXT((char)Peek(pArg2) == 123, "is.Peek() == '{'");
    sub_0000000140F6AAC0(pArg2);
    if (!sub_00000001403DFEA0((Object_1403DFEA0*)pArg3))
    {
        do
        {
            do
            {
#line 743 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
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
    if (sub_0000000140F57DF0(pArg2, 125))
    {
        if (!sub_00000001403DB590(pArg3, 0))
        {
            do
            {
                do
                {
#line 750 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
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
    int nLocal1 = 0;
    for (;;)
    {
        if ((char)Peek(pArg2) != 34)
        {
            do
            {
                do
                {
#line 756 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                    D2_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                    sub_00000001403DFA00((Object_1403DFA00*)pArg1, 4, sub_0000000140F6ABB0(pArg2));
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
        sub_00000001419CC960(pArg1, pArg2, pArg3, 1);
        do
        {
            if (sub_00000001403DC680(pArg1))
            {
                return;
            }
        } while (false);
        sub_00000001419CDE10(pArg1, pArg2);
        do
        {
            if (sub_00000001403DC680(pArg1))
            {
                return;
            }
        } while (false);
        if (!sub_0000000140F57DF0(pArg2, 58))
        {
            do
            {
                do
                {
#line 765 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                    D2_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                    sub_00000001403DFA00((Object_1403DFA00*)pArg1, 5, sub_0000000140F6ABB0(pArg2));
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
        ((Reader_140758840*)pArg1)->sub_00000001419CDC30((Cursor_140479FA0**)pArg2, (Stack_140480A50*)pArg3);
        do
        {
            if (sub_00000001403DC680(pArg1))
            {
                return;
            }
        } while (false);
        sub_00000001419CDE10(pArg1, pArg2);
        do
        {
            if (sub_00000001403DC680(pArg1))
            {
                return;
            }
        } while (false);
        ++nLocal1;
        switch (Peek(pArg2))
        {
        case 44:
            sub_0000000140F6AAC0(pArg2);
            sub_00000001419CDE10(pArg1, pArg2);
            do
            {
                if (sub_00000001403DC680(pArg1))
                {
                    return;
                }
            } while (false);
            break;
        case 125:
            sub_0000000140F6AAC0(pArg2);
            if (!sub_00000001403DB590(pArg3, nLocal1))
            {
                do
                {
                    do
                    {
#line 787 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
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
        default:
            do
            {
                do
                {
#line 790 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                    D2_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                    sub_00000001403DFA00((Object_1403DFA00*)pArg1, 6, sub_0000000140F6ABB0(pArg2));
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
        if (128 && (char)Peek(pArg2) == 125)
        {
            if (!sub_00000001403DB590(pArg3, nLocal1))
            {
                do
                {
                    do
                    {
#line 796 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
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
