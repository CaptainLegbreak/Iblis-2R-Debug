// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1437DD0F0;
struct Object_1437DD0F0_1;
struct Object_1437DD0F0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
};
struct Object_1437DD0F0_1
{
    unsigned char n00;                  // 0x00
};


// 0x00000001437DD0F0
void sub_00000001437DD0F0(void* dest, unsigned long long destLen, void* data, unsigned long long dataLen, unsigned char nArg5)
{
#line 759 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\SStr.cpp"
    D2_ASSERT_TEXT(dest, "dest");
#line 760 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\SStr.cpp"
    D2_ASSERT_TEXT(destLen, "destLen");
#line 761 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\SStr.cpp"
    D2_ASSERT_TEXT(data, "data");
#line 762 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\SStr.cpp"
    D2_ASSERT_TEXT(dataLen, "dataLen");
    if (dest && destLen && data && dataLen)
    {
        unsigned long long nLocal1 = 0;
        unsigned long long nLocal2 = 0;
        unsigned long long nLocal3 = (long long)(nArg5 ? 3 : 2);
        for (; nLocal1 < dataLen && (char*)(void*)nLocal2 + nLocal3 + -1 < (void*)destLen; ++nLocal1, nLocal2 += nLocal3)
        {
            ((Object_1437DD0F0*)((char*)dest + nLocal2))->n00 = ((unsigned char*)((void*)"0123456789abcdef"))[((Object_1437DD0F0_1*)((char*)data + nLocal1))->n00 >> 4];
            ((Object_1437DD0F0*)((char*)dest + nLocal2))->n01 = ((unsigned char*)((void*)"0123456789abcdef"))[((Object_1437DD0F0_1*)((char*)data + nLocal1))->n00 & 15];
            if (nArg5)
            {
                ((Object_1437DD0F0*)((char*)dest + nLocal2))->n02 = 32;
            }
        }
        if (nLocal2 < destLen)
        {
            ((Object_1437DD0F0*)((char*)dest + nLocal2))->n00 = 0;
            return;
        }
        *(unsigned char*)((char*)((char*)dest + destLen) + -1) = 0;
    }
}
