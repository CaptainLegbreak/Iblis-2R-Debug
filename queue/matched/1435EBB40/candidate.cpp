// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1435EBB40;
struct Object_1435EBB40_1;
struct Object_1435EBB40
{
    unsigned char n00;                  // 0x00
};
struct Object_1435EBB40_1
{
    unsigned char n00;                  // 0x00
};

bool bcIsPrint(unsigned int);   // 0x00000001435EC9D0
bool bcToHexChar(int, unsigned char);   // 0x0000000143776E00

// 0x00000001435EBB40
int sub_00000001435EBB40(void* pArg1, unsigned int nArg2, unsigned long long nArg3, void* pArg4)
{
    if (!nArg2)
    {
        return (int)(long long)((char*)pArg4 - nArg3) * 2 + 3;
    }
    void* pLocal1 = &((char*)pArg1)[nArg2];
    unsigned char nLocal2 = 0;
    unsigned long long nLocal3 = (unsigned long long)pArg1;
    while ((void*)nArg3 < pArg4 && (void*)nLocal3 < pLocal1)
    {
        unsigned int nLocal4 = ((Object_1435EBB40*)nArg3)->n00;
        ++nArg3;
        if (bcIsPrint(nLocal4) && nLocal4 != 58 && nLocal4 != 47 && nLocal4 != 35)
        {
            if (nLocal2)
            {
                ((Object_1435EBB40_1*)nLocal3)->n00 = 35;
                ++nLocal3;
                nLocal2 = 0;
            }
            ((Object_1435EBB40_1*)nLocal3)->n00 = *(unsigned char*)((char*)&nLocal4 + 0);
            ++nLocal3;
        }
        else
        {
            if (!nLocal2)
            {
                ((Object_1435EBB40_1*)nLocal3)->n00 = 35;
                ++nLocal3;
                nLocal2 = 1;
            }
            if ((void*)(nLocal3 + 1) >= pLocal1)
            {
                break;
            }
            ((Object_1435EBB40_1*)nLocal3)->n00 = (unsigned char)bcToHexChar((nLocal4 & 240) >> 4, 0);
            ++nLocal3;
            ((Object_1435EBB40_1*)nLocal3)->n00 = (unsigned char)bcToHexChar(nLocal4 & 15, 0);
            ++nLocal3;
        }
    }
    if ((void*)nLocal3 < pLocal1 && nLocal2)
    {
        ((Object_1435EBB40_1*)nLocal3)->n00 = 35;
        ++nLocal3;
    }
#line 244 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\file_manifest\\path_utils.cpp"
    D2_ASSERT_TEXT((void*)nLocal3 > pArg1, "out > dst");
    if ((void*)nLocal3 < pLocal1)
    {
        ((Object_1435EBB40_1*)nLocal3)->n00 = 0;
    }
    else
    {
        --nLocal3;
        ((Object_1435EBB40_1*)nLocal3)->n00 = 0;
    }
    return (int)(nLocal3 - (long long)pArg1);
}
