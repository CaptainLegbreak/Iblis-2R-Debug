// Starting point from Iblis-Resurrected, ReleaseAssert 0x141010F80 (another build of the same source): right about what the function does, not about Debug's exact form.
// Breaks into the debugger when 0x14100C6F0 reports a problem. Where the flag sits (a free home slot, or the
// frame when all four are parameters) gives the parameter count; the parameters are unused here.

extern "C" void __debugbreak();
bool sub_000000014100C6F0(bool* pResult);

// 0x000000014317C440
int sub_000000014317C440(void* pUnused1, void* pUnused2, void* pUnused3)
{
    bool bResult = false;
    if (sub_000000014100C6F0(&bResult))
    {
        __debugbreak();
    }

    return 0;
}
