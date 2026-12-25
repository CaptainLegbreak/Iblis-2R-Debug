// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1435A6C90;
struct Object_1435A6C90
{
    unsigned char n00;                  // 0x00
};

void sub_00000001435A7B70(void*);   // 0x00000001435A7B70
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435A6C90
void* sub_00000001435A6C90(unsigned long long nArg1, unsigned long long nArg2)
{
    if (false)
    {
        sub_00000001435A7B70(&nArg2);
    }
    while (((Object_1435A6C90*)nArg1)->n00 != 255)
    {
        unsigned char nLocal1 = ((Object_1435A6C90*)nArg1)->n00;
        ++nArg1;
        if ((char*)(void*)nArg1 + nLocal1 + 5 > (void*)nArg2)
        {
            if (true)
            {
                LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\file_manifest\\file_manifest_reader.cpp", 40, "Detected corrupt file manifest. Node too short to contain component and value.");
            }
            return 0;
        }
        nArg1 += (unsigned long long)(unsigned int)nLocal1;
    }
#line 44 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\file_manifest\\file_manifest_reader.cpp"
    D2_ASSERT_TEXT(((Object_1435A6C90*)nArg1)->n00 == 255, "*node == 0xff");
    ++nArg1;
    return (void*)nArg1;
}
