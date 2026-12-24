// Starting point from Iblis-2R, Release 0x141330B50 (another build of the same source): right about what the function does, not about Debug's exact form.
void sub_00000001456DEC40(void* pTarget, int nValue);   // 0x00000001456DEC40
void sub_00000001409F1B30(void* pOutput, void* pData, int nSize);

// Writes a bool as a varint.
inline void WriteBool(void* pOutput, bool bValue)
{
    sub_00000001456DEC40(pOutput, bValue ? 1 : 0);
}

struct Message_141330B50
{
    void* pVtable;                      // 0x00
    void* pUnknownData;                 // 0x08
    int nUnknownSize;                   // 0x10
    char pad14[0x1C];                   // 0x14
    unsigned int nHasBits;              // 0x30
    char pad34[4];                      // 0x34
    bool bFirst;                        // 0x38
    bool bSecond;                       // 0x39

    bool HasBit(int nBit) const { return (nHasBits >> nBit) & 1; }
};

// Writes the two optional bool fields (1 and 2), then the unknown fields.
// 0x00000001453DC4D0
void sub_00000001453DC4D0(Message_141330B50* pMessage, void* pOutput)
{
    if (pMessage->HasBit(0))
    {
        bool bValue = pMessage->bFirst;
        sub_00000001456DEC40(pOutput, 8);
        WriteBool(pOutput, bValue);
    }
    if (pMessage->HasBit(1))
    {
        bool bValue = pMessage->bSecond;
        sub_00000001456DEC40(pOutput, 0x10);
        WriteBool(pOutput, bValue);
    }
    sub_00000001409F1B30(pOutput, pMessage->pUnknownData, pMessage->nUnknownSize);
}
