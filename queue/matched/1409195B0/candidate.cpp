// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001403AE2F0(D2AssertSite*, const char*, ...);   // 0x00000001403AE2F0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403AE2F0(&site, message); }() && (__debugbreak(), 0))))

bool sub_00000001405831B0(D2AssertSite*, const char*, ...);   // 0x00000001405831B0
#define D2_ASSERT_TEXT_MESSAGE_sub_00000001405831B0(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001405831B0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct D2StatListExStrc;
struct Object_1409195B0_2;
struct D2StatListExStrc
{
    char _unk0x00[0x1C];
    int n1C;                            // 0x1C
    char _unk0x20[0x10];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x5F];
    void* p90;                          // 0x90
    void* p98;                          // 0x98
    char _unk0xA0[0x8];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0x17];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x7];
};
struct Object_1409195B0_2
{
    void* p00;                          // 0x00
    char _unk0x08[0x14];
    int n1C;                            // 0x1C
    char _unk0x20[0x48];
    void* p68;                          // 0x68
    char _unk0x70[0x8];
    void* p78;                          // 0x78
};

extern char g_0000000149E90940[];   // 0x0000000149E90940
extern char g_0000000149E909E0[];   // 0x0000000149E909E0
void sub_000000014059C2D0(void*);   // 0x000000014059C2D0
void sub_00000001409116E0(unsigned char, D2StatListExStrc*);   // 0x00000001409116E0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140921060(void*, void*);   // 0x0000000140921060
void sub_00000001409210A0(void*, void*);   // 0x00000001409210A0
bool sub_00000001409212C0(void*);   // 0x00000001409212C0
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000140921300(void*);   // 0x0000000140921300
void sub_0000000140922720(void*);   // 0x0000000140922720

// 0x00000001409195B0
void sub_00000001409195B0(unsigned char nArg1, D2StatListExStrc* pArg2)
{
    sub_00000001409116E0(nArg1, (D2StatListExStrc*)pArg2);
    sub_0000000140922720(&pArg2->n30);
    if (pArg2->n1C & 0x80000000)
    {
        D2StatListExStrc* pLocal1 = (D2StatListExStrc*)pArg2;
        Object_1409195B0_2* pLocal2 = (Object_1409195B0_2*)pLocal1->p90;
        while (pLocal2)
        {
            pLocal2->p78 = 0;
            pLocal2->p00 = 0;
            void* pLocal3 = pLocal2->p68;
            if (!(pLocal2->n1C & 0x80000000))
            {
                if (pLocal1->p90 == pLocal2)
                {
                    pLocal1->p90 = pLocal3;
                }
                sub_00000001409195B0(nArg1, (D2StatListExStrc*)pLocal2);
                pLocal3 = pLocal1->p90;
            }
            else
            {
#line 1248 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
                D2_ASSERT_TEXT_MESSAGE(false, "0", "A Unit Stats object was added to the children list, this will leak");
            }
            pLocal2 = (Object_1409195B0_2*)pLocal3;
        }
        pLocal2 = (Object_1409195B0_2*)pLocal1->p98;
        while (pLocal2)
        {
            pLocal2->p78 = 0;
            pLocal2->p00 = 0;
            void* pLocal4 = pLocal2->p68;
            if (!(pLocal2->n1C & 0x80000000))
            {
                if (pLocal1->p98 == pLocal2)
                {
                    pLocal1->p98 = pLocal4;
                }
                sub_00000001409195B0(nArg1, (D2StatListExStrc*)pLocal2);
                pLocal4 = pLocal1->p98;
            }
            else
            {
#line 1272 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
                D2_ASSERT_TEXT_MESSAGE(false, "0", "A Unit Stats object was added to the inactive list, this will leak");
            }
            pLocal2 = (Object_1409195B0_2*)pLocal4;
        }
        sub_0000000140922720(&pLocal1->nA8);
        sub_000000014059C2D0(&pLocal1->nC0);
        sub_00000001409210A0(g_0000000149E909E0, pLocal1);
#line 1285 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
        D2_ASSERT_TEXT_MESSAGE_sub_00000001405831B0((!sub_0000000140921300(g_0000000149E909E0) || sub_00000001409212C0(g_0000000149E90940)), "s_StatsPool.IsEmpty()", "We have leaked Stats when the unit stats have all been deleted");
        return;
    }
    sub_0000000140921060(g_0000000149E90940, pArg2);
}
