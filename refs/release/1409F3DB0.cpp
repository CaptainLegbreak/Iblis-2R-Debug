// Starting point from Iblis-Resurrected, ReleaseAssert 0x14034E390 (another build of the same source): right about what the function does, not about Debug's exact form.
extern "C" void __debugbreak();
#pragma intrinsic(__debugbreak)

struct D2UnitStrc
{
    char _unk0x00[0x8];
    int dwUnitId;                                    // +0x08
};

bool sub_0000000140345550(bool* pValue);

// 0x00000001409F3DB0
void sub_00000001409F3DB0(D2UnitStrc* pUnit, int nUnitGUID)
{
    if (!pUnit)
    {
        bool bValue = pUnit != nullptr;
        if (sub_0000000140345550(&bValue))
        {
            __debugbreak();
        }

        return;
    }

    pUnit->dwUnitId = nUnitGUID;
}
