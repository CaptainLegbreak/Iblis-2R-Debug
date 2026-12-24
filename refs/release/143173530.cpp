// Starting point from Iblis-Resurrected, ReleaseAssert 0x14100EFD0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Breaks into the debugger when 0x14100CB50 reports a problem. Where the flag sits (a free home slot, or the
// frame when all four are parameters) gives the parameter count; the parameters are unused here.

extern "C" void __debugbreak();
bool sub_000000014100CB50(bool* pResult);

// 0x0000000143173530
bool sub_0000000143173530(void* pUnused1, void* pUnused2, void* pUnused3, void* pUnused4)
{
    bool bResult = false;
    if (sub_000000014100CB50(&bResult))
    {
        __debugbreak();
    }

    return false;
}
