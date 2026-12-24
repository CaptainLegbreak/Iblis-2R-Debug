// Starting point from Iblis-2R, Release 0x140D4F0E0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct sub_00000001441547D0_Base
{
    void* pVtbl;
};

struct sub_00000001441547D0_Base0
{
    char aUnk00[0x38];
};

struct sub_00000001441547D0_Owner : sub_00000001441547D0_Base0, sub_00000001441547D0_Base
{
    char aUnk40[0x1F8 - 0x40];
    char aBuffer[8];                        // 0x1F8
};

int sub_0000000140D69C60(sub_00000001441547D0_Owner* pOwner, void* pBuffer, unsigned long long nSize, void* pExtra);

// 0x00000001441547D0
int sub_00000001441547D0(sub_00000001441547D0_Base* pBase, void* pUnused, unsigned int nSize, void* pExtra)
{
    int nError = 0;
    sub_00000001441547D0_Owner* pOwner = static_cast<sub_00000001441547D0_Owner*>(pBase);
    int nResult = sub_0000000140D69C60(pOwner, pOwner->aBuffer, nSize, pExtra);
    if (nResult < 0)
        nError = nResult == -0x8B ? 0x2B : 0x14;
    return nError;
}
