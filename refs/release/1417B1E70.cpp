// Starting point from Iblis-Resurrected, ReleaseAssert 0x140965760 (another build of the same source): right about what the function does, not about Debug's exact form.
// Breaks into the debugger when 0x1409648E0 reports a problem; returns 0. The flag sits in rdx's home slot, so
// there is one (unused) parameter.

extern "C" void __debugbreak();
bool sub_00000001409648E0(bool* pResult);

// 0x00000001417B1E70
int sub_00000001417B1E70(void* pUnused1)
{
    bool bResult = false;
    if (sub_00000001409648E0(&bResult))
    {
        __debugbreak();
    }

    return 0;
}
