// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1437038B0;
struct Object_1437038B0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
};

extern Object_1437038B0 g_000000014B085EC0[];   // 0x000000014B085EC0
void sub_00000001437D6850(unsigned long);   // 0x00000001437D6850

// 0x00000001437038B0
bool sub_00000001437038B0(int nArg1, void* pArg2)
{
    if (nArg1 == 0)
    {
#line 191 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\Microsoft\\Path.cpp"
        D2_ASSERT_FAIL("moduleId");
        sub_00000001437D6850(87);
        return false;
    }
    if (!pArg2)
    {
#line 192 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\Microsoft\\Path.cpp"
        D2_ASSERT_FAIL("moduleHandle");
        sub_00000001437D6850(87);
        return false;
    }
    for (unsigned int nLocal1 = 0; (unsigned long long)nLocal1 < 8; ++nLocal1)
    {
        if (!g_000000014B085EC0[(unsigned long long)nLocal1].p08 || g_000000014B085EC0[(unsigned long long)nLocal1].n00 == nArg1)
        {
            g_000000014B085EC0[(unsigned long long)nLocal1].n00 = nArg1;
            g_000000014B085EC0[(unsigned long long)nLocal1].p08 = pArg2;
            return true;
        }
    }
    return false;
}
