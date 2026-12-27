// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "Fog/NarrowCast.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140618580;
struct Object_140618580_1;
struct Object_140F45250;
struct Object_140F45250_1;
struct Object_140F45250
{
    int n00;                            // 0x00
};
struct Object_140F45250_1
{
    int n00;                            // 0x00
};

extern unsigned char g_00000001499EFD16;   // 0x00000001499EFD16
extern unsigned char g_00000001499EFD17;   // 0x00000001499EFD17
extern unsigned char g_00000001499EFD18;   // 0x00000001499EFD18
extern unsigned char g_00000001499EFD19;   // 0x00000001499EFD19
void* sub_00000001404AA3B0(int*, int*);   // 0x00000001404AA3B0
void* sub_0000000140618580(Object_140618580*, Object_140618580_1*);   // 0x0000000140618580
void sub_0000000140F47B60(void*, void*);   // 0x0000000140F47B60
void* bcStrCopy(void*, unsigned long long, void*);   // 0x0000000143776A30
extern "C" unsigned long long strlen(const char*);

// 0x0000000140F45250
void* sub_0000000140F45250(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    int i = 0;
    int nLocal2 = 0;
    int nLocal3 = 0;
#line 682 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Lang\\src\\StrTable.cpp"
    D2_ASSERT_TEXT(nArg3 > 2, "nMaxLength > 2");
    unsigned char aLocal4[64];
    sub_0000000140F47B60(aLocal4, &pArg2);
    int nLocal5 = sub_0000000140382210((unsigned long long)((void*)strlen((const char*)aLocal4)));
    if (nLocal5)
    {
        int nLocal6 = 0;
        int nLocal7 = (nLocal5 - 1) / 3 - nArg4;
        nLocal3 = ((Object_140F45250*)sub_00000001404AA3B0(&nLocal7, &nLocal6))->n00;
        int nLocal8 = 4;
        nLocal3 = ((Object_140F45250_1*)sub_0000000140618580((Object_140618580*)(&nLocal3), (Object_140618580_1*)(&nLocal8)))->n00;
        if (nLocal3 < 0)
        {
            nLocal3 = 0;
        }
        nLocal5 -= nLocal3 * 3;
        i = nLocal5 + (nLocal5 - 1) / 3;
    }
    if (i < 1 || i >= nArg3 - 2)
    {
        return bcStrCopy(pArg1, (long long)nArg3, (void*)"*");
    }
    ((unsigned char*)pArg1)[i + 1] = 0;
    switch (nLocal3)
    {
    case 0:
        ((unsigned char*)pArg1)[i] = 0;
        break;
    case 1:
        ((unsigned char*)pArg1)[i] = g_00000001499EFD16;
        break;
    case 2:
        ((unsigned char*)pArg1)[i] = g_00000001499EFD17;
        break;
    case 3:
        ((unsigned char*)pArg1)[i] = g_00000001499EFD18;
        break;
    case 4:
        ((unsigned char*)pArg1)[i] = g_00000001499EFD19;
    }
    while (nLocal5)
    {
#line 731 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Lang\\src\\StrTable.cpp"
        D2_ASSERT_TEXT(i, "i");
        ((unsigned char*)pArg1)[--i] = aLocal4[--nLocal5];
        ++nLocal2;
        if (nLocal2 >= 3)
        {
            nLocal2 = 0;
            if (i > 0)
            {
                --i;
                ((unsigned char*)pArg1)[i] = 44;
            }
        }
    }
}
