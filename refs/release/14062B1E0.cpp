// Starting point from Iblis-2R, Release 0x140106AF0 (another build of the same source): right about what the function does, not about Debug's exact form.
// With a null second argument, clears three global counters and returns 1; otherwise returns 0.
extern int g_0000000141DEAD54;
extern int g_0000000141DEB1A0;
extern int g_0000000141DEAD88;

// 0x000000014062B1E0
int sub_000000014062B1E0(void* pUnused, void* pValue)
{
    if (pValue)
    {
        return 0;
    }
    g_0000000141DEAD54 = 0;
    g_0000000141DEB1A0 = 0;
    g_0000000141DEAD88 = 0;
    return 1;
}
