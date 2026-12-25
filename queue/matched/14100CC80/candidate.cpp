// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001405581D0(D2AssertSite*, const char*, ...);   // 0x00000001405581D0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001405581D0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_141431420_1;
struct Object_143EAC350_1;
struct Object_143EACD00;
struct Object_143EACDD0;
struct Object_143EACE30;
struct Object_143EACE90;
struct Object_143EAD070;
struct Object_14100CC80;
struct Object_14100CC80_1;
struct Object_14100CC80_2;
struct Object_14100CC80_3;
struct Object_14100CC80_4;
struct Object_14100CC80_5;
struct Object_14100CC80_6;
struct Bits32_0_4 { unsigned int b : 4; };
struct Bits32_4_28 { unsigned int : 4; unsigned int b : 28; };
struct Object_14100CC80
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    char _unk0x18[0x18];
    void* p30;                          // 0x30
    char _unk0x38[0x18];
    void* p50;                          // 0x50
};
struct Object_14100CC80_1
{
    unsigned int n00;                   // 0x00
};
struct Object_14100CC80_2
{
    char _unk0x00[0xC];
    unsigned short n0C;                 // 0x0C
    char _unk0x0E[0x2A];
    void* p38;                          // 0x38
};
struct Object_14100CC80_3
{
    unsigned int n00;                   // 0x00
};
struct Object_14100CC80_4
{
    void* _unk0x00[3];
};
struct Object_14100CC80_5
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
};
struct Object_14100CC80_6
{
    void* p00;                          // 0x00
};

extern char g_000000014A8ED310[];   // 0x000000014A8ED310
extern char g_000000014A96B7C0[];   // 0x000000014A96B7C0
extern unsigned char g_000000014AFC50A8;   // 0x000000014AFC50A8
void* sub_000000014039A0F0(void*);   // 0x000000014039A0F0
void* sub_0000000140486430(void*);   // 0x0000000140486430
void sub_0000000140486560(void*, void*);   // 0x0000000140486560
void* sub_0000000140539030(long long, long long);   // 0x0000000140539030
bool sub_0000000140FFCA80();   // 0x0000000140FFCA80
void* sub_0000000141018620(unsigned int*, unsigned int*);   // 0x0000000141018620
void* sub_0000000141018DC0(void*);   // 0x0000000141018DC0
void sub_000000014101DBA0(void*);   // 0x000000014101DBA0
void* sub_000000014101F830(void*);   // 0x000000014101F830
void* sub_0000000141430F30(void*, unsigned short);   // 0x0000000141430F30
int sub_0000000141431420(Object_141431420_1*, void*, void*, void*, void*, void*, unsigned int, unsigned int);   // 0x0000000141431420
void sub_0000000141431720(void*, unsigned short);   // 0x0000000141431720
void** sub_0000000142E707A0(void**);   // 0x0000000142E707A0
namespace PrismContext { 
void GetThreadLoadingFrameBundle(void*, void*);   // 0x0000000142E707D0
}
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_0000000143E928B0(Object_143EACD00*, int, int);   // 0x0000000143E928B0
void sub_0000000143EAC350(Object_143EAC350_1*, int, int, int, int, long long, int, int, void*, void*, void*);   // 0x0000000143EAC350
int sub_0000000143EACDD0(Object_143EACDD0*);   // 0x0000000143EACDD0
int sub_0000000143EACE30(Object_143EACE30*);   // 0x0000000143EACE30
int sub_0000000143EACE90(Object_143EACE90*);   // 0x0000000143EACE90
int sub_0000000143EACEF0(void*);   // 0x0000000143EACEF0
void* sub_0000000143EAD070(Object_143EAD070*);   // 0x0000000143EAD070

