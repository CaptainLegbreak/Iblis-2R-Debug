// Starting point from Iblis-Resurrected, ReleaseAssert 0x14121BCA0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Debug check: when the condition fails, breaks into the debugger if 0x14121B8B0 asks for it.

extern "C" void __debugbreak();
bool sub_000000014121B8B0(bool* pCondition);

// 0x000000014372FBB0
void sub_000000014372FBB0(bool bCondition)
{
    if (!bCondition)
    {
        bool bValue = bCondition;
        if (sub_000000014121B8B0(&bValue))
        {
            __debugbreak();
        }
    }
}
