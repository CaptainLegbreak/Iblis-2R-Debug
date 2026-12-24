// Starting point from Iblis-Resurrected, ReleaseAssert 0x1402D2900 (another build of the same source): right about what the function does, not about Debug's exact form.
extern "C" void __debugbreak();
#pragma intrinsic(__debugbreak)

bool sub_000000014061C4D0(void* pGame, void* pValue);
bool sub_00000001402D00B0(bool* pValue);
void sub_00000001402D3A00();

// 0x00000001408CFC20
void sub_00000001408CFC20(void* pGame, void* pValue)
{
    if (!sub_000000014061C4D0(pGame, pValue))
    {
        bool bValue = false;
        if (sub_00000001402D00B0(&bValue))
        {
            __debugbreak();
        }
    }

    sub_00000001402D3A00();
}
