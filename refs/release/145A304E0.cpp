// Starting point from Iblis-2R, Release 0x1414983B0 (another build of the same source): right about what the function does, not about Debug's exact form.
void sub_00000001456E0EB0(int nMode, float fValue, void* pArg);   // 0x00000001456E0EB0
void sub_00000001409F1B30(void* pTarget, void* pData, int nSize);

struct Message_1414983B0
{
    void* pVtbl;                         // 0x00
    char* pUnknownData;                  // 0x08
    int nUnknownSize;                    // 0x10
    char pad14[0x30 - 0x14];
    unsigned int nHasBits;               // 0x30
    char pad34[0x38 - 0x34];
    float fX;                            // 0x38
    float fY;                            // 0x3C
    float fZ;                            // 0x40
    float fW;                            // 0x44

    bool HasBit(int nBit) const { return (nHasBits >> nBit) & 1; }
};

// Writes fields 1 to 4 (floats) when present, then the unknown fields' raw bytes.
// 0x0000000145A304E0
void sub_0000000145A304E0(Message_1414983B0* pThis, void* pOutput)
{
    if (pThis->HasBit(0))
        sub_00000001456E0EB0(1, pThis->fX, pOutput);
    if (pThis->HasBit(1))
        sub_00000001456E0EB0(2, pThis->fY, pOutput);
    if (pThis->HasBit(2))
        sub_00000001456E0EB0(3, pThis->fZ, pOutput);
    if (pThis->HasBit(3))
        sub_00000001456E0EB0(4, pThis->fW, pOutput);
    sub_00000001409F1B30(pOutput, pThis->pUnknownData, pThis->nUnknownSize);
}
