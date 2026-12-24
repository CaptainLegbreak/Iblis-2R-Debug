// Starting point from Iblis-2R, Release 0x141482900 (another build of the same source): right about what the function does, not about Debug's exact form.
struct String_1406DCD20;
void sub_00000001456DEC40(void* pOutput, int nValue);   // 0x00000001456DEC40
void sub_00000001409F1F00(void* pTarget, unsigned long long nValue);
void sub_00000001456E11F0(int nField, const String_1406DCD20* pValue, void* pOutput);   // 0x00000001456E11F0
void sub_00000001409F1B30(void* pTarget, void* pData, int nSize);

inline void WriteUInt64_141482900(int nField, unsigned long long nValue, void* pOutput)
{
    sub_00000001456DEC40(pOutput, nField << 3);
    sub_00000001409F1F00(pOutput, nValue);
}

struct Message_141482900
{
    void* pVtbl;                            // 0x00
    void* pUnknownData;                     // 0x08
    int nUnknownSize;                       // 0x10
    char pad14[0x1C];
    unsigned int nHasBits;                  // 0x30
    int nCachedSize;                        // 0x34
    const String_1406DCD20* pField1;        // 0x38
    unsigned long long nField2;             // 0x40
    const String_1406DCD20* pField10;       // 0x48
    const String_1406DCD20* pField20;       // 0x50

    bool HasBit(int nBit) const
    {
        return (nHasBits >> nBit) & 1;
    }
};

// SerializeWithCachedSizes (lite): field 1 (string), field 2 (64-bit varint), fields 10 and 20 (strings) when
// present, then the unknown-field bytes.
// 0x00000001458154C0
void sub_00000001458154C0(Message_141482900* pThis, void* pOutput)
{
    if (pThis->HasBit(0))
        sub_00000001456E11F0(1, pThis->pField1, pOutput);
    if (pThis->HasBit(1))
        WriteUInt64_141482900(2, pThis->nField2, pOutput);
    if (pThis->HasBit(2))
        sub_00000001456E11F0(10, pThis->pField10, pOutput);
    if (pThis->HasBit(3))
        sub_00000001456E11F0(20, pThis->pField20, pOutput);
    sub_00000001409F1B30(pOutput, pThis->pUnknownData, pThis->nUnknownSize);
}
