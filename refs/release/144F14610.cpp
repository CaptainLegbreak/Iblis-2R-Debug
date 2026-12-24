// Starting point from Iblis-2R, Release 0x141246840 (another build of the same source): right about what the function does, not about Debug's exact form.


namespace callee_14005F000 { namespace {
// Finds pNeedle (nNeedleSize bytes) in pText (nTextSize bytes) at or after nStart; returns its offset or -1.

__declspec(noinline) unsigned long long sub_000000014005F000(const char* pText, unsigned long long nTextSize, const char* pNeedle, unsigned long long nStart, unsigned long long nNeedleSize)
{
    if (nStart > nTextSize)
        return (unsigned long long)-1;
    if (nNeedleSize == 0)
        return nStart;
    for (; nStart + nNeedleSize <= nTextSize; ++nStart)
    {
        const char* pCandidate = pText + nStart;
        for (unsigned long long i = 0; ; ++i)
        {
            if (i >= nNeedleSize)
                return nStart;
            if (pCandidate[i] != pNeedle[i])
                break;
        }
    }
    return (unsigned long long)-1;
}
} }
// Copies the text into a temporary string, searches it for the view's text, and returns the position or -1.
struct IAllocator_415AEB00
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Free(void* pMemory);
};
IAllocator_415AEB00* sub_00000001436E8960();   // 0x00000001436E8960

void sub_00000001403353E0(void* pObject, const void* pData, unsigned long long nSize);   // 0x00000001403353E0
__forceinline unsigned long long call_14005F000(const char* a0, unsigned long long a1, const char* a2, unsigned long long a3, unsigned long long a4) { return (unsigned long long)callee_14005F000::sub_000000014005F000(a0, a1, a2, a3, a4); }

struct String_141246840
{
    char* pData;                    // 0x00
    unsigned long long nSize;       // 0x08
    unsigned long long nCapacity;   // 0x10 (bit 63: inline storage)
    char aInline[0x10];             // 0x18

    String_141246840(const char* pText, unsigned long long nLength)
    {
        sub_00000001403353E0(this, pText, nLength);
    }

    ~String_141246840()
    {
        if (!(nCapacity & 0x8000000000000000ull))
            sub_00000001436E8960()->Free(pData);
    }
};

struct StringView_141246840
{
    const char* pData;          // 0x00
    unsigned long long nSize;   // 0x08
};

// 0x0000000144F14610
int sub_0000000144F14610(void* pThis, const char* pText, unsigned long long nLength, const StringView_141246840& tFind)
{
    unsigned long long nPos;
    {
        String_141246840 tText(pText, nLength);
        char* pData;
        nPos = call_14005F000(pData = tText.pData, tText.nSize, tFind.pData, 0, tFind.nSize);
        if (!(tText.nCapacity & 0x8000000000000000ull))
            sub_00000001436E8960()->Free(pData);
        tText.nCapacity = 0x8000000000000000ull;
    }
    if (nPos != (unsigned long long)-1)
        return (int)nPos;
    return -1;
}
