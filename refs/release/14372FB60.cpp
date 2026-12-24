// Starting point from Iblis-Resurrected, ReleaseAssert 0x14121BC70 (another build of the same source): right about what the function does, not about Debug's exact form.
// Debug check: when the pointer is null, breaks into the debugger if 0x14121B850 asks for it.

extern "C" void __debugbreak();
bool sub_000000014121B850(bool* pCondition);

// 0x000000014372FB60
void sub_000000014372FB60(const void* pPointer)
{
    if (!pPointer)
    {
        bool bValue = false;
        if (sub_000000014121B850(&bValue))
        {
            __debugbreak();
        }
    }
}
