// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142A257C0;
struct Object_142A3B2D0;
struct Object_142A3B760;
struct Object_142A3D470;
struct Object_142A3AE10;
struct Object_142A3AE10_1;
struct Object_142A3AE10_2;
struct Object_142A3AE10_3;
struct Object_142A3AE10_4;
struct Object_142A3AE10
{
    char _unk0x00[0x14];
    unsigned int n14;                   // 0x14
    int n18;                            // 0x18
    char _unk0x1C[0xC];
    Object_142A3AE10_1* p28;            // 0x28
};
struct Object_142A3AE10_1
{
    char _unk0x00[0x10];
    unsigned short n10;                 // 0x10
};
struct Object_142A3AE10_2
{
    unsigned int n00;                   // 0x00
};
struct Object_142A3AE10_3
{
    unsigned char n00;                  // 0x00
};
struct Object_142A3AE10_4
{
    char n00;                           // 0x00
};

void* sub_0000000140344000(void*, void*);   // 0x0000000140344000
bool sub_0000000142A257C0(Object_142A257C0*);   // 0x0000000142A257C0
void sub_0000000142A3B2D0(Object_142A3B2D0*);   // 0x0000000142A3B2D0
void* sub_0000000142A3B760(Object_142A3B760*);   // 0x0000000142A3B760
bool sub_0000000142A3D470(Object_142A3D470*);   // 0x0000000142A3D470

// 0x0000000142A3AE10
void* sub_0000000142A3AE10(Object_142A3AE10* pArg1, void* pszVal, int nArg3)
{
#line 420 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsCore\\0.1.3a\\src\\bsDataChain.cpp"
    D2_ASSERT_TEXT(sub_0000000142A257C0((Object_142A257C0*)pArg1), "IsFinal()");
#line 421 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsCore\\0.1.3a\\src\\bsDataChain.cpp"
    D2_ASSERT_TEXT(pszVal, "pszVal != NULL");
    if (!pszVal || !nArg3)
    {
        return 0;
    }
    if (!sub_0000000142A3D470((Object_142A3D470*)pArg1))
    {
        return 0;
    }
    sub_0000000142A3B2D0((Object_142A3B2D0*)pArg1);
    int nLocal2 = nArg3 - 1;
    unsigned long long nLocal1 = (unsigned long long)pszVal;
    while (pArg1->p28 && nLocal2)
    {
        unsigned long long nLocal3 = (unsigned long long)((char*)pArg1->p28 + 18 + (unsigned long long)pArg1->n14);
        int nLocal4 = pArg1->p28->n10 - pArg1->n14;
        void* pLocal5 = (void*)(nLocal3 + (unsigned long long)((Object_142A3AE10_2*)sub_0000000140344000(&nLocal4, &nLocal2))->n00);
        while ((void*)nLocal3 != pLocal5)
        {
            ++pArg1->n14;
            --nLocal2;
            unsigned char nLocal6 = ((Object_142A3AE10_3*)nLocal3)->n00;
            ++nLocal3;
            ((Object_142A3AE10_4*)nLocal1)->n00 = (char)nLocal6;
            int nLocal7 = ((Object_142A3AE10_4*)nLocal1)->n00;
            ++nLocal1;
            if (!nLocal7)
            {
                break;
            }
        }
        if (!(char)(*(unsigned char*)((char*)((void*)nLocal1) + -1)))
        {
            break;
        }
        if (!nLocal2)
        {
            ((Object_142A3AE10_4*)nLocal1)->n00 = 0;
            break;
        }
        pArg1->p28 = (Object_142A3AE10_1*)sub_0000000142A3B760((Object_142A3B760*)pArg1);
        pArg1->n14 = 0;
    }
    pArg1->n18 = (int)(nLocal1 - (long long)pszVal) + pArg1->n18;
    return (void*)(nLocal1 - (long long)pszVal);
}
