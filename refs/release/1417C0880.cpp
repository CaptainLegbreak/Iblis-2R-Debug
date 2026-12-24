// Starting point from Iblis-Resurrected, ReleaseAssert 0x14096E0E0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Breaks into the debugger when 0x14096B870 reports a problem; returns 0. The flag sits in rdx's home slot, so
// there is one (unused) parameter.

extern "C" void __debugbreak();
bool sub_000000014096B870(bool* pResult);

// 0x00000001417C0880
int sub_00000001417C0880(void* pUnused1)
{
    bool bResult = false;
    if (sub_000000014096B870(&bResult))
    {
        __debugbreak();
    }

    return 0;
}