// 0x000000014100CC80
void* sub_000000014100CC80(Object_14100CC80* pArg1, int nArg2, int nArg3, void* pArg4, unsigned char nArg5)
{
    if (!sub_0000000143E928B0((Object_143EACD00*)pArg1, !sub_0000000140FFCA80(), 1))
    {
        return 0;
    }
    if (!pArg1->p50)
    {
        if (sub_0000000140FFCA80())
        {
            LogWrite("Prism", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2Prism.cpp", 0xC93, "error loading sprite unit:%d  class:%d  mode:%d  %s\n", pArg1->n0C, pArg1->n10, pArg1->n14, pArg1->p30);
        }
        return 0;
    }
    Object_14100CC80_1* pLocal2 = (Object_14100CC80_1*)sub_0000000143EAD070((Object_143EAD070*)pArg1->p50);
    unsigned int nLocal3 = sub_0000000143EACDD0((Object_143EACDD0*)pArg1->p50);
    unsigned int nLocal4 = sub_0000000143EACE30((Object_143EACE30*)pArg1->p50);
    int nLocal5 = sub_0000000143EACE90((Object_143EACE90*)pArg1->p50);
    int nLocal6 = sub_0000000143EACEF0(pArg1->p50);
    short nLocal7 = (short)(pLocal2->n00 >> 4 & 0xFFFFFFF);
    int nLocal8 = pLocal2->n00 & 15;
    Object_14100CC80_2* pLocal1 = (Object_14100CC80_2*)sub_0000000141430F30((void*)((long long*)g_000000014A96B7C0)[nLocal8], (unsigned short)nLocal7);
    if (pLocal1 && pLocal1->p38 != pArg4 && !nArg5)
    {
        sub_0000000141431720((void*)((long long*)g_000000014A96B7C0)[nLocal8], pLocal1->n0C);
        pLocal1 = 0;
    }
    if (!pLocal1)
    {
        void* pLocal9 = (void*)(unsigned long long)(nLocal3 * nLocal4);
        sub_0000000140486560(g_000000014A8ED310, pLocal9);
        void* pLocal10 = sub_000000014039A0F0(g_000000014A8ED310);
        void* pLocal11 = sub_0000000140486430(g_000000014A8ED310);
        sub_0000000140539030((long long)pLocal11, (long long)pLocal10);
        int nLocal12 = 0 - nLocal5;
        int nLocal13 = nLocal4 - 1 - nLocal6;
        int nLocal14 = nLocal3;
        int nLocal15 = nLocal4;
        void* pLocal16 = sub_0000000140486430(g_000000014A8ED310);
        sub_0000000143EAC350((Object_143EAC350_1*)pArg1, nLocal12, nLocal13, 0, 0, (long long)pLocal16, nLocal15, nLocal14, 0, 0, pArg4);
        unsigned int nLocal17 = ((Object_14100CC80_3*)sub_0000000141018620(&nLocal3, &nLocal4))->n00;
        if (nLocal17 < 32)
        {
            nLocal8 = 0;
        }
        else
        {
            if (nLocal17 <= 64)
            {
                nLocal8 = 1;
            }
            else
            {
                if (nLocal17 <= 128)
                {
                    nLocal8 = 2;
                }
                else
                {
                    if (nLocal17 <= 256)
                    {
                        nLocal8 = 3;
                    }
                    else
                    {
#line 3270 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2Prism.cpp"
                        D2_ASSERT_TEXT_MESSAGE(false, "false", "Attempting to draw sprite that is too large");
                        return 0;
                    }
                }
            }
        }
        Object_14100CC80_4 tLocal18;
        PrismContext::GetThreadLoadingFrameBundle(&g_000000014AFC50A8, &tLocal18);
        Object_14100CC80_6* pLocal19 = (Object_14100CC80_6*)sub_0000000142E707A0((void**)sub_000000014101F830(&tLocal18));
        unsigned int nLocal20 = nLocal4;
        unsigned int nLocal21 = nLocal3;
        void* pLocal22 = sub_0000000141018DC0(g_000000014A8ED310);
        void* pLocal23 = sub_0000000140486430(g_000000014A8ED310);
        void* pLocal24 = pArg1->p50;
        void* pLocal25 = &((Object_14100CC80_5*)sub_000000014101F830(&tLocal18))->n80;
        void* pLocal26 = pLocal19->p00;
        void* pLocal27 = (void*)((long long*)g_000000014A96B7C0)[nLocal8];
        nLocal7 = (short)sub_0000000141431420((Object_141431420_1*)pLocal27, pLocal26, pLocal25, pLocal24, pLocal23, pLocal22, nLocal21, nLocal20);
        sub_000000014101DBA0(&tLocal18);
        ((Bits32_4_28*)&pLocal2->n00)->b = nLocal7;
        ((Bits32_0_4*)&pLocal2->n00)->b = nLocal8;
        pLocal1 = (Object_14100CC80_2*)sub_0000000141430F30((void*)((long long*)g_000000014A96B7C0)[nLocal8], (unsigned short)nLocal7);
        pLocal1->p38 = pArg4;
    }
    return pLocal1;
}
