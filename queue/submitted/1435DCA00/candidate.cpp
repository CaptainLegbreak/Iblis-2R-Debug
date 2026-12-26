#include "D2Assert.h"
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


enum class E8 : unsigned char {};
struct Object_1405030E0;
struct Object_1405030E0_1;
struct Object_1435DE140;
struct Object_1435DE140_1;
struct Object_1435DE240;
struct Object_1435DCA00;
struct Object_1435DCA00_1;
struct Object_1435DCA00_2;
struct Object_1435DCA00_3;
struct Object_1435DCA00_4;
struct Object_1435DCA00_5;
struct Object_1435DCA00_6;
struct Object_1435DCA00_7;
struct Object_1435DCA00
{
    char _unk0x00[0x1C];
    char n1C;                           // 0x1C
    char n1D;                           // 0x1D
    unsigned char n1E;                  // 0x1E
    char _unk0x1F[0x1];
    int n20;                            // 0x20
    char _unk0x24[0xC];
    int n30;                            // 0x30
    int n34;                            // 0x34
    int n38;                            // 0x38
    char _unk0x3C[0xC];
    void* p48;                          // 0x48
    char _unk0x50[0x8];
    void* p58;                          // 0x58
};
struct Object_1435DCA00_1
{
    unsigned int n00;                   // 0x00
};
struct Object_1435DCA00_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1435DCA00_3
{
    unsigned char n00;                  // 0x00
};
struct Object_1435DCA00_4
{
    unsigned char n00;                  // 0x00
};
struct Object_1435DCA00_5
{
    unsigned int n00;                   // 0x00
};
struct Object_1435DCA00_6
{
    unsigned char n00;                  // 0x00
};
struct Object_1435DCA00_7
{
    void* p00;                          // 0x00
};

void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
void* sub_0000000140344000(void*, void*);   // 0x0000000140344000
void* sub_00000001405030E0(Object_1405030E0*, Object_1405030E0_1*);   // 0x00000001405030E0
bool sub_0000000140FB2D00(void*, void*, unsigned long long);   // 0x0000000140FB2D00
int sub_00000001435DE140(Object_1435DE140*, Object_1435DE140_1*, unsigned char);   // 0x00000001435DE140
unsigned char sub_00000001435DE240(Object_1435DE240*, int);   // 0x00000001435DE240
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001435DCA00
unsigned char sub_00000001435DCA00(Object_1435DCA00* pArg1, Object_1435DCA00_2* pArg2, unsigned char nArg3, Object_1435DCA00_7* pArg4, Object_1435DCA00_5* pArg5, Object_1435DCA00_4* pArg6)
{
#line 520 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_index.cpp"
    D2_ASSERT_TEXT(pArg1->p48, "m_tableData");
    int nLocal1 = sub_00000001435DE140((Object_1435DE140*)pArg1, (Object_1435DE140_1*)pArg2, nArg3);
    if (nLocal1 < 0 || nLocal1 == pArg1->n38)
    {
        return 6;
    }
    E8 nLocal2 = (E8)sub_00000001435DE240((Object_1435DE240*)pArg1, nLocal1);
    if (nLocal2 != E8())
    {
        return (unsigned char)nLocal2;
    }
    int nLocal3 = pArg1->n20 - nLocal1 * pArg1->n34;
    unsigned int nLocal4 = ((Object_1435DCA00_1*)sub_0000000140344000(&nLocal3, &pArg1->n34))->n00;
    int nLocal5 = pArg1->n1E;
    int nLocal6 = nArg3;
    unsigned int nLocal7 = ((Object_1435DCA00_1*)sub_0000000140344000(&nLocal6, &nLocal5))->n00;
    unsigned int nLocal8 = 0;
    for (; nLocal8 < nLocal4; ++nLocal8)
    {
        unsigned long long nLocal9 = (unsigned long long)(nLocal8 * pArg1->n30) + (long long)pArg1->p58;
        if (!sub_0000000140FB2D00((void*)nLocal9, &pArg2->n00, (unsigned long long)nLocal7))
        {
            continue;
        }
        if (pArg6)
        {
            unsigned char nLocal10 = 16;
            unsigned char nLocal11 = ((Object_1435DCA00_3*)sub_00000001405030E0((Object_1405030E0*)(&pArg1->n1E), (Object_1405030E0_1*)(&nLocal10)))->n00;
            memcpy(&pArg6->n00, (const void*)nLocal9, (unsigned long long)(unsigned int)nLocal11);
            if ((unsigned long long)(unsigned int)nLocal11 < 16)
            {
                sub_00000001403361E0(&((char*)pArg6)[(unsigned int)nLocal11], (void*)(16 - (unsigned long long)(unsigned int)nLocal11));
            }
        }
        nLocal9 += (unsigned long long)(unsigned int)pArg1->n1E;
        pArg5->n00 = 0;
        char nLocal12 = (char)(pArg1->n1D - 1);
        for (; nLocal12 >= 0; --nLocal12)
        {
            pArg5->n00 |= (unsigned long long)(unsigned int)((Object_1435DCA00_6*)nLocal9)->n00 << (nLocal12 << 3);
            ++nLocal9;
        }
        pArg4->p00 = 0;
        char nLocal13 = (char)(pArg1->n1C - 1);
        for (; nLocal13 >= 0; --nLocal13)
        {
            pArg4->p00 = (void*)((long long)pArg4->p00 | (unsigned long long)(unsigned int)((Object_1435DCA00_6*)nLocal9)->n00 << (nLocal13 << 3));
            ++nLocal9;
        }
        return 0;
    }
    return 6;
}
