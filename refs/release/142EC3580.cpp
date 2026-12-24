// Starting point from Iblis-Resurrected, ReleaseAssert 0x140EF8990 (another build of the same source): right about what the function does, not about Debug's exact form.
extern "C" void __debugbreak();
#pragma intrinsic(__debugbreak)

bool sub_0000000140EFA6F0(bool* pValue);
// Read as mov eax + test: likely a std::atomic<int> in the original; volatile stands in.
extern volatile int g_0000000142807398;

// 0x0000000142EC3580
void sub_0000000142EC3580(void* pUnused1, void* pUnused2)
{
    if (g_0000000142807398 > 0)
    {
        bool bValue = false;
        if (sub_0000000140EFA6F0(&bValue))
        {
            __debugbreak();
        }
    }
}
