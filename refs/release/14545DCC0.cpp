// Starting point from Iblis-2R, Release 0x141359540 (another build of the same source): right about what the function does, not about Debug's exact form.
void sub_00000001456DEC40(void* pTarget, int nValue);   // 0x00000001456DEC40
void sub_00000001409F1F00(void* pTarget, unsigned long long nValue);
struct String_1406DCD20;
void sub_00000001456E11F0(int nField, const String_1406DCD20* pValue, void* pOutput);   // 0x00000001456E11F0
void sub_00000001456E1330(int nField, const void* pValue, void* pOutput);   // 0x00000001456E1330
void sub_00000001409F1B30(void* pOutput, void* pData, int nSize);

struct Message_141359540
{
    void* pVtable;                      // 0x00
    void* pUnknownData;                 // 0x08
    int nUnknownSize;                   // 0x10
    char pad14[0x1C];                   // 0x14
    unsigned int nHasBits;              // 0x30
    char pad34[4];                      // 0x34
    unsigned long long nFirst;          // 0x38
    String_1406DCD20* pSecond;          // 0x40
    void* pThird;                       // 0x48

    bool HasBit(int nBit) const { return (nHasBits >> nBit) & 1; }
};

// Writes field 1 (a varint), field 2 (a string), field 3 (a message), then the unknown fields.
// 0x000000014545DCC0
void sub_000000014545DCC0(Message_141359540* pMessage, void* pOutput)
{
    if (pMessage->HasBit(0))
    {
        unsigned long long nValue = pMessage->nFirst;
        sub_00000001456DEC40(pOutput, 8);
        sub_00000001409F1F00(pOutput, nValue);
    }
    if (pMessage->HasBit(1))
        sub_00000001456E11F0(2, pMessage->pSecond, pOutput);
    if (pMessage->HasBit(2))
        sub_00000001456E1330(3, pMessage->pThird, pOutput);
    sub_00000001409F1B30(pOutput, pMessage->pUnknownData, pMessage->nUnknownSize);
}
