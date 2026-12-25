// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_1435DCCF0;
struct Object_1435DCCF0_1;
struct Object_1435DCCF0_2;
struct Object_1435DCCF0_3;
struct Object_1435DCCF0_4;
struct Object_1435DCCF0
{
    char _unk0x00[0x1C];
    char n1C;                           // 0x1C
    unsigned char n1D;                  // 0x1D
    unsigned char n1E;                  // 0x1E
    char _unk0x1F[0x1];
    int n20;                            // 0x20
    char _unk0x24[0xC];
    int n30;                            // 0x30
    int n34;                            // 0x34
    unsigned int n38;                   // 0x38
    char _unk0x3C[0xC];
    void* p48;                          // 0x48
    char _unk0x50[0x8];
    void* p58;                          // 0x58
};
struct Object_1435DCCF0_1
{
    unsigned int n00;                   // 0x00
};
struct Object_1435DCCF0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1435DCCF0_3
{
    void* p00;                          // 0x00
};
struct Object_1435DCCF0_4
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140344000(void*, void*);   // 0x0000000140344000
bool sub_00000001435DE240(void*, int);   // 0x00000001435DE240
extern "C" int memcmp(const void*, const void*, unsigned long long);

// 0x00000001435DCCF0
bool sub_00000001435DCCF0(Object_1435DCCF0* pArg1, void* pArg2, unsigned char nArg3, unsigned int nArg4, void* pArg5, void* pArg6)
{
#line 577 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_index.cpp"
    D2_ASSERT_TEXT(pArg1->p48, "m_tableData");
    if (!nArg4)
    {
        return false;
    }
    unsigned int nLocal1 = 0;
    int nLocal2 = pArg1->n1E;
    int nLocal3 = nArg3;
    unsigned int nLocal4 = ((Object_1435DCCF0_1*)sub_0000000140344000(&nLocal3, &nLocal2))->n00;
    unsigned int nLocal5 = 0;
    for (; nLocal5 < pArg1->n38; ++nLocal5)
    {
        Object_1435DCCF0_2* pLocal6 = (Object_1435DCCF0_2*)((long long*)pArg2)[nLocal1];
        void* pLocal7 = (char*)pArg1->p48 + (nLocal5 * pArg1->n1E);
        int nLocal8 = memcmp(&pLocal6->n00, pLocal7, (unsigned long long)nLocal4);
        if (nLocal8 > 0)
        {
            continue;
        }
        E8 nLocal9 = (E8)(unsigned char)sub_00000001435DE240(pArg1, nLocal5);
        if (nLocal9 != E8())
        {
            return *(bool*)&nLocal9;
        }
        int nLocal10 = pArg1->n20 - nLocal5 * pArg1->n34;
        unsigned int nLocal11 = ((Object_1435DCCF0_1*)sub_0000000140344000(&nLocal10, &pArg1->n34))->n00;
        unsigned char nLocal12 = 0;
        unsigned int nLocal13 = 0;
        while (nLocal13 < nLocal11)
        {
            unsigned long long nLocal14 = (unsigned long long)((char*)pArg1->p58 + (nLocal13 * pArg1->n30));
            nLocal8 = memcmp((const void*)nLocal14, &pLocal6->n00, (unsigned long long)nLocal4);
            if (nLocal8 < 0)
            {
                ++nLocal13;
                continue;
            }
            if (nLocal8 > 0)
            {
                ((long long*)pArg6)[nLocal1] = 0;
                ((unsigned char*)pArg5)[nLocal1] = 0;
            }
            else
            {
#line 623 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_index.cpp"
                D2_ASSERT_TEXT(!nLocal8, "cmpResult == 0");
                ((unsigned char*)pArg5)[nLocal1] = 1;
                nLocal14 += (unsigned long long)(unsigned int)pArg1->n1E;
                nLocal14 += (unsigned long long)(unsigned int)pArg1->n1D;
                Object_1435DCCF0_3* pLocal15 = (Object_1435DCCF0_3*)((void**)pArg6 + nLocal1);
                pLocal15->p00 = 0;
                char nLocal16 = (char)(pArg1->n1C - 1);
                for (; nLocal16 >= 0; --nLocal16)
                {
                    pLocal15->p00 = (void*)((long long)pLocal15->p00 | (unsigned long long)(unsigned int)((Object_1435DCCF0_4*)nLocal14)->n00 << (nLocal16 << 3));
                    ++nLocal14;
                }
                ++nLocal13;
            }
            ++nLocal1;
            if (nLocal1 == nArg4)
            {
                return false;
            }
            pLocal6 = (Object_1435DCCF0_2*)((long long*)pArg2)[nLocal1];
            nLocal8 = memcmp(&pLocal6->n00, pLocal7, (unsigned long long)nLocal4);
            if (nLocal8 > 0)
            {
                nLocal12 = 1;
                break;
            }
        }
        if (!nLocal12)
        {
            break;
        }
    }
    for (; nLocal1 < nArg4; ++nLocal1)
    {
        ((long long*)pArg6)[nLocal1] = 0;
        ((unsigned char*)pArg5)[nLocal1] = 0;
    }
    return false;
}
