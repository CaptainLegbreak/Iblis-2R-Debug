// Starting point from Iblis-Resurrected, ReleaseAssert 0x14121BCC0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Storm MemoryMonitor (rad_implementation.cpp): the RAD memory hook's pointer assert, BC_ASSERT(b != 0) with the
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

// 0x000000014372FC00
void sub_000000014372FC00(void* b, const char* msg)
{
    if (!(b != 0))
    {
        if ([&](...) -> bool {
            static D2DetailedAssertSite site = { __FILE__, __LINE__, "msg", "Assertion Failed", "BC_ASSERT: b != 0" };
            return sub_000000014082DD40(&site, msg); }())
            __debugbreak();
    }
}
