// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Cursor_140479FA0;
struct Object_1403CC7A0_2;
struct Object_1403DDA60_1;
struct Object_1403DFA00;
struct Object_1403DFEA0;
struct Object_1403E0FC0;
struct Stack_140480A50;

struct Reader_14047FDE0
{
    void sub_00000001403CDAB0(Cursor_140479FA0**, Stack_140480A50*);   // 0x00000001403CDAB0
    void* _unk0x00[1];
};
bool sub_00000001403C76D0(void*, char);   // 0x00000001403C76D0
void sub_00000001403CC7A0(Object_1403CC7A0_2*, void*, void*, unsigned char);   // 0x00000001403CC7A0
void sub_00000001403CED00(void*, void*);   // 0x00000001403CED00
bool sub_00000001403DB590(void*, int);   // 0x00000001403DB590
bool sub_00000001403DC680(void*);   // 0x00000001403DC680
char Peek_1403DDA60(Object_1403DDA60_1*);   // 0x00000001403DDA60
void sub_00000001403DFA00(Object_1403DFA00*, int, void*);   // 0x00000001403DFA00
bool sub_00000001403DFEA0(Object_1403DFEA0*);   // 0x00000001403DFEA0
bool sub_00000001403E0F20(bool**);   // 0x00000001403E0F20
void* sub_00000001403E0FC0(Object_1403E0FC0*);   // 0x00000001403E0FC0

// 0x00000001403CBE60
void sub_00000001403CBE60(void* pArg1, void* pArg2, void* pArg3)
{
#line 739 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
    D2_ASSERT_TEXT(Peek_1403DDA60((Object_1403DDA60_1*)pArg2) == 123, "is.Peek() == '{'");
    sub_00000001403E0F20((bool**)pArg2);
    if (!sub_00000001403DFEA0((Object_1403DFEA0*)pArg3))
    {
        do
        {
            do
            {
#line 743 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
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
    sub_00000001403CED00(pArg1, pArg2);
    do
    {
        if (sub_00000001403DC680(pArg1))
        {
            return;
        }
    } while (false);
    if (sub_00000001403C76D0(pArg2, 125))
    {
        if (!sub_00000001403DB590(pArg3, 0))
        {
            do
            {
                do
                {
#line 750 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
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
    int nLocal1 = 0;
    for (;;)
    {
        if (Peek_1403DDA60((Object_1403DDA60_1*)pArg2) != 34)
        {
            do
            {
                do
                {
#line 756 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                    D2_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                    sub_00000001403DFA00((Object_1403DFA00*)pArg1, 4, sub_00000001403E0FC0((Object_1403E0FC0*)pArg2));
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
        sub_00000001403CC7A0((Object_1403CC7A0_2*)pArg1, pArg2, pArg3, 1);
        do
        {
            if (sub_00000001403DC680(pArg1))
            {
                return;
            }
        } while (false);
        sub_00000001403CED00(pArg1, pArg2);
        do
        {
            if (sub_00000001403DC680(pArg1))
            {
                return;
            }
        } while (false);
        if (!sub_00000001403C76D0(pArg2, 58))
        {
            do
            {
                do
                {
#line 765 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                    D2_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                    sub_00000001403DFA00((Object_1403DFA00*)pArg1, 5, sub_00000001403E0FC0((Object_1403E0FC0*)pArg2));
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
        sub_00000001403CED00(pArg1, pArg2);
        do
        {
            if (sub_00000001403DC680(pArg1))
            {
                return;
            }
        } while (false);
        ((Reader_14047FDE0*)pArg1)->sub_00000001403CDAB0((Cursor_140479FA0**)pArg2, (Stack_140480A50*)pArg3);
        do
        {
            if (sub_00000001403DC680(pArg1))
            {
                return;
            }
        } while (false);
        sub_00000001403CED00(pArg1, pArg2);
        do
        {
            if (sub_00000001403DC680(pArg1))
            {
                return;
            }
        } while (false);
        ++nLocal1;
        switch (Peek_1403DDA60((Object_1403DDA60_1*)pArg2))
        {
        case 44:
            sub_00000001403E0F20((bool**)pArg2);
            sub_00000001403CED00(pArg1, pArg2);
            do
            {
                if (sub_00000001403DC680(pArg1))
                {
                    return;
                }
            } while (false);
            break;
        case 125:
            sub_00000001403E0F20((bool**)pArg2);
            if (!sub_00000001403DB590(pArg3, nLocal1))
            {
                do
                {
                    do
                    {
#line 787 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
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
        default:
            do
            {
                do
                {
#line 790 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                    D2_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                    sub_00000001403DFA00((Object_1403DFA00*)pArg1, 6, sub_00000001403E0FC0((Object_1403E0FC0*)pArg2));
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
        if (false)
        {
            if (Peek_1403DDA60((Object_1403DDA60_1*)pArg2) == 125)
            {
            if (!sub_00000001403DB590(pArg3, nLocal1))
            {
                do
                {
                    do
                    {
#line 796 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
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
            sub_00000001403E0F20((bool**)pArg2);
            return;
        }
        }
    }
}
