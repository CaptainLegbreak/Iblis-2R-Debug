// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14350F9A0;
struct Object_14350F9A0_1;
struct Object_14350F9A0_2;
struct Object_14350F9A0
{
    unsigned int n00;                   // 0x00
};
struct Object_14350F9A0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_14350F9A0_2
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};

int sub_000000014350F6A0(long long, long long, int);   // 0x000000014350F6A0
void* sub_000000014350F700(int, void*);   // 0x000000014350F700
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014350F920(void*, int);   // 0x000000014350F920
void sub_00000001437D6850(unsigned long);   // 0x00000001437D6850
extern "C" void* memcpy(void*, const void*, unsigned long long);

extern Object_14350F9A0_2 g_000000014820C050[];   // 0x000000014820C050

// 0x000000014350F9A0
int SCompCompress(void* pArg1, Object_14350F9A0* pArg2, long long nArg3, unsigned int nArg4, void* pArg5)
{
    if (!nArg4)
    {
        pArg2->n00 = 0;
        return 1;
    }
    unsigned int nLocal1 = pArg2->n00;
    int nLocal2 = 0;
    while (true)
    {
        if (!pArg1)
        {
#line 2258 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SComp.cpp"
            D2_ASSERT_FAIL("dest");
            break;
        }
        if (nLocal1 < nArg4)
        {
#line 2259 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SComp.cpp"
            D2_ASSERT_FAIL("destbuffersize >= sourcesize");
            break;
        }
        if (!nArg3)
        {
#line 2260 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SComp.cpp"
            D2_ASSERT_FAIL("source");
            break;
        }
        if ((unsigned long long)nArg4 < 1)
        {
#line 2261 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SComp.cpp"
            D2_ASSERT_FAIL("sourcesize >= sizeof(BYTE)");
            break;
        }
        nLocal2 = 1;
        break;
    }
    if (!nLocal2)
    {
        sub_00000001437D6850(87);
        return 0;
    }
    if (nArg4 == nLocal1)
    {
        if (pArg1 != (void*)nArg3)
        {
            memcpy(pArg1, (const void*)nArg3, (unsigned long long)nArg4);
        }
        return 1;
    }
    int nLocal3 = ((Object_14350F9A0_1*)nArg3)->n00;
    ++nArg3;
    --nArg4;
    unsigned int nLocal4 = 0;
    int nLocal5 = nLocal3;
    int nLocal6 = 6;
    for (; nLocal6 >= 0; --nLocal6)
    {
        if (nLocal3 & g_000000014820C050[nLocal6].n00)
        {
            ++nLocal4;
        }
        nLocal5 &= ~g_000000014820C050[nLocal6].n00;
    }
    if (nLocal5)
    {
        return 0;
    }
    int nLocal7 = 0;
    void* pLocal8 = 0;
    if (nLocal4 >= 2 || (sub_000000014350F6A0((long long)pArg1, nArg3, nArg4) && nLocal4))
    {
        pLocal8 = sub_000000014350F700(nLocal1, &nLocal7);
    }
    void* pLocal9 = (void*)nArg3;
    unsigned int nLocal10 = nArg4;
    nLocal6 = 6;
    for (; nLocal6 >= 0; --nLocal6)
    {
        if (nLocal3 & g_000000014820C050[nLocal6].n00)
        {
            --nLocal4;
            void* pLocal11 = nLocal4 & 1 ? pLocal8 : pArg1;
            if (sub_000000014350F6A0((long long)pLocal11, (long long)pLocal9, nLocal10))
            {
                pLocal11 = sub_000000014350F6A0((long long)pLocal11, (long long)pLocal8, nLocal10) ? pArg1 : pLocal8;
            }
            unsigned int nLocal12 = nLocal1;
            int nLocal13 = ((int (*)(void*, void*, void*, int, void*))((Object_14350F9A0_2*)((void*)"@"))[nLocal6].p08)(pLocal11, &nLocal12, pLocal9, nLocal10, pArg5);
            if (!nLocal13)
            {
                sub_000000014350F920(pLocal8, nLocal7);
                return 0;
            }
            pLocal9 = pLocal11;
            nLocal10 = nLocal12;
        }
    }
    if (pLocal9 != pArg1)
    {
        memcpy(pArg1, pLocal9, (unsigned long long)nLocal10);
    }
    pArg2->n00 = nLocal10;
    sub_000000014350F920(pLocal8, nLocal7);
    return 1;
}
