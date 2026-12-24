// Starting point from Iblis-2R, Release 0x14139FF00 (another build of the same source): right about what the function does, not about Debug's exact form.
// Serializes a small lite message: field 1 (a 32-bit varint), field 2 (a 64-bit varint) and field 3 (a string) when
// present, then the unknown fields' raw bytes.
struct String_1406DCD20
{
    char* pData;               // 0x00
    unsigned long long nSize;  // 0x08
};

struct Message_14139FF00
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
    unsigned long long nValue;           // 0x38
    String_1406DCD20* pName;             // 0x40
    unsigned int nId;                    // 0x48
};

void sub_00000001456DEC40(void* pTarget, int nValue);   // 0x00000001456DEC40
void sub_00000001409F1F00(void* pTarget, unsigned long long nValue);
void sub_00000001456E11F0(int nField, const String_1406DCD20* pValue, void* pOutput);   // 0x00000001456E11F0
void sub_00000001409F1B30(void* pTarget, void* pData, int nSize);

// 0x0000000145869530
void sub_0000000145869530(Message_14139FF00* pThis, void* pOutput)
{
    if (pThis->HasBit(0))
    {
        const unsigned int nId = pThis->nId;
        sub_00000001456DEC40(pOutput, 8);
        sub_00000001456DEC40(pOutput, nId);
    }
    if (pThis->HasBit(1))
    {
        const unsigned long long nValue = pThis->nValue;
        sub_00000001456DEC40(pOutput, 0x10);
        sub_00000001409F1F00(pOutput, nValue);
    }
    if (pThis->HasBit(2))
        sub_00000001456E11F0(3, pThis->pName, pOutput);
    sub_00000001409F1B30(pOutput, pThis->pUnknownData, pThis->nUnknownSize);
}
