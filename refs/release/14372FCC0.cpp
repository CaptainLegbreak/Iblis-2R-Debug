// Starting point from Iblis-Resurrected, ReleaseAssert 0x14121BDE0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Debug check: when the condition fails, breaks into the debugger if 0x14121B910 asks for it.

extern "C" void __debugbreak();
bool sub_000000014121B910(bool* pCondition);

// 0x000000014372FCC0
void sub_000000014372FCC0(bool bCondition)
{
    if (!bCondition)
    {
        bool bValue = bCondition;
        if (sub_000000014121B910(&bValue))
        {
            __debugbreak();
        }
    }
}
