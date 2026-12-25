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
struct Object_142A3B040;
struct Object_142A3B040_1;
struct Object_142A3B040_2;
struct Object_142A3B040_3;
struct Object_142A3B040_4;
struct Object_142A3B040
{
    char _unk0x00[0x14];
    unsigned int n14;                   // 0x14
    char _unk0x18[0x10];
    Object_142A3B040_2* p28;            // 0x28
};
struct Object_142A3B040_1
{
    long long _unk0x00[4094];
};
struct Object_142A3B040_2
{
    char _unk0x00[0x10];
    unsigned short n10;                 // 0x10
};
struct Object_142A3B040_3
{
    unsigned char n00;                  // 0x00
};
struct Object_142A3B040_4
{
    char n00;                           // 0x00
};

void* sub_00000001403FEA90(void*, void*);   // 0x00000001403FEA90
bool sub_0000000142A257C0(Object_142A257C0*);   // 0x0000000142A257C0
void sub_0000000142A3B2D0(Object_142A3B2D0*);   // 0x0000000142A3B2D0
void* sub_0000000142A3B760(Object_142A3B760*);   // 0x0000000142A3B760
bool sub_0000000142A3D470(Object_142A3D470*);   // 0x0000000142A3D470

// 0x0000000142A3B040
void sub_0000000142A3B040(Object_142A3B040* pArg1, void* pString)
{
#line 476 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsCore\\0.1.3a\\src\\bsDataChain.cpp"
    D2_ASSERT_TEXT(sub_0000000142A257C0((Object_142A257C0*)pArg1), "IsFinal()");
#line 477 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsCore\\0.1.3a\\src\\bsDataChain.cpp"
    D2_ASSERT_TEXT(pString, "pString");
    if (!sub_0000000142A3D470((Object_142A3D470*)pArg1))
    {
        return;
    }
    sub_0000000142A3B2D0((Object_142A3B2D0*)pArg1);
    while (pArg1->p28)
    {
        Object_142A3B040_1 tLocal2;
        unsigned long long nLocal1 = (unsigned long long)(&tLocal2);
        unsigned long long nLocal3 = (unsigned long long)((char*)pArg1->p28 + 18 + (unsigned long long)pArg1->n14);
        void* pLocal4 = (char*)pArg1->p28 + 18 + (unsigned long long)(unsigned int)pArg1->p28->n10;
        while ((void*)nLocal3 != pLocal4)
        {
            ++pArg1->n14;
            unsigned char nLocal5 = ((Object_142A3B040_3*)nLocal3)->n00;
            ++nLocal3;
            ((Object_142A3B040_4*)nLocal1)->n00 = (char)nLocal5;
            int nLocal6 = ((Object_142A3B040_4*)nLocal1)->n00;
            ++nLocal1;
            if (!nLocal6)
            {
                break;
            }
        }
        if (!(char)(*(unsigned char*)((char*)((void*)nLocal1) + -1)))
        {
            sub_00000001403FEA90(pString, &tLocal2);
            return;
        }
        ((Object_142A3B040_4*)nLocal1)->n00 = 0;
        sub_00000001403FEA90(pString, &tLocal2);
        pArg1->p28 = (Object_142A3B040_2*)sub_0000000142A3B760((Object_142A3B760*)pArg1);
        pArg1->n14 = 0;
        nLocal1 = (unsigned long long)(&tLocal2);
    }
}
