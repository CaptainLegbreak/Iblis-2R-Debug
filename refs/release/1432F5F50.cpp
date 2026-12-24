// Starting point from Iblis-Resurrected, ReleaseAssert 0x1410C9BA0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Breaks into the debugger when 0x1410AC540 reports a problem. The flag sits in the frame at rsp+0x20, not in a
// home slot, so all four register parameters exist (unused here); a larger flag record draws a /GS cookie.

extern "C" void __debugbreak();
bool sub_00000001410AC540(bool* pResult);

// 0x00000001432F5F50
void sub_00000001432F5F50(void* pUnused1, void* pUnused2, void* pUnused3, void* pUnused4)
{
    bool bResult = false;
    if (sub_00000001410AC540(&bResult))
    {
        __debugbreak();
    }
}
