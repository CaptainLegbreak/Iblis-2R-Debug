// Starting point from Iblis-2R, Release 0x14132C470 (another build of the same source): right about what the function does, not about Debug's exact form.
// Writes the message: field 1 (a 64-bit varint) and field 2 (a 32-bit varint) when present, then the unknown fields.
void sub_00000001456DEC40(void* pTarget, int nValue);   // 0x00000001456DEC40
void sub_00000001409F1F00(void* pTarget, unsigned long long nValue);
void sub_00000001409F1B30(void* pTarget, void* pData, int nSize);

struct Message1413BA800
{
    void* pVtbl;              // 0x00
    void* pUnknownData;       // 0x08
    int nUnknownSize;         // 0x10
    char unk0x14[0x1C];
    union { unsigned char nFirstByte; unsigned int nHasBits; };    // 0x30
    char unk0x34[0x04];
    unsigned long long nFirst;          // 0x38
    int nSecond;                        // 0x40
};

// 0x000000014545A540
void sub_000000014545A540(const Message1413BA800* pThis, void* pOut)
{
    if (pThis->nFirstByte & 1)
    {
        unsigned long long nValue = pThis->nFirst;
        sub_00000001456DEC40(pOut, 8);
        sub_00000001409F1F00(pOut, nValue);
    }
    if ((unsigned char)(pThis->nHasBits >> 1) & 1)
    {
        int nValue = pThis->nSecond;
        sub_00000001456DEC40(pOut, 0x10);
        sub_00000001456DEC40(pOut, nValue);
    }
    sub_00000001409F1B30(pOut, pThis->pUnknownData, pThis->nUnknownSize);
}
