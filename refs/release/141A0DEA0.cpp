// Starting point from Iblis-Resurrected, ReleaseAssert 0x140A27380 (another build of the same source): right about what the function does, not about Debug's exact form.
// Breaks into the debugger when 0x140A272E0 reports a problem.

extern "C" void __debugbreak();
bool sub_0000000140A272E0(bool* pResult);

// 0x0000000141A0DEA0
void sub_0000000141A0DEA0(void* pUnused)
{
    bool bResult = false;
    if (sub_0000000140A272E0(&bResult))
    {
        __debugbreak();
    }
}
