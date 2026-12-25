// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1403DFA00;
struct Object_1403E0FC0;

bool sub_00000001403C76D0(void*, unsigned char);   // 0x00000001403C76D0
void sub_00000001403CEC70(void*);   // 0x00000001403CEC70
bool sub_00000001403DC680(void*);   // 0x00000001403DC680
char Peek(void*);   // 0x00000001403DDA60
void sub_00000001403DFA00(Object_1403DFA00*, int, void*);   // 0x00000001403DFA00
bool sub_00000001403E0F20(bool**);   // 0x00000001403E0F20
void* sub_00000001403E0FC0(Object_1403E0FC0*);   // 0x00000001403E0FC0

// 0x00000001403CED00
void sub_00000001403CED00(void* pArg1, void* pArg2)
{
    sub_00000001403CEC70(pArg2);
    if (false)
    {
        while (sub_00000001403C76D0(pArg2, 47))
        {
            if (sub_00000001403C76D0(pArg2, 42))
            {
                while (true)
                {
                    if (!Peek(pArg2))
                    {
                        do
                        {
                            do
                            {
#line 717 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                                D2_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                                sub_00000001403DFA00((Object_1403DFA00*)pArg1, 17, sub_00000001403E0FC0((Object_1403E0FC0*)pArg2));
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
                        if (sub_00000001403C76D0(pArg2, 42))
                        {
                            if (sub_00000001403C76D0(pArg2, 47))
                            {
                                break;
                            }
                        }
                        else
                        {
                            sub_00000001403E0F20((bool**)pArg2);
                        }
                    }
                }
            }
            else
            {
                if (sub_00000001403C76D0(pArg2, 47))
                {
                    while (Peek(pArg2) && (char)sub_00000001403E0F20((bool**)pArg2) != 10)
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
                            sub_00000001403DFA00((Object_1403DFA00*)pArg1, 17, sub_00000001403E0FC0((Object_1403E0FC0*)pArg2));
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
            sub_00000001403CEC70(pArg2);
        }
    }
}
