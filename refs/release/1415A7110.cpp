// Starting point from Iblis-Resurrected, ReleaseAssert 0x140852670 (another build of the same source): right about what the function does, not about Debug's exact form.
extern "C" void __debugbreak();
#pragma intrinsic(__debugbreak)

struct sub_00000001415A7110_Closure
{
    void** ppValue;
};

bool sub_0000000140851BE0(sub_00000001415A7110_Closure* pClosure);

// 0x00000001415A7110
int sub_00000001415A7110(void* pUnused, void* pValue)
{
    sub_00000001415A7110_Closure tClosure;
    tClosure.ppValue = &pValue;
    if (sub_0000000140851BE0(&tClosure))
    {
        __debugbreak();
    }

    return 0;
}
