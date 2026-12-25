// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1435EB800;
struct Object_1435EB800_1;
struct Object_1435EB800
{
    char n00;                           // 0x00
};
struct Object_1435EB800_1
{
    unsigned char n00;                  // 0x00
};

int sub_00000001404CC470(int);   // 0x00000001404CC470
int sub_00000001435A87F0(int, int);   // 0x00000001435A87F0
bool sub_00000001435A8830(unsigned int);   // 0x00000001435A8830
bool sub_00000001435EB4A0(char);   // 0x00000001435EB4A0

// 0x00000001435EB800
unsigned char sub_00000001435EB800(void* pArg1, unsigned int nArg2, unsigned long long nArg3, unsigned long long nArg4, unsigned char nArg5)
{
    void* pLocal1 = &((char*)pArg1)[nArg2];
    bool nLocal2 = 0;
    unsigned long long nLocal3 = (unsigned long long)pArg1;
    while (((Object_1435EB800*)nArg3)->n00 && nArg3 < nArg4 && (void*)nLocal3 < pLocal1)
    {
        char nLocal4 = ((Object_1435EB800*)nArg3)->n00;
        ++nArg3;
        if (nLocal4 == 35)
        {
            nLocal2 = !nLocal2;
            nLocal4 = ((Object_1435EB800*)nArg3)->n00;
            ++nArg3;
            if (!nLocal4 || sub_00000001435EB4A0(nLocal4) || nArg3 >= nArg4)
            {
                break;
            }
        }
        else
        {
            if (!nLocal2 && sub_00000001435EB4A0(nLocal4))
            {
                break;
            }
        }
        if (nLocal2)
        {
            if (!sub_00000001435A8830(((Object_1435EB800*)nArg3)->n00))
            {
                break;
            }
            int nLocal5 = ((Object_1435EB800*)nArg3)->n00;
            ((Object_1435EB800_1*)nLocal3)->n00 = (unsigned char)sub_00000001435A87F0(nLocal4, nLocal5);
            ++nLocal3;
            ++nArg3;
        }
        else
        {
            if (nArg5)
            {
                ((Object_1435EB800_1*)nLocal3)->n00 = (unsigned char)sub_00000001404CC470(nLocal4);
                ++nLocal3;
            }
            else
            {
                ((Object_1435EB800_1*)nLocal3)->n00 = (unsigned char)nLocal4;
                ++nLocal3;
            }
        }
    }
    unsigned long long nLocal6 = nLocal3 - (long long)pArg1;
#line 191 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\file_manifest\\path_utils.cpp"
    D2_ASSERT_TEXT(nLocal6 < 255, "bytesWritten < 0xff");
    return (unsigned char)(*(unsigned char*)((char*)&nLocal6 + 0));
}
