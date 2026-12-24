// Starting point from Iblis-2R, Release 0x14137AD90 (another build of the same source): right about what the function does, not about Debug's exact form.
void sub_00000001456DEC40(void* pTarget, int nValue);   // 0x00000001456DEC40
void sub_00000001409F1F00(void* pTarget, unsigned long long nValue);
void sub_00000001409F1B30(void* pTarget, void* pData, int nSize);

struct Record_14137AD90
{
    char aUnk000[0x8];
    void* pData;                // 0x08
    int nSize;                  // 0x10
    char aUnk014[0x1C];
    unsigned int nHasBits;      // 0x30

    bool HasFirst() const { return (nHasBits & 1) != 0; }
    bool HasSecond() const { return ((nHasBits >> 1) & 1) != 0; }
    char aUnk034[0x4];
    unsigned long long nFirst;  // 0x38
    unsigned long long nSecond; // 0x40
};

// Writes the record's two 64-bit varint fields (tags 8 and 0x10) when set, then its unknown fields.
// 0x00000001456E1970
void sub_00000001456E1970(Record_14137AD90* pRecord, void* pTarget)
{
    if (pRecord->HasFirst())
    {
        unsigned long long nValue = pRecord->nFirst;
        sub_00000001456DEC40(pTarget, 8);
        sub_00000001409F1F00(pTarget, nValue);
    }
    if (pRecord->HasSecond())
    {
        unsigned long long nValue = pRecord->nSecond;
        sub_00000001456DEC40(pTarget, 0x10);
        sub_00000001409F1F00(pTarget, nValue);
    }
    sub_00000001409F1B30(pTarget, pRecord->pData, pRecord->nSize);
}
