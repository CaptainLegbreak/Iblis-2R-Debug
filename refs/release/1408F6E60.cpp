// Starting point from Iblis-Resurrected, ReleaseAssert 0x141C82270 (another build of the same source): right about what the function does, not about Debug's exact form.
extern "C" void __debugbreak();
#pragma intrinsic(__debugbreak)

bool sub_0000000140A28000();
bool sub_00000001402E5F60(bool* pValue);

// 0x00000001408F6E60
void sub_00000001408F6E60()
{
    if (sub_0000000140A28000())
    {
        bool bValue = false;
        if (sub_00000001402E5F60(&bValue))
        {
            __debugbreak();
        }
    }
}
