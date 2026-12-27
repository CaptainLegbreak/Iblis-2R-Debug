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
int SCompCompress(void* pArg1, Object_14350F9A0* destsize, long long nArg3, unsigned int nArg4, void* pArg5)
{
    if (!nArg4)
    {
        destsize->n00 = 0;
        return 1;
    }
    unsigned int nLocal1 = destsize->n00;
    int intrn_valresult = 0;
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
        intrn_valresult = 1;
        break;
    }
    if (!intrn_valresult)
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
    int compressiontypes = ((Object_14350F9A0_1*)nArg3)->n00;
    ++nArg3;
    --nArg4;
    unsigned int operations = 0;
    int remaining = compressiontypes;
    int loop = 6;
    for (; loop >= 0; --loop)
    {
        if (compressiontypes & g_000000014820C050[loop].n00)
        {
            ++operations;
        }
        remaining &= ~g_000000014820C050[loop].n00;
    }
    if (remaining)
    {
        return 0;
    }
    int global = 0;
    void* work = 0;
    if (operations >= 2 || (sub_000000014350F6A0((long long)pArg1, nArg3, nArg4) && operations))
    {
        work = sub_000000014350F700(nLocal1, &global);
    }
    void* curr = (void*)nArg3;
    unsigned int size = nArg4;
    loop = 6;
    for (; loop >= 0; --loop)
    {
        if (compressiontypes & g_000000014820C050[loop].n00)
        {
            --operations;
            void* target = operations & 1 ? work : pArg1;
            if (sub_000000014350F6A0((long long)target, (long long)curr, size))
            {
                target = sub_000000014350F6A0((long long)target, (long long)work, size) ? pArg1 : work;
            }
            unsigned int targetsize = nLocal1;
            int ok = ((int (*)(void*, void*, void*, int, void*))((Object_14350F9A0_2*)((void*)"@"))[loop].p08)(target, &targetsize, curr, size, pArg5);
            if (!ok)
            {
                sub_000000014350F920(work, global);
                return 0;
            }
            curr = target;
            size = targetsize;
        }
    }
    if (curr != pArg1)
    {
        memcpy(pArg1, curr, (unsigned long long)size);
    }
    destsize->n00 = size;
    sub_000000014350F920(work, global);
    return 1;
}
