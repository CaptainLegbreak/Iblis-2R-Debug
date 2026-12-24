// Starting point from Iblis-Resurrected, ReleaseAssert 0x141C90F60 (another build of the same source): right about what the function does, not about Debug's exact form.
extern "C" void __debugbreak();
#pragma intrinsic(__debugbreak)

bool sub_00000001411A9D50(bool* pValue);
// Read as mov eax + test: likely a std::atomic<int> in the original; volatile stands in.
extern volatile int g_0000000143559B5C;

// 0x00000001435FB880
void sub_00000001435FB880()
{
    if (g_0000000143559B5C)
    {
        bool bValue = false;
        if (sub_00000001411A9D50(&bValue))
        {
            __debugbreak();
        }
    }
}
