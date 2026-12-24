// Starting point from Iblis-Resurrected, ReleaseAssert 0x1411C6040 (another build of the same source): right about what the function does, not about Debug's exact form.
// CASC (process.win32.cpp): the current process id, BC_ASSERT(pid > 0). Written from the disassembly.

struct D2DetailedAssertSite
{
    const char* szFile;
    int nLine;
    const char* szExpression;
    const char* szTitle;
    const char* szDetails;
};

bool D2_ReportDetailedAssert(D2DetailedAssertSite* pSite);   // 0x0000000140335770
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentProcessId();

// 0x000000014365D1E0
unsigned long sub_000000014365D1E0()
{
    const unsigned long pid = GetCurrentProcessId();
    if (!(pid > 0))
    {
        if ([](...) -> bool {
            static D2DetailedAssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: pid > 0" };
            return D2_ReportDetailedAssert(&site); }())
            __debugbreak();
    }

    return pid;
}
