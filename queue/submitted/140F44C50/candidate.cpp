// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "Fog/NarrowCast.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140F44C50;
struct Object_140F44C50
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140F47AA0(void*, int*);   // 0x0000000140F47AA0
void* bcStrCopy(void*, unsigned long long, void*);   // 0x0000000143776A30
extern "C" unsigned long long strlen(const char*);

// 0x0000000140F44C50
void* sub_0000000140F44C50(unsigned long long nArg1, int nArg2, int nArg3)
{
    int i = 0;
    int nLocal2 = 0;
#line 549 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Lang\\src\\StrTable.cpp"
    D2_ASSERT_TEXT(nArg3 > 2, "nMaxLength > 2");
    if (nArg2 < 0)
    {
        ((Object_140F44C50*)nArg1)->n00 = 45;
        ++nArg1;
        --nArg3;
        nArg2 = -nArg2;
    }
    unsigned char aLocal3[64];
    sub_0000000140F47AA0(aLocal3, &nArg2);
    int nLocal4 = sub_0000000140382210((unsigned long long)((void*)strlen((const char*)aLocal3)));
    if (nLocal4)
    {
        i = nLocal4 + (nLocal4 - 1) / 3;
    }
    if (i < 1 || i >= nArg3 - 1)
    {
        return bcStrCopy((void*)nArg1, (long long)nArg3, (void*)"*");
    }
    ((unsigned char*)((void*)nArg1))[i] = 0;
    while (nLocal4)
    {
#line 573 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Lang\\src\\StrTable.cpp"
        D2_ASSERT_TEXT(i, "i");
        ((unsigned char*)((void*)nArg1))[--i] = aLocal3[--nLocal4];
        ++nLocal2;
        if (nLocal2 >= 3 && strlen((const char*)aLocal3) > 3)
        {
            nLocal2 = 0;
            if (i > 0)
            {
                --i;
                ((unsigned char*)((void*)nArg1))[i] = 44;
            }
        }
    }
}
