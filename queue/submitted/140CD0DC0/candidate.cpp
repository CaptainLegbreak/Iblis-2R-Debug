// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140CD0DC0;
struct Object_140CD0DC0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x2];
    unsigned char n03;                  // 0x03
};

extern int g_0000000149E9D6F4;   // 0x0000000149E9D6F4
extern int g_0000000149E9D6F8;   // 0x0000000149E9D6F8
extern int g_0000000149E9D6FC;   // 0x0000000149E9D6FC
void sub_0000000140BBA980(void*, void*, void*, int);   // 0x0000000140BBA980
extern "C" void* memcpy(void*, const void*, unsigned long long);
void* sub_0000000143AB2EA0(void*, void*);   // 0x0000000143AB2EA0

// 0x0000000140CD0DC0
int Handle_CCMD_DEBUGCHEAT(void* pArg1, void* pArg2, unsigned long long nArg3, int nArg4)
{
#line 2456 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT_TEXT((unsigned long long)(long long)nArg4 > 3, "len > __builtin_offsetof(CCmdStringPacked,buf)");
    nArg4 = (int)((long long)nArg4 - 3);
    nArg3 += 3;
    void* pLocal1 = (void*)nArg3;
    unsigned long long nLocal2 = (unsigned long long)sub_0000000143AB2EA0((void*)nArg3, (void*)(long long)nArg4);
    if (nLocal2 != (long long)nArg4)
    {
        nArg3 = (unsigned long long)((char*)(void*)nArg3 + nLocal2 + 1);
        nArg4 -= (int)(nLocal2 + 1);
    }
    else
    {
#line 2466 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
        D2_ASSERT_TEXT(false, "0");
    }
    unsigned long long nLocal3 = (unsigned long long)sub_0000000143AB2EA0((void*)nArg3, (void*)(long long)nArg4);
    if (nLocal3 != (long long)nArg4)
    {
        nArg3 = (unsigned long long)((char*)(void*)nArg3 + nLocal3 + 1);
        nArg4 -= (int)(nLocal3 + 1);
    }
    else
    {
#line 2473 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
        D2_ASSERT_TEXT(false, "0");
    }
#line 2474 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT_TEXT(nArg4 && nArg4 - 1 == ((Object_140CD0DC0*)nArg3)->n00, "len && len - 1 == *data");
    ++nArg3;
    --nArg4;
    if ((long long)nArg4 == 8)
    {
        memcpy(&g_0000000149E9D6F8, (const void*)nArg3, 4);
        nArg3 += 4;
        nArg4 = (int)((long long)nArg4 - 4);
        memcpy(&g_0000000149E9D6FC, (const void*)nArg3, 4);
        nArg3 += 4;
        nArg4 = (int)((long long)nArg4 - 4);
    }
#line 2493 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT_TEXT(!nArg4, "!len");
    sub_0000000140BBA980(pArg1, pArg2, pLocal1, g_0000000149E9D6F4);
    return 0;
}
