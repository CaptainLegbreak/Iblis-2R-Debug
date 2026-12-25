// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142A3F740;
struct Object_142A3F740
{
    unsigned char n00;                  // 0x00
};

void sub_000000014041A880(void*);   // 0x000000014041A880
void sub_0000000142A477E0(void*, bool*);   // 0x0000000142A477E0
void sub_0000000142A47AD0(void*, int);   // 0x0000000142A47AD0
int sub_0000000142A47B40(void*);   // 0x0000000142A47B40
int sub_0000000142A47B60(void*);   // 0x0000000142A47B60

// 0x0000000142A3F740
void sub_0000000142A3F740(void* pArg1, unsigned long long nArg2, unsigned int nArg3)
{
    if (false)
    {
        sub_000000014041A880(&nArg3);
    }
#line 1123 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsCore\\0.1.3a\\src\\bsDataStore.cpp"
    D2_ASSERT_TEXT((unsigned int)(sub_0000000142A47B40(pArg1) << 1) < nArg3, "(Size() * 2) < hexServerDataSize");
    sub_0000000142A47AD0(pArg1, 0);
    while ((unsigned int)sub_0000000142A47B60(pArg1) < (unsigned int)sub_0000000142A47B40(pArg1))
    {
        bool nLocal1;
        sub_0000000142A477E0(pArg1, &nLocal1);
        unsigned char nLocal2 = (unsigned char)(nLocal1 >> 4 & 15);
        int nLocal3;
        if (nLocal2 < 10)
        {
            nLocal3 = nLocal2 + 48;
        }
        else
        {
            nLocal3 = nLocal2 + 55;
        }
        ((Object_142A3F740*)nArg2)->n00 = *(unsigned char*)((char*)&nLocal3 + 0);
        ++nArg2;
        nLocal2 = (unsigned char)(nLocal1 & 15);
        int nLocal4;
        if (nLocal2 < 10)
        {
            nLocal4 = nLocal2 + 48;
        }
        else
        {
            nLocal4 = nLocal2 + 55;
        }
        ((Object_142A3F740*)nArg2)->n00 = *(unsigned char*)((char*)&nLocal4 + 0);
        ++nArg2;
    }
    ((Object_142A3F740*)nArg2)->n00 = 0;
    ++nArg2;
}
