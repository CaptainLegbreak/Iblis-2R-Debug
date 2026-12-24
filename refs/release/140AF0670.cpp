// Starting point from Iblis-Resurrected, ReleaseAssert 0x1403BB1E0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct D2MissileDataStrc
{
    unsigned char pad0000[0x10];
    short nTotalFrames;
    unsigned short pad0012;
    float fRemainingMilliseconds;
};
struct UNIT
{
    unsigned char pad0000[0x10];
    const D2MissileDataStrc* pMissileData;
};
int UnitGetType(const UNIT* pUnit); // 0x00000001409F3CD0
bool AssertMissileUnit(const bool* pCheck, ...);
bool AssertMissileData(const bool* pCheck, ...);
float RoundUpFrame(float fFrames);
void __debugbreak();
#pragma intrinsic(__debugbreak)

// 0x0000000140AF0670
int MISSILE_GetFramesLeft(const UNIT* pMissile)
{
    if (!pMissile || UnitGetType(pMissile) != 3)
    {
        const bool bValid = false;
        if (AssertMissileUnit(&bValid))
            __debugbreak();
    }
    if (!pMissile || UnitGetType(pMissile) != 3)
        return 0;
    const auto* pData = pMissile->pMissileData;
    if (!pData)
    {
        const bool bValid = pData != nullptr;
        if (AssertMissileData(&bValid))
            __debugbreak();
        return 0;
    }
    return static_cast<int>(RoundUpFrame(pData->fRemainingMilliseconds / 40.0f));
}
