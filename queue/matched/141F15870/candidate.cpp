extern "C" long _InterlockedExchangeAdd(long volatile* pAddend, long nValue);
#pragma intrinsic(_InterlockedExchangeAdd)

typedef void (*Free_00000001405A5060)(void* pMemory, int nFlags);
extern Free_00000001405A5060 g_0000000141CF8068;
void sub_0000000140771F10(void* pMemory, int nFlags);

struct Shared_14077A100
{
    virtual void Destroy(int nFlags);
    long volatile nRefs;   // 0x08
};

// A reference to a shared object; moved between slots as raw bytes.
struct Ref_14077A100
{
    Shared_14077A100* pShared;

    void Release()
    {
        Shared_14077A100* p = pShared;
        if (p && _InterlockedExchangeAdd(&p->nRefs, -1) == 1)
        {
            p->Destroy(0);
            if (g_0000000141CF8068)
                g_0000000141CF8068(p, 0);
            else
                sub_0000000140771F10(p, 0);
        }
    }
};

struct RefArray_14077A100
{
    Ref_14077A100* pData;                   // 0x00
    unsigned int nCount;                    // 0x08
};

// Releases the references in [pFirst, pLast), last first.
inline void Destroy_14077A100(Ref_14077A100* pFirst, Ref_14077A100* pLast)
{
    (void)pFirst;
    pLast[-1].Release();
}

inline void Relocate_14077A100(Ref_14077A100* pDst, const Ref_14077A100* pSrc)
{
    unsigned char* pTo = reinterpret_cast<unsigned char*>(pDst);
    const unsigned char* pFrom = reinterpret_cast<const unsigned char*>(pSrc);
    for (unsigned int i = 0; i < sizeof(Ref_14077A100); ++i)
        pTo[i] = pFrom[i];
}

void RemoveSwap_14077A100(RefArray_14077A100* pArray, const unsigned int& nIndex);   // 0x0000000141F159A0

// Removes the reference at nIndex without keeping the order: releases it and moves the last one into its slot.
// 0x0000000141F15870
void sub_0000000141F15870(RefArray_14077A100* pArray, unsigned int nIndex)
{
    RemoveSwap_14077A100(pArray, nIndex);
}
