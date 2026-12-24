// Starting point from Iblis-Resurrected, ReleaseAssert 0x14121BD20 (another build of the same source): right about what the function does, not about Debug's exact form.
// Debug check: when the condition fails, breaks into the debugger if 0x14121B880 asks for it.

extern "C" void __debugbreak();
bool sub_000000014121B880(bool* pCondition);

// 0x000000014372FD70
void sub_000000014372FD70(bool bCondition)
{
    if (!bCondition)
    {
        bool bValue = bCondition;
        if (sub_000000014121B880(&bValue))
        {
            __debugbreak();
        }
    }
}
