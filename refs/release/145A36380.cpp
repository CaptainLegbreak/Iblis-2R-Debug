// Starting point from Iblis-2R, Release 0x14149E1C0 (another build of the same source): right about what the function does, not about Debug's exact form.
void sub_00000001456DEC40(void* pTarget, int nValue);   // 0x00000001456DEC40
void sub_00000001409F1F00(void* pTarget, unsigned long long nValue);
void sub_00000001456E0EB0(int nMode, float fValue, void* pArg);   // 0x00000001456E0EB0
void sub_00000001409F1B30(void* pTarget, void* pData, int nSize);

struct Message_14149E1C0
{
    char pad00[0x08];
    void* pUnknownFields;                   // 0x08
    int nUnknownFieldsSize;                 // 0x10
    char pad14[0x30 - 0x14];
    unsigned int nHasBits;                  // 0x30
    char pad34[0x38 - 0x34];
    int nFirst;                             // 0x38
    float fSecond;                          // 0x3C

    bool HasBit(int nBit) const { return (nHasBits >> nBit) & 1; }
};

// Writes field 1 (int32, sign-extended varint), field 2 (float) and the unknown fields to the output stream.
// 0x0000000145A36380
void sub_0000000145A36380(Message_14149E1C0* pThis, void* pOutput)
{
    if (pThis->HasBit(0))
    {
        int nValue = pThis->nFirst;
        sub_00000001456DEC40(pOutput, 8);
        if (nValue < 0)
        {
            sub_00000001409F1F00(pOutput, (long long)nValue);
        }
        else
        {
            sub_00000001456DEC40(pOutput, nValue);
        }
    }
    if (pThis->HasBit(1))
    {
        sub_00000001456E0EB0(2, pThis->fSecond, pOutput);
    }
    sub_00000001409F1B30(pOutput, pThis->pUnknownFields, pThis->nUnknownFieldsSize);
}
