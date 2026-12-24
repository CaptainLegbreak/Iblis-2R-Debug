// Starting point from Iblis-2R, Release 0x140122F80 (another build of the same source): right about what the function does, not about Debug's exact form.
struct sub_0000000142A47E70_Pipe;
void* sub_0000000140452060();   // 0x0000000140452060
int sub_0000000142A47E70(sub_0000000142A47E70_Pipe* pPipe);   // 0x0000000142A47E70
struct Flag_1400932B0
{
    char unk0x00[0x10];
    unsigned char* pValue;                      // 0x10
};

struct Node_1400932B0
{
    Node_1400932B0* pNext;                      // 0x00
    unsigned long long nKey;                    // 0x08
    Flag_1400932B0* pEntry;                     // 0x10
};

struct Map_1400932B0
{
    unsigned long long nBuckets;                // 0x00
    Node_1400932B0** pBuckets;                  // 0x08

    static unsigned long long Hash(unsigned long long k)
    {
        k ^= k >> 33;
        k *= 0xFF51AFD7ED558CCDull;
        k ^= k >> 33;
        k *= 0xC4CEB9FE1A85EC53ull;
        k ^= k >> 33;
        return k;
    }

    Node_1400932B0* Find(unsigned long long nKey) const
    {
        if (!pBuckets)
            return 0;
        Node_1400932B0** ppSlot = &pBuckets[Hash(nKey) & (nBuckets - 1)];
        for (Node_1400932B0* pNode = *ppSlot; pNode && nKey != pNode->nKey; pNode = pNode->pNext)
            ppSlot = &pNode->pNext;
        return *ppSlot;
    }
};

namespace
{
// The verified lookup, kept in this unit so the compiler knows which registers it leaves alone, as LTCG did.
// Looks the key up in the hash map and returns the byte its entry points at, or 0 when absent.

__declspec(noinline) unsigned char sub_00000001400932B0(const Map_1400932B0* pMap, unsigned long long nKey)
{
    Node_1400932B0* pNode = pMap->Find(nKey);
    if (!pNode)
        return 0;
    return *pNode->pEntry->pValue;
}
}

struct Settings_077F30
{
    char aUnk00[0x5C];
    unsigned char nMode;   // 0x5C
};
extern Settings_077F30* g_0000000141D22448;
extern void* g_0000000141E076B0;

// 0x00000001404D26D0
int sub_00000001404D26D0()
{
    bool bReady = sub_0000000142A47E70(static_cast<sub_0000000142A47E70_Pipe*>(sub_0000000140452060())) != 0;
    Settings_077F30* pState = g_0000000141D22448;
    if (pState && pState->nMode == 1)
        return 0;
    if (!sub_00000001400932B0(static_cast<const Map_1400932B0*>(g_0000000141E076B0), 0xF2D7CF8E9CC08212ull) || !bReady)
        return 0;
    return 0x10;
}
