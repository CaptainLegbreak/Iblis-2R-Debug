// Starting point from Iblis-2R, Release 0x141395F60 (another build of the same source): right about what the function does, not about Debug's exact form.
// Writes the message: fields 1 and 2 (32-bit varints) and field 3 (bytes) when present, then the unknown fields.
void sub_00000001456DEC40(void* pTarget, int nValue);   // 0x00000001456DEC40
void sub_00000001456E1330(int nField, const void* pValue, void* pOutput);   // 0x00000001456E1330
void sub_00000001409F1B30(void* pTarget, void* pData, int nSize);

struct Message141424D80
{
    void* pVtbl;              // 0x00
    void* pUnknownData;       // 0x08
    int nUnknownSize;         // 0x10
    char unk0x14[0x1C];
    union { unsigned char nFirstByte; unsigned int nHasBits; };    // 0x30
    char unk0x34[0x04];
    int nFirst;                         // 0x38
    int nSecond;                        // 0x3C
    const void* pThird;                 // 0x40
};

// 0x000000014584DB00
void sub_000000014584DB00(const Message141424D80* pThis, void* pOut)
{
    if (pThis->nFirstByte & 1)
    {
        int nValue = pThis->nFirst;
        sub_00000001456DEC40(pOut, 8);
        sub_00000001456DEC40(pOut, nValue);
    }
    if ((unsigned char)(pThis->nHasBits >> 1) & 1)
    {
        int nValue = pThis->nSecond;
        sub_00000001456DEC40(pOut, 0x10);
        sub_00000001456DEC40(pOut, nValue);
    }
    if ((unsigned char)(pThis->nHasBits >> 2) & 1)
        sub_00000001456E1330(3, pThis->pThird, pOut);
    sub_00000001409F1B30(pOut, pThis->pUnknownData, pThis->nUnknownSize);
}
