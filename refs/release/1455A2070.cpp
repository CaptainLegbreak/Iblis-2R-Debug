// Starting point from Iblis-2R, Release 0x14137F2D0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Serializes a small lite message: fields 1 and 2 (64-bit varints) and field 3 (a string) when present, then the
// unknown fields' raw bytes.
struct String_1406DCD20
{
    char* pData;               // 0x00
    unsigned long long nSize;  // 0x08
};

struct Message_14137F2D0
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
    unsigned long long nFirst;           // 0x38
    unsigned long long nSecond;          // 0x40
    String_1406DCD20* pName;             // 0x48
};

void sub_00000001456DEC40(void* pTarget, int nValue);   // 0x00000001456DEC40
void sub_00000001409F1F00(void* pTarget, unsigned long long nValue);
void sub_00000001456E11F0(int nField, const String_1406DCD20* pValue, void* pOutput);   // 0x00000001456E11F0
void sub_00000001409F1B30(void* pTarget, void* pData, int nSize);

// 0x00000001455A2070
void sub_00000001455A2070(Message_14137F2D0* pThis, void* pOutput)
{
    if (pThis->HasBit(0))
    {
        const unsigned long long nValue = pThis->nFirst;
        sub_00000001456DEC40(pOutput, 8);
        sub_00000001409F1F00(pOutput, nValue);
    }
    if (pThis->HasBit(1))
    {
        const unsigned long long nValue = pThis->nSecond;
        sub_00000001456DEC40(pOutput, 16);
        sub_00000001409F1F00(pOutput, nValue);
    }
    if (pThis->HasBit(2))
        sub_00000001456E11F0(3, pThis->pName, pOutput);
    sub_00000001409F1B30(pOutput, pThis->pUnknownData, pThis->nUnknownSize);
}
