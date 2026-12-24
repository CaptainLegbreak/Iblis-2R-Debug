// Starting point from Iblis-Resurrected, ReleaseAssert 0x14024B3F0 (another build of the same source): right about what the function does, not about Debug's exact form.
extern "C" void __debugbreak();
#pragma intrinsic(__debugbreak)

bool sub_0000000140667E30();
bool sub_000000014024A7E0(bool* pValue);

// 0x000000014076C8E0
void sub_000000014076C8E0(void* pUnused)
{
    if (!sub_0000000140667E30())
    {
        bool bValue = false;
        if (sub_000000014024A7E0(&bValue))
        {
            __debugbreak();
        }
    }
}
