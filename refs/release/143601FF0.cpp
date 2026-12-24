// Starting point from Iblis-Resurrected, ReleaseAssert 0x141C90F90 (another build of the same source): right about what the function does, not about Debug's exact form.
extern "C" void __debugbreak();
#pragma intrinsic(__debugbreak)

bool sub_00000001411AD700(bool* pValue);
// Read as mov eax + test: likely a std::atomic<int> in the original; volatile stands in.
extern volatile int g_0000000143559B64;

// 0x0000000143601FF0
void sub_0000000143601FF0()
{
    if (g_0000000143559B64)
    {
        bool bValue = false;
        if (sub_00000001411AD700(&bValue))
        {
            __debugbreak();
        }
    }
}
