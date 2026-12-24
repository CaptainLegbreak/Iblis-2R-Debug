// Starting point from Iblis-Resurrected, ReleaseAssert 0x14025E170 (another build of the same source): right about what the function does, not about Debug's exact form.
// iblis: std:c++17
extern "C" void __debugbreak();
#pragma intrinsic(__debugbreak)

bool sub_0000000140650210();
bool sub_000000014025DF40(bool* pValue);

// 0x00000001407C67C0
void sub_00000001407C67C0(void* pUnused)
{
    if (sub_0000000140650210() != 1)
    {
        bool bValue = false;
        if (sub_000000014025DF40(&bValue))
        {
            __debugbreak();
        }
    }
}
