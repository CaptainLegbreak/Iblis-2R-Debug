// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143533F60;
struct Object_143533F60_1;
struct Object_143533F60_2;
struct Object_143533F60
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x5];
    unsigned char n06;                  // 0x06
};
struct Object_143533F60_1
{
    unsigned char n00;                  // 0x00
};
struct Object_143533F60_2
{
    unsigned char n00;                  // 0x00
};

void sub_00000001403EAB10(void*);   // 0x00000001403EAB10
void* sub_0000000143534490(void*, void*, void*);   // 0x0000000143534490
// iblis: differs the result is used here

// 0x0000000143533F60
int sub_0000000143533F60(unsigned long long nArg1, unsigned int nArg2, Object_143533F60_1* pArg3)
{
    if (nArg2 > 38)
    {
        unsigned long long nLocal1 = nArg1 + 6;
        void* pLocal2 = sub_0000000143534490((void*)nLocal1, (void*)(unsigned long long)(nArg2 - 6), &pArg3->n00);
        if (false)
        {
            sub_00000001403EAB10(&pLocal2);
        }
#line 154 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\type_ops.cpp"
        D2_ASSERT_TEXT(pLocal2 == (void*)32, "bytesWritten == FilenameLen");
        ((Object_143533F60*)nArg1)->n00 = ((Object_143533F60_2*)nLocal1)->n00;
        ++nArg1;
        ++nLocal1;
        ((Object_143533F60*)nArg1)->n00 = ((Object_143533F60_2*)nLocal1)->n00;
        ++nArg1;
        ++nLocal1;
        ((Object_143533F60*)nArg1)->n00 = 47;
        ++nArg1;
        ((Object_143533F60*)nArg1)->n00 = ((Object_143533F60_2*)nLocal1)->n00;
        ++nArg1;
        ++nLocal1;
        ((Object_143533F60*)nArg1)->n00 = ((Object_143533F60_2*)nLocal1)->n00;
        ++nArg1;
        ++nLocal1;
        ((Object_143533F60*)nArg1)->n00 = 47;
        ++nArg1;
    }
    else
    {
        if (nArg2 > 0)
        {
            ((unsigned char*)((void*)nArg1))[0] = 0;
        }
    }
    return 38;
}
