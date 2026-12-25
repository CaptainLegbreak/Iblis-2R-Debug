// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142A33880_1;
struct Object_142A33720;
struct Object_142A33720_1;
struct Object_142A33720
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x957];
    void* p978;                         // 0x978
};
struct Object_142A33720_1
{
    int n00;                            // 0x00
};

bool sub_00000001403387D0(void*, int);   // 0x00000001403387D0
void* sub_00000001403622E0(void*);   // 0x00000001403622E0
void* sub_000000014037A6E0(void*, void*);   // 0x000000014037A6E0
void* sub_0000000140396220(void*);   // 0x0000000140396220
void* bcMax(void*, void*);   // 0x00000001404AA3B0
bool sub_0000000142A1CFB0();   // 0x0000000142A1CFB0
int sub_0000000142A1D100();   // 0x0000000142A1D100
void sub_0000000142A1D130();   // 0x0000000142A1D130
void sub_0000000142A33880(Object_142A33880_1*, unsigned char);   // 0x0000000142A33880
void sub_000000014378FC10();   // 0x000000014378FC10
void sub_000000014378FC30(void*);   // 0x000000014378FC30
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00

// 0x0000000142A33720
void sub_0000000142A33720(Object_142A33720* pArg1)
{
    int nLocal1 = 10;
    while (!sub_00000001403387D0(&pArg1->n20, 5))
    {
        int nLocal2 = 10;
        if (sub_0000000142A1CFB0())
        {
            void* pLocal3 = (void*)TIME_GetNanoseconds();
            pArg1->p978 = pLocal3;
            sub_0000000142A1D130();
            sub_0000000142A33880((Object_142A33880_1*)pArg1, 0);
            void* pLocal4 = (void*)TIME_GetNanoseconds();
            void* pLocal5 = sub_000000014037A6E0(pLocal4, pArg1->p978);
            int nLocal6 = (int)(long long)sub_0000000140396220(pLocal5);
            int nLocal7 = 0;
            int nLocal8 = nLocal2 - nLocal6;
            nLocal2 = ((Object_142A33720_1*)bcMax(&nLocal8, &nLocal7))->n00;
#line 518 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsConnectionNet.cpp"
            D2_ASSERT_TEXT(nLocal2 >= 0, "sleepTimeMS >= 0");
            int nLocal9 = sub_0000000142A1D100();
            nLocal2 = ((Object_142A33720_1*)bcMax(&nLocal2, &nLocal9))->n00;
        }
        if (nLocal2 > 0)
        {
            void* pLocal10 = sub_00000001403622E0((void*)(long long)nLocal2);
            sub_000000014378FC30(pLocal10);
        }
        else
        {
            sub_000000014378FC10();
        }
    }
}
