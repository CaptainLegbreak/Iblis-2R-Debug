// Starting point from Iblis-2R, Release 0x141359210 (another build of the same source): right about what the function does, not about Debug's exact form.
// Clears a generated message: its number, its two strings unless they are the shared empty string, its presence
// bits and its unknown fields.
extern "C" void* memset(void* pDest, int nValue, unsigned long long nSize);
#pragma intrinsic(memset)

struct ProtoString_14132B2C0
{
    char* pData;               // +0x00
    unsigned long long nSize;  // +0x08

    void Clear()
    {
        pData[0] = 0;
        nSize = 0;
    }
};

extern ProtoString_14132B2C0* g_0000000141CFBD30;

struct sub_000000014545D8C0_Message
{
    void* pVtbl;                                   // +0x00
    ProtoString_14132B2C0 tUnknown;          // +0x08
    char unk0x18[0x18];
    unsigned int aHasBits[1];                      // +0x30

    bool HasBit(int nIndex) const
    {
        return ((aHasBits[nIndex / 32] >> (nIndex % 32)) & 1) != 0;
    }
    char unk0x34[0x04];
    long long nValue;                              // +0x38
    ProtoString_14132B2C0* pFirst;           // +0x40
    ProtoString_14132B2C0* pSecond;          // +0x48
};

// 0x000000014545D8C0
void sub_000000014545D8C0(sub_000000014545D8C0_Message* pThis)
{
    if (pThis->aHasBits[0] & 7)
    {
        ProtoString_14132B2C0* pEmpty = g_0000000141CFBD30;
        pThis->nValue = 0;
        if (pThis->HasBit(1))
        {
            if (pThis->pFirst != pEmpty)
                pThis->pFirst->Clear();
        }
        if (pThis->HasBit(2))
        {
            if (pThis->pSecond != pEmpty)
                pThis->pSecond->Clear();
        }
    }
    memset(pThis->aHasBits, 0, sizeof(pThis->aHasBits));
    pThis->tUnknown.Clear();
}
