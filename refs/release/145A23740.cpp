// Starting point from Iblis-2R, Release 0x1414935D0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct String_1406DCD20
{
    char* pData;               // 0x00
    unsigned long long nSize;  // 0x08
};

void sub_00000001456DEC40(void* pTarget, int nValue);   // 0x00000001456DEC40
void sub_00000001456E11F0(int nField, const String_1406DCD20* pValue, void* pOutput);   // 0x00000001456E11F0
void sub_00000001456E0EB0(int nMode, float fValue, void* pArg);   // 0x00000001456E0EB0
void sub_00000001409F1B30(void* pTarget, void* pData, int nSize);

struct Message_1414935D0
{
    void* pVtbl;                         // 0x00
    char* pUnknownData;                  // 0x08
    int nUnknownSize;                    // 0x10
    char pad14[0x30 - 0x14];
    unsigned int nHasBits;               // 0x30
    char pad34[0x38 - 0x34];
    String_1406DCD20* pName;             // 0x38
    bool bFlag;                          // 0x40
    char pad41[0x44 - 0x41];
    float fValue;                        // 0x44

    bool HasBit(int nBit) const { return (nHasBits >> nBit) & 1; }
};

// Writes field 10 (string), field 20 (bool) and field 30 (float) when present, then the unknown fields' raw bytes.
// 0x0000000145A23740
void sub_0000000145A23740(Message_1414935D0* pThis, void* pOutput)
{
    if (pThis->HasBit(0))
        sub_00000001456E11F0(10, pThis->pName, pOutput);
    if (pThis->HasBit(1))
    {
        bool bValue = pThis->bFlag;
        sub_00000001456DEC40(pOutput, 0xA0);
        sub_00000001456DEC40(pOutput, bValue ? 1 : 0);
    }
    if (pThis->HasBit(2))
        sub_00000001456E0EB0(30, pThis->fValue, pOutput);
    sub_00000001409F1B30(pOutput, pThis->pUnknownData, pThis->nUnknownSize);
}
