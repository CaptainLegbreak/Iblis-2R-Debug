// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1403DFA00;
struct Object_1403E0FC0;

bool sub_00000001403C76D0(void*, unsigned char);   // 0x00000001403C76D0
int sub_00000001403C8290(void*, unsigned int);   // 0x00000001403C8290
int sub_00000001403CA3C0(Object_1403DFA00*, void*, void*);   // 0x00000001403CA3C0
void sub_00000001403CEC50(void*, void*);   // 0x00000001403CEC50
bool sub_00000001403CF100(void*, void*);   // 0x00000001403CF100
bool sub_00000001403CFA30(void*, void*);   // 0x00000001403CFA30
bool sub_00000001403DC680(void*);   // 0x00000001403DC680
char Peek(void*);   // 0x00000001403DDA60
int sub_00000001403DEA80(void*, unsigned char);   // 0x00000001403DEA80
void sub_00000001403DFA00(Object_1403DFA00*, int, void*);   // 0x00000001403DFA00
bool sub_00000001403E0F20(bool**);   // 0x00000001403E0F20
void* sub_00000001403E0FC0(Object_1403E0FC0*);   // 0x00000001403E0FC0

// 0x00000001403CCB60
void sub_00000001403CCB60(void* pArg1, void* pArg2, void* pArg3)
{
    for (;;)
    {
        if (true)
        {
            sub_00000001403CEC50(pArg2, pArg3);
        }
        char nLocal1 = Peek(pArg2);
        if (nLocal1 == 92)
        {
            void* pLocal2 = sub_00000001403E0FC0((Object_1403E0FC0*)pArg2);
            sub_00000001403E0F20((bool**)pArg2);
            char nLocal3 = Peek(pArg2);
            if (true && (char)((unsigned char*)((void*)""))[(unsigned char)nLocal3])
            {
                sub_00000001403E0F20((bool**)pArg2);
                sub_00000001403DEA80(pArg3, ((unsigned char*)((void*)""))[(unsigned char)nLocal3]);
            }
            else
            {
                if (nLocal3 == 117)
                {
                    sub_00000001403E0F20((bool**)pArg2);
                    unsigned int nLocal4 = sub_00000001403CA3C0((Object_1403DFA00*)pArg1, pArg2, pLocal2);
                    do
                    {
                        if (sub_00000001403DC680(pArg1))
                        {
                            return;
                        }
                    } while (false);
                    if (nLocal4 >= 0xD800 && nLocal4 <= 0xDBFF)
                    {
                        if (!sub_00000001403C76D0(pArg2, 92) || !sub_00000001403C76D0(pArg2, 117))
                        {
                            do
                            {
                                do
                                {
#line 1023 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                                    D2_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                                    sub_00000001403DFA00((Object_1403DFA00*)pArg1, 9, pLocal2);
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
                        unsigned int nLocal5 = sub_00000001403CA3C0((Object_1403DFA00*)pArg1, pArg2, pLocal2);
                        do
                        {
                            if (sub_00000001403DC680(pArg1))
                            {
                                return;
                            }
                        } while (false);
                        if (nLocal5 < 0xDC00 || nLocal5 > 0xDFFF)
                        {
                            do
                            {
                                do
                                {
#line 1027 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                                    D2_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                                    sub_00000001403DFA00((Object_1403DFA00*)pArg1, 9, pLocal2);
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
                        nLocal4 = (nLocal4 - 0xD800 << 10 | nLocal5 - 0xDC00) + 0x10000;
                    }
                    sub_00000001403C8290(pArg3, nLocal4);
                }
                else
                {
                    do
                    {
                        do
                        {
#line 1033 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                            D2_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                            sub_00000001403DFA00((Object_1403DFA00*)pArg1, 10, pLocal2);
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
        }
        else
        {
            if (nLocal1 == 34)
            {
                sub_00000001403E0F20((bool**)pArg2);
                sub_00000001403DEA80(pArg3, 0);
                return;
            }
            else
            {
                if ((unsigned int)nLocal1 < 32)
                {
                    if (!nLocal1)
                    {
                        do
                        {
                            do
                            {
#line 1042 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                                D2_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                                sub_00000001403DFA00((Object_1403DFA00*)pArg1, 11, sub_00000001403E0FC0((Object_1403E0FC0*)pArg2));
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
                        do
                        {
                            do
                            {
#line 1044 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                                D2_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                                sub_00000001403DFA00((Object_1403DFA00*)pArg1, 12, sub_00000001403E0FC0((Object_1403E0FC0*)pArg2));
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
                else
                {
                    void* pLocal6 = sub_00000001403E0FC0((Object_1403E0FC0*)pArg2);
                    if (false ? !sub_00000001403CFA30(pArg2, pArg3) : !sub_00000001403CF100(pArg2, pArg3))
                    {
                        do
                        {
                            do
                            {
#line 1051 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                                D2_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                                sub_00000001403DFA00((Object_1403DFA00*)pArg1, 12, pLocal6);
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
            }
        }
    }
}
