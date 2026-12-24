// Starting point from Iblis-Resurrected, ReleaseAssert 0x1401518E0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Gfx.cpp: the record at +0x448 of the unit's gfx data, or null.

struct D2UnitStrc;
struct D2GfxListNodeStrc;

struct D2UnitGfxDataStrc
{
    char _unk0x00[0x28];
    void* pBlock;                                    // +0x28
    void* pUnk30;                                    // +0x30
    long long nCapacity;                             // +0x38
    char _unk0x40[0x400];
    D2GfxListNodeStrc* pList;                        // +0x440
    void* pRecord;                                   // +0x448
};

D2UnitGfxDataStrc* sub_000000014009A600(D2UnitStrc* pUnit);

// 0x00000001405F0F40
void* sub_00000001405F0F40(D2UnitStrc* pUnit)
{
    D2UnitGfxDataStrc* pGfxData = sub_000000014009A600(pUnit);
    if (pGfxData)
    {
        return pGfxData->pRecord;
    }

    return nullptr;
}
