// Starting point from Iblis-Resurrected, ReleaseAssert 0x14107D0F0 (another build of the same source): right about what the function does, not about Debug's exact form.
extern "C" void __debugbreak();
#pragma intrinsic(__debugbreak)

struct sub_000000014327C720_Self
{
    void* pVTable;                                   // +0x00
    void* pHandle;                                   // +0x08
};

bool sub_000000014107D2D0(bool* pValue);

// 0x000000014327C720
void sub_000000014327C720(sub_000000014327C720_Self* pSelf)
{
    if (pSelf->pHandle)
    {
        bool bValue = false;
        if (sub_000000014107D2D0(&bValue))
        {
            __debugbreak();
        }
    }
}
