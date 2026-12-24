// Starting point from Iblis-2R, Release 0x140C9D470 (another build of the same source): right about what the function does, not about Debug's exact form.
// iblis: std:c++17
struct Unit;
Unit* sub_000000014006B290(int);
int sub_000000014020E750(Unit* unit, int stat, unsigned short layer);
extern int g_PlayerIndex;

template <class T> inline const T& Clamp_140C9D470(const T& tValue, const T& tLow, const T& tHigh)
{
    return tValue < tLow ? tLow : (tHigh < tValue ? tHigh : tValue);
}

inline int GetPlayerStat_140C9D470(int nStat)
{
    if (!sub_000000014006B290(g_PlayerIndex))
        return 0;
    return sub_000000014020E750(sub_000000014006B290(g_PlayerIndex), nStat, 0);
}

struct Slider_140C9D470
{
    char pad00[4];
    int nStat;                  // 0x04
    char pad08[8];
    int nMinValue;              // 0x10
    char pad14[4];
    long long nMinPos;          // 0x18
    int nMaxValue;              // 0x20
    char pad24[4];
    long long nMaxPos;          // 0x28
};

// Maps a position on the slider to a value between its ends, capped at the player's stat (0 with no player).
// 0x0000000143FBDF90
int sub_0000000143FBDF90(Slider_140C9D470* pSlider, long long nPos)
{

    const double fFraction = Clamp_140C9D470(((double)(nPos - pSlider->nMaxPos) / (double)(pSlider->nMaxPos - pSlider->nMinPos)), 0.0, 1.0);
    const int nValue = (int)((pSlider->nMaxValue - pSlider->nMinValue) * fFraction) + pSlider->nMinValue;
    int nLimit = sub_000000014006B290(g_PlayerIndex) ? sub_000000014020E750(sub_000000014006B290(g_PlayerIndex), pSlider->nStat, 0) : 0;
    return Clamp_140C9D470(nValue, 0, nLimit);
}
