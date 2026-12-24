// Starting point from Iblis-Resurrected, ReleaseAssert 0x140D2D700 (another build of the same source): right about what the function does, not about Debug's exact form.
extern "C" void __debugbreak();
#pragma intrinsic(__debugbreak)

struct sub_0000000142A39370_Self
{
    char _unk0x00[0x10];
    int nCount;                                      // +0x10
};

bool sub_0000000140D2D420(bool* pValue);

// 0x0000000142A39370
void sub_0000000142A39370(sub_0000000142A39370_Self* pSelf, bool bCheck)
{
    if (bCheck && pSelf->nCount)
    {
        bool bValue = false;
        if (sub_0000000140D2D420(&bValue))
        {
            __debugbreak();
        }
    }
}
