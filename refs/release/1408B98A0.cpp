// Starting point from Iblis-2R, Release 0x1401DCB50 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Size_1401DCB50
{
    int nX;     // 0x00
    int nY;     // 0x04
};

inline Size_1401DCB50 operator-(const Size_1401DCB50& tLeft, const Size_1401DCB50& tRight)
{
    Size_1401DCB50 tResult;
    tResult.nX = tLeft.nX - tRight.nX;
    tResult.nY = tLeft.nY - tRight.nY;
    return tResult;
}

inline Size_1401DCB50 operator+(const Size_1401DCB50& tLeft, int nValue)
{
    Size_1401DCB50 tResult;
    tResult.nX = tLeft.nX + nValue;
    tResult.nY = tLeft.nY + nValue;
    return tResult;
}

class Area_1401DCB50
{
public:
    unsigned char pad000[0x628];
    Size_1401DCB50 tEnd;    // 0x628

    Size_1401DCB50 sub_00000001401DFA10();
    Size_1401DCB50 sub_00000001408B98A0();
};

// Inclusive extent from the origin to the far corner.
// 0x00000001408B98A0
Size_1401DCB50 Area_1401DCB50::sub_00000001408B98A0()
{
    Size_1401DCB50 tOrigin = sub_00000001401DFA10();
    return tEnd - tOrigin + 1;
}
