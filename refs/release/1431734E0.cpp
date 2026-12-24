// Starting point from Iblis-Resurrected, ReleaseAssert 0x14100EFF0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Breaks into the debugger when 0x14100C8C0 reports a problem. Where the flag sits (a free home slot, or the
// frame when all four are parameters) gives the parameter count; the parameters are unused here.

extern "C" void __debugbreak();
bool sub_000000014100C8C0(bool* pResult);

// 0x00000001431734E0
bool sub_00000001431734E0(void* pUnused1, void* pUnused2, void* pUnused3)
{
    bool bResult = false;
    if (sub_000000014100C8C0(&bResult))
    {
        __debugbreak();
    }

    return false;
}
