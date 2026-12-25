// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

int sub_00000001434F19F0(void*);   // 0x00000001434F19F0
int sub_00000001434F5640(void*, void*, int, void*, void*, void*, void*, int);   // 0x00000001434F5640
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_00000001437D6850(unsigned long);   // 0x00000001437D6850

// 0x00000001434EB640
int sub_00000001434EB640(void* pArg1, char* pArg2, int nArg3, void** pArg4)
{
    int nLocal1 = 0;
    while (true)
    {
        if (!pArg2)
        {
#line 3878 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp"
            D2_ASSERT_FAIL("filename");
            break;
        }
        if (!*pArg2)
        {
#line 3879 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp"
            D2_ASSERT_FAIL("*filename");
            break;
        }
        nLocal1 = 1;
        break;
    }
    if (nLocal1 == 0)
    {
        sub_00000001437D6850(87);
        return 0;
    }
    if (0 != 1)
        LogWrite((char const*)"SFileTraceFileInternal", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp", 0xF2A, (char const*)"SFileFileExistsEx(%p, \"%s\", 0x%x, )", pArg1, pArg2, nArg3);
    void* pLocal2 = nullptr;
    if (pArg4)
        *pArg4 = nullptr;
    int nLocal3 = sub_00000001434F5640(pArg1, pArg2, nArg3, nullptr, pArg4 ? &pLocal2 : nullptr, nullptr, nullptr, 0);
    if (nLocal3 == 3)
        nLocal3 = 0;
    if (pArg4 && pLocal2)
    {
        *pArg4 = pLocal2;
        sub_00000001434F19F0(pLocal2);
    }
    return nLocal3;
}
