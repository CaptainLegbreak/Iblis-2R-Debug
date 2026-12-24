// Starting point from Iblis-2R, Release 0x141346E50 (another build of the same source): right about what the function does, not about Debug's exact form.
// Serializes a small lite message: fields 1 and 2 (32-bit varints) and field 3 (a string) when present, then the
// unknown fields' raw bytes.
struct String_1406DCD20
{
    char* pData;               // 0x00
    unsigned long long nSize;  // 0x08
};

void sub_00000001456DEC40(void* pTarget, int nValue);   // 0x00000001456DEC40
void sub_00000001456E11F0(int nField, const String_1406DCD20* pValue, void* pOutput);   // 0x00000001456E11F0
void sub_00000001409F1B30(void* pTarget, void* pData, int nSize);

inline void WriteUInt32_141346E50(int nField, unsigned int nValue, void* pOutput)
{
    sub_00000001456DEC40(pOutput, nField << 3);
    sub_00000001456DEC40(pOutput, static_cast<int>(nValue));
}

struct Message_141346E50
{
    bool HasBit(int nBit) const
    {
        return (nHasBits >> nBit) & 1;
    }

    void* pVtbl;                         // 0x00
    char* pUnknownData;                  // 0x08
    int nUnknownSize;                    // 0x10
    char unk0x14[0x30 - 0x14];
    unsigned int nHasBits;               // 0x30
    char unk0x34[0x04];
    unsigned int nFirst;                 // 0x38
    unsigned int nSecond;                // 0x3C
    String_1406DCD20* pName;             // 0x40
};

// 0x0000000145401000
void sub_0000000145401000(Message_141346E50* pThis, void* pOutput)
{
    if (pThis->HasBit(0))
        WriteUInt32_141346E50(1, pThis->nFirst, pOutput);
    if (pThis->HasBit(1))
        WriteUInt32_141346E50(2, pThis->nSecond, pOutput);
    if (pThis->HasBit(2))
        sub_00000001456E11F0(3, pThis->pName, pOutput);
    sub_00000001409F1B30(pOutput, pThis->pUnknownData, pThis->nUnknownSize);
}
