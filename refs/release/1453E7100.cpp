// Starting point from Iblis-2R, Release 0x14133C160 (another build of the same source): right about what the function does, not about Debug's exact form.
void sub_00000001456DEC40(void* pTarget, int nValue);   // 0x00000001456DEC40
void sub_00000001409F1F00(void* pTarget, unsigned long long nValue);
void sub_00000001409F1B30(void* pTarget, void* pData, int nSize);

struct Message_14133C160
{
    void* pVtbl;                         // 0x00
    char* pUnknownData;                  // 0x08
    int nUnknownSize;                    // 0x10
    char pad14[0x30 - 0x14];
    unsigned int nHasBits;               // 0x30
    char pad34[0x38 - 0x34];
    int nFirst;                          // 0x38
    int nSecond;                         // 0x3C
    unsigned long long nThird;           // 0x40

    bool HasBit(int nBit) const { return (nHasBits >> nBit) & 1; }
};

// Writes fields 1 and 2 (32-bit varints) and field 3 (64-bit varint) when present, then the unknown fields' raw bytes.
// 0x00000001453E7100
void sub_00000001453E7100(Message_14133C160* pThis, void* pOutput)
{
    if (pThis->HasBit(0))
    {
        int nValue = pThis->nFirst;
        sub_00000001456DEC40(pOutput, 8);
        sub_00000001456DEC40(pOutput, nValue);
    }
    if (pThis->HasBit(1))
    {
        int nValue = pThis->nSecond;
        sub_00000001456DEC40(pOutput, 0x10);
        sub_00000001456DEC40(pOutput, nValue);
    }
    if (pThis->HasBit(2))
    {
        unsigned long long nValue = pThis->nThird;
        sub_00000001456DEC40(pOutput, 0x18);
        sub_00000001409F1F00(pOutput, nValue);
    }
    sub_00000001409F1B30(pOutput, pThis->pUnknownData, pThis->nUnknownSize);
}
