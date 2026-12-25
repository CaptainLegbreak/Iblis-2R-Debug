// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140A394F0;
struct Object_140A394F0_1;
struct Object_140A394F0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x14];
    void* p20;                          // 0x20
};
struct Object_140A394F0_1
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000143EAE650(void*);   // 0x0000000143EAE650

// 0x0000000140A394F0
void sub_0000000140A394F0(Object_140A394F0* pArg1, void* pArg2, int nArg3, int nArg4)
{
#line 148 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT_TEXT(pArg1 && pArg1->p20, "ptCol && ptCol->pwMap");
    if (!pArg1 || !pArg1->p20)
    {
        return;
    }
    void* pLocal1 = sub_0000000143EAE650(pArg2);
    int nLocal2 = pArg1->n08;
    int nLocal3 = nArg4 > 0 ? nArg4 : 0;
    int nLocal4 = nArg4 + 5;
    int nLocal5 = nArg3 > 0 ? nArg3 : 0;
    int nLocal6 = nArg3 + 5;
    void* pLocal7 = &((char*)pLocal1)[(4 - (nLocal3 - nArg4)) * 5 + (nLocal5 - nArg3)];
    int nLocal8 = nLocal3 * nLocal2;
    int nLocal9 = nLocal3;
    for (; nLocal9 < nLocal4; ++nLocal9)
    {
        void* pLocal10 = (short*)pArg1->p20 + nLocal8;
        unsigned long long nLocal11 = (unsigned long long)pLocal7;
        int nLocal12 = nLocal5;
        for (; nLocal12 < nLocal6; ++nLocal12)
        {
            int nLocal13 = ~((Object_140A394F0_1*)nLocal11)->n00;
            ++nLocal11;
            ((unsigned short*)pLocal10)[nLocal12] = (unsigned short)(((unsigned short*)pLocal10)[nLocal12] & nLocal13);
        }
        pLocal7 = (char*)pLocal7 - 5;
        nLocal8 += nLocal2;
    }
}
