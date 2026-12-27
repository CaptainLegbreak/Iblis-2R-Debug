// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1437DEB60;
struct Object_1437DD680;
struct Object_1437DD680_1;
struct Object_1437DD680
{
    char n00;                           // 0x00
};
struct Object_1437DD680_1
{
    long long _unk0x00[10];
};

extern Object_1437DEB60 g_000000014B089520[];   // 0x000000014B089520
int sub_00000001437DD9C0(char*);   // 0x00000001437DD9C0
void sub_00000001437DEB60();   // 0x00000001437DEB60
double sub_00000001437E1190(double, int);   // 0x00000001437E1190

// 0x00000001437DD680
float sub_00000001437DD680(unsigned long long string)
{
#line 653 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\SStr.cpp"
    D2_ASSERT_TEXT(string, "string");
    sub_00000001437DEB60();
    int negative = ((Object_1437DD680*)string)->n00 == 45;
    if (negative)
    {
        ++string;
    }
    double result = 0.0f;
    void* last = (void*)string;
    unsigned int whole = ((Object_1437DD680*)string)->n00 - 48;
    if (whole < 10)
    {
        ++string;
        for (;;)
        {
            unsigned int nLocal5 = ((Object_1437DD680*)string)->n00 - 48;
            if (nLocal5 < 10)
            {
                ++string;
                whole = whole * 10 + nLocal5;
                if (whole >= 0x19999999)
                {
                    result = result * sub_00000001437E1190(10.0, (int)(string - (long long)last)) + (double)whole;
                    whole = 0;
                    last = (void*)string;
                }
            }
            else
            {
                break;
            }
        }
    }
    else
    {
        whole = 0;
    }
    if (result != 0.0)
    {
        result = result * sub_00000001437E1190(10.0, (int)(string - (long long)last)) + (double)whole;
    }
    else
    {
        result = (double)whole;
    }
    if (((Object_1437DD680*)string)->n00 == 46)
    {
        ++string;
        int level = 0;
        for (; ; ++level)
        {
            unsigned int nLocal7 = ((Object_1437DD680*)string)->n00 - 48;
            if (nLocal7 < 10)
            {
                ++string;
                if (level >= 20)
                {
                    double fLocal8 = (double)nLocal7;
                    result += fLocal8 * sub_00000001437E1190(10.0, -1 - level);
                }
                else
                {
                    result += ((double*)((Object_1437DD680_1*)g_000000014B089520 + level))[nLocal7];
                }
            }
            else
            {
                break;
            }
        }
    }
    if (((Object_1437DD680*)string)->n00 == 101 || ((Object_1437DD680*)string)->n00 == 69)
    {
        ++string;
        if (((Object_1437DD680*)string)->n00 == 43)
        {
            ++string;
        }
        result *= sub_00000001437E1190(10.0, sub_00000001437DD9C0((char*)string));
    }
    return negative ? (float)(-result) : (float)result;
}
