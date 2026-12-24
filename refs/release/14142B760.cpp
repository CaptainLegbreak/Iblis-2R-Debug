// Starting point from Iblis-2R, Release 0x140580780 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x000000014142B760  loads an object when the setting allows it, then hands it to one of two loaders
int sub_00000001414E6E40(const char*,const char*);

struct Setting_140580780
{
    char pad00[0x88];
    const char* szValue;                    // 0x88
    char pad90[0xB4 - 0x90];
    int nValue;                             // 0xB4

    bool IsOn() const
    {
        return nValue || !sub_00000001414E6E40(szValue, "t") || !sub_00000001414E6E40(szValue, "true");
    }
};
extern Setting_140580780* g_0000000141D278F0;
extern float g_0000000141DEF328;

struct Object_140C24980;
int sub_0000000140C24980(Object_140C24980* pObject, int bLater);

struct Flags_140580780
{
    int nFirst;                             // 0x00
    int nSecond;                            // 0x04
};
extern Flags_140580780* g_0000000141C814B8;

struct Loader_140580780;
extern Loader_140580780 g_0000000141D26BC0;
int sub_000000014142C590(Loader_140580780* pLoader, Object_140C24980* pObject, int nA, int nB, void* pC, bool bE, int nD);   // 0x000000014142C590
int sub_000000014142D1D0(Loader_140580780* pLoader, Object_140C24980* pObject, int nA, int nB, void* pC, bool bE, int nD);   // 0x000000014142D1D0

// 0x000000014142B760
int sub_000000014142B760(Object_140C24980* pObject, int nA, int nB, void* pC, int nD, bool bE)
{
    if (!g_0000000141D278F0->IsOn())
        return 0;
    int nResult = 0;
    if (sub_0000000140C24980(pObject, 1.0f > g_0000000141DEF328))
    {
        if (g_0000000141C814B8->nSecond && g_0000000141C814B8->nFirst)
            nResult = sub_000000014142C590(&g_0000000141D26BC0, pObject, nA, nB, pC, bE, nD);
        else
            nResult = sub_000000014142D1D0(&g_0000000141D26BC0, pObject, nA, nB, pC, bE, nD);
    }
    return nResult;
}
