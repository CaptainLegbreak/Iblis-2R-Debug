// Starting point from Iblis-Resurrected, ReleaseAssert 0x140596980 (another build of the same source): right about what the function does, not about Debug's exact form.
struct D2DynamicPathStrc;
int PATH_GetXPosition(const D2DynamicPathStrc* pPath);
int PATH_GetYPosition(const D2DynamicPathStrc* pPath);
void __debugbreak();
#pragma intrinsic(__debugbreak)
static __forceinline int AbsDiff(int n)
{
    return n < 0 ? -n : n;
}
struct D2UnitStrc;
const D2DynamicPathStrc* UNITS_GetDynamicPath(D2UnitStrc* pUnit); // 0x00000001409F41F0
bool AssertUnit(const bool* pCheck, ...);
bool AssertPath(const bool* pCheck, ...);

// 0x0000000140E900A0
unsigned int AIUTIL_GetDistanceToCoordinates(D2UnitStrc* pUnit, int nX, int nY)
{
    if (!pUnit)
    {
        const bool bValid = pUnit != nullptr;
        if (AssertUnit(&bValid))
            __debugbreak();
    }
    const auto* pPath = UNITS_GetDynamicPath(pUnit);
    if (!pPath)
    {
        const bool bValid = pPath != nullptr;
        if (AssertPath(&bValid))
            __debugbreak();
    }
    const int nXDiff = AbsDiff(PATH_GetXPosition(pPath) - nX);
    const int nYDiff = AbsDiff(PATH_GetYPosition(pPath) - nY);
    if (nXDiff > nYDiff)
        return (nYDiff + 2 * nXDiff) / 2;
    return (nXDiff + 2 * nYDiff) / 2;
}
