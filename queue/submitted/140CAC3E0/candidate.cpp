// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct UNIT;
struct Object_140CAC3E0;
struct Object_140CAC3E0_1;
struct Object_140CAC3E0_2;
struct Object_140CAC3E0
{
    unsigned char n00;                  // 0x00
};
struct Object_140CAC3E0_1
{
    char _unk0x00[0x7];
    unsigned char n07;                  // 0x07
};
struct Object_140CAC3E0_2
{
    unsigned char n00;                  // 0x00
};

unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void* sub_0000000140A80730(void*);   // 0x0000000140A80730
// iblis: differs the caller takes 8 bytes
int MONSTERUNIQUE_GetUModCount(void*);   // 0x0000000140CAB1C0
void* sub_0000000140CBDAE0(unsigned char, int);   // 0x0000000140CBDAE0

// 0x0000000140CAC3E0
void MONSTERUNIQUE_TransferUMods(void* pArg1, void* pArg2, unsigned char nArg3, unsigned char nArg4)
{
    unsigned long long nLocal1 = (unsigned long long)sub_0000000140A80730(pArg1);
    unsigned long long nLocal2 = (unsigned long long)sub_0000000140A80730(pArg2);
#line 728 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT_TEXT(nLocal1 && nLocal2, "ptSrc && ptDst");
    if (!nLocal1 || !nLocal2)
    {
        return;
    }
    int nLocal3 = 0;
    if (!nArg3)
    {
        nLocal3 = MONSTERUNIQUE_GetUModCount((void*)nLocal2);
    }
    nLocal2 += (long long)nLocal3;
    for (; nLocal3 < 9; ++nLocal3)
    {
        unsigned char nLocal4 = ((Object_140CAC3E0*)nLocal1)->n00;
        if (!nLocal4)
        {
            break;
        }
        Object_140CAC3E0_1* pLocal5 = (Object_140CAC3E0_1*)sub_0000000140CBDAE0(UnitGetGameVersion((UNIT const*)pArg1), nLocal4);
        if (!pLocal5)
        {
            break;
        }
        if (pLocal5->n07 && (nArg4 || ((Object_140CAC3E0*)nLocal1)->n00 != 30))
        {
            ((Object_140CAC3E0_2*)nLocal2)->n00 = ((Object_140CAC3E0*)nLocal1)->n00;
            ++nLocal2;
        }
        ++nLocal1;
    }
}
