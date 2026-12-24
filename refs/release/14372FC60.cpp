// Starting point from Iblis-Resurrected, ReleaseAssert 0x14121BCF0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Storm MemoryMonitor (rad_implementation.cpp): the RAD memory hook's assert callback, BC_ASSERT(b) with the
// message passed through to the templated reporter 0x14082DD40. Written from the disassembly.

struct D2DetailedAssertSite
{
    const char* szFile;
    int nLine;
    const char* szExpression;
    const char* szTitle;
    const char* szDetails;
};

bool sub_000000014082DD40(D2DetailedAssertSite* pSite, const char* const& szMessage);

// 0x000000014372FC60
void sub_000000014372FC60(bool b, const char* msg)
{
    if (!b)
    {
        if ([&](...) -> bool {
            static D2DetailedAssertSite site = { __FILE__, __LINE__, "msg", "Assertion Failed", "BC_ASSERT: b" };
            return sub_000000014082DD40(&site, msg); }())
            __debugbreak();
    }
}
