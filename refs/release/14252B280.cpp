// Starting point from Iblis-2R, Release 0x140797890 (another build of the same source): right about what the function does, not about Debug's exact form.
typedef void* (*AllocHook_140772820)(unsigned long long nSize, unsigned long long nAlign, int nFlags);
extern AllocHook_140772820 g_0000000141CF8060;
void* sub_0000000140771E50(unsigned long long nSize, unsigned long long nAlign, int nFlags);

inline void* Alloc_140797890(unsigned long long nSize, unsigned long long nAlign)
{
    if (g_0000000141CF8060)
        return g_0000000141CF8060(nSize, nAlign, 0);
    return sub_0000000140771E50(nSize, nAlign, 0);
}

// Mersenne twister: 624 words of state and the next index.
struct Twister_140797890
{
    unsigned int* pState;       // 0x00
    unsigned int nIndex;        // 0x08
};

// 0x000000014252B280
Twister_140797890* sub_000000014252B280(Twister_140797890* pThis)
{
    pThis->pState = nullptr;
    pThis->nIndex = 0;
    unsigned int* pState = (unsigned int*)Alloc_140797890(0x9C0, 0x10);
    pThis->pState = pState;
    if (pState)
    {
        pState[0] = 5489;
        for (unsigned int i = 1; i < 624; ++i)
            pState[i] = 1812433253 * (pState[i - 1] ^ (pState[i - 1] >> 30)) + i;
        pThis->nIndex = 624;
    }
    return pThis;
}
