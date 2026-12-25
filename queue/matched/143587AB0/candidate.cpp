// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// BC_VERIFY used as a condition: true when the expression is; the text is given beside it.
struct VerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};
#define BC_VERIFIED(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

struct Object_143587AB0;
struct Object_143587AB0_1;
struct Object_143587AB0_2;
struct Object_143587AB0_3;
struct Object_143587AB0_4;
struct Object_143587E80;
struct Object_14358BC90;
struct Object_14358F560_1;
struct Object_143587AB0_4
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x17];
};
struct Object_143587AB0_3
{
    void* _unk0x00[2];
};
struct Object_143587AB0_2
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
};
struct Object_143587AB0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_143587AB0
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x11F];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x7];
    unsigned char n170;                     // 0x170
};
struct Object_14358BC90
{
    void* _unk0x00[2];
};
struct Object_143587E80
{
    int n00;                                // 0x00
    char _unk0x04[0x24];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x1B];
    unsigned char n44;                      // 0x44
};

extern unsigned char g_000000014821F600;   // 0x000000014821F600
void sub_0000000143587E80(Object_143587E80*, void*);   // 0x0000000143587E80
double sub_0000000143587FA0(void*);   // 0x0000000143587FA0
void* sub_000000014358A550(void*, void*);   // 0x000000014358A550
void* sub_000000014358B9C0(void*, void*, void*);   // 0x000000014358B9C0
void* sub_000000014358BC90(Object_14358BC90*, void*, unsigned char);   // 0x000000014358BC90
void sub_000000014358C3E0(void*);   // 0x000000014358C3E0
bool sub_000000014358CAF0(void*, int);   // 0x000000014358CAF0
void sub_000000014358DBC0(void*);   // 0x000000014358DBC0
void* sub_000000014358F4F0(void*);   // 0x000000014358F4F0
void* sub_000000014358F510(void*);   // 0x000000014358F510
void* sub_000000014358F530(void*);   // 0x000000014358F530
void* sub_000000014358F560(Object_14358F560_1*);   // 0x000000014358F560

// 0x0000000143587AB0
int sub_0000000143587AB0(Object_143587AB0* pArg1, unsigned char nArg2, int nArg3, void* pArg4)
{
    Object_14358BC90 tLocal1;
    sub_000000014358BC90(&tLocal1, &pArg1->n168, g_000000014821F600);
    void* pLocal2 = nullptr;
    int nLocal3 = 0;
    if (nArg3 != 0)
    {
        sub_000000014358DBC0(&tLocal1);
        Object_143587AB0_1* iter = (Object_143587AB0_1*)sub_000000014358A550(&pArg1->n170, &nArg3);
#line 416 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_key_resolver.cpp"
        if (BC_VERIFIED(iter, "iter"))
        {
            Object_143587AB0_2* pLocal4 = (Object_143587AB0_2*)(&iter->n08);
            pLocal2 = pLocal4->p00;
            nLocal3 = pLocal4->n08;
        }
    }
    Object_143587AB0_3 tLocal5;
    sub_000000014358B9C0(&tLocal5, &nLocal3, &pLocal2);
    double dLocal6 = 0.0;
    int nLocal7 = -1;
    Object_14358F560_1* pLocal8 = (Object_14358F560_1*)(&pArg1->n48);
    Object_143587AB0_4* pLocal9 = (Object_143587AB0_4*)sub_000000014358F510(pLocal8);
    for (Object_143587AB0_4* pLocal10 = (Object_143587AB0_4*)sub_000000014358F560(pLocal8); pLocal9 != pLocal10; ++pLocal9)
    {
        Object_143587AB0_4* pLocal11 = pLocal9;
        Object_143587AB0_4* pLocal12 = pLocal11;
        void* pLocal13 = &pLocal12->n90;
        Object_143587E80** pLocal14 = (Object_143587E80**)sub_000000014358F4F0(pLocal13);
        for (Object_143587E80** pLocal15 = (Object_143587E80**)sub_000000014358F530(pLocal13); pLocal14 != pLocal15; ++pLocal14)
        {
            Object_143587E80** pLocal16 = pLocal14;
            Object_143587E80* pLocal17 = *pLocal16;
            if (pLocal17->n28 != nArg2 || sub_000000014358CAF0(&tLocal5, pLocal17->n00))
                continue;
            sub_0000000143587E80(pLocal17, pArg4);
            double dLocal18 = sub_0000000143587FA0(pLocal17);
            if (dLocal18 > dLocal6 && !pLocal17->n44)
            {
                dLocal6 = dLocal18;
                nLocal7 = pLocal17->n00;
            }
        }
    }
    int nLocal19 = nLocal7;
    sub_000000014358C3E0(&tLocal1);
    return nLocal19;
}
