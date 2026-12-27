// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

void* SStrCopySafe(void*, void*, void*);   // 0x00000001403358A0
// iblis: differs the function keeps parameters of other sizes
void sub_00000001437D6850(unsigned long);   // 0x00000001437D6850

// 0x00000001437E3F90
unsigned char sub_00000001437E3F90(int flags, void* pArg2, int nArg3)
{
    int intrn_valresult = 0;
    while (true)
    {
        if (!pArg2)
        {
#line 342 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\W32\\SReg.cpp"
            D2_ASSERT_FAIL("buffer");
            break;
        }
        if (nArg3 == 0)
        {
#line 343 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\W32\\SReg.cpp"
            D2_ASSERT_FAIL("bufferChars");
            break;
        }
        intrn_valresult = 1;
        break;
    }
    if (intrn_valresult == 0)
    {
        sub_00000001437D6850(87);
        return 0;
    }
    if (flags & 2)
        SStrCopySafe(pArg2, (void*)"Software\\Battle.net\\", (void*)(unsigned long long)(unsigned int)nArg3);
    else
        SStrCopySafe(pArg2, (void*)"Software\\Blizzard Entertainment\\", (void*)(unsigned long long)(unsigned int)nArg3);
    return 1;
}
