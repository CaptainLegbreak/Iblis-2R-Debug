// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1437DEB60;
struct Object_1437DD340;
struct Object_1437DD340_1;
struct Object_1437DD340
{
    char n00;                           // 0x00
};
struct Object_1437DD340_1
{
    void* _unk0x00[10];
};

extern Object_1437DEB60 g_000000014B089520[];   // 0x000000014B089520
int sub_00000001437DD9C0(char*);   // 0x00000001437DD9C0
void sub_00000001437DEB60();   // 0x00000001437DEB60
double sub_00000001437E1190(double, int);   // 0x00000001437E1190

// 0x00000001437DD340
double sub_00000001437DD340(unsigned long long string)
{
#line 641 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\SStr.cpp"
    D2_ASSERT_TEXT(string, "string");
    sub_00000001437DEB60();
    int nLocal2 = ((Object_1437DD340*)string)->n00 == 45;
    if (nLocal2)
    {
        ++string;
    }
    double fLocal1 = 0.0f;
    void* pLocal3 = (void*)string;
    unsigned int nLocal4 = ((Object_1437DD340*)string)->n00 - 48;
    if (nLocal4 < 10)
    {
        ++string;
        for (;;)
        {
            unsigned int nLocal5 = ((Object_1437DD340*)string)->n00 - 48;
            if (nLocal5 < 10)
            {
                ++string;
                nLocal4 = nLocal4 * 10 + nLocal5;
                if (nLocal4 >= 0x19999999)
                {
                    fLocal1 = fLocal1 * sub_00000001437E1190(10.0, (int)(string - (long long)pLocal3)) + (double)nLocal4;
                    nLocal4 = 0;
                    pLocal3 = (void*)string;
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
        nLocal4 = 0;
    }
    if (fLocal1 != 0.0)
    {
        fLocal1 = fLocal1 * sub_00000001437E1190(10.0, (int)(string - (long long)pLocal3)) + (double)nLocal4;
    }
    else
    {
        fLocal1 = (double)nLocal4;
    }
    if (((Object_1437DD340*)string)->n00 == 46)
    {
        ++string;
        int nLocal6 = 0;
        for (; ; ++nLocal6)
        {
            unsigned int nLocal7 = ((Object_1437DD340*)string)->n00 - 48;
            if (nLocal7 < 10)
            {
                ++string;
                if (nLocal6 >= 20)
                {
                    fLocal1 += (double)nLocal7 * sub_00000001437E1190(10.0, -1 - nLocal6);
                }
                else
                {
                    fLocal1 += ((double*)((Object_1437DD340_1*)g_000000014B089520 + nLocal6))[nLocal7];
                }
            }
            else
            {
                break;
            }
        }
    }
    if (((Object_1437DD340*)string)->n00 == 101 || ((Object_1437DD340*)string)->n00 == 69)
    {
        ++string;
        if (((Object_1437DD340*)string)->n00 == 43)
        {
            ++string;
        }
        fLocal1 *= sub_00000001437E1190(10.0, sub_00000001437DD9C0((char*)string));
    }
    return nLocal2 ? -fLocal1 : fLocal1;
}
