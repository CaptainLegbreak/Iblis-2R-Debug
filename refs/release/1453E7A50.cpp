// Starting point from Iblis-2R, Release 0x14133C890 (another build of the same source): right about what the function does, not about Debug's exact form.
struct String_1406DCD20;
void sub_00000001456E11F0(int nField, const String_1406DCD20* pValue, void* pOutput);   // 0x00000001456E11F0
void sub_00000001456DEC40(void* pTarget, int nValue);   // 0x00000001456DEC40
void sub_00000001409F1F00(void* pTarget, unsigned long long nValue);
void sub_00000001409F1B30(void* pTarget, void* pData, int nSize);

struct Message_14133C890
{
    void* pVtbl;                            // 0x00
    void* pUnknownData;                     // 0x08
    int nUnknownSize;                       // 0x10
    char pad14[0x30 - 0x14];                // 0x14
    unsigned int nHasBits;                  // 0x30
    char pad34[0x4];                        // 0x34
    String_1406DCD20* pName;                // 0x38
    int nValue;                             // 0x40

    bool HasBit(int nBit) const { return (nHasBits >> nBit) & 1; }
};

// Writes field 1 (an int32 varint, sign-extended when negative) and field 2 (a string), then the unknown-field bytes.
// 0x00000001453E7A50
void sub_00000001453E7A50(Message_14133C890* pThis, void* pOutput)
{
    if (pThis->HasBit(0))
    {
        int nValue = pThis->nValue;
        sub_00000001456DEC40(pOutput, 8);
        if (nValue < 0)
            sub_00000001409F1F00(pOutput, (long long)nValue);
        else
            sub_00000001456DEC40(pOutput, nValue);
    }
    if (pThis->HasBit(1))
        sub_00000001456E11F0(2, pThis->pName, pOutput);
    sub_00000001409F1B30(pOutput, pThis->pUnknownData, pThis->nUnknownSize);
}
