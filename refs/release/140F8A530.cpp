// Starting point from Iblis-2R, Release 0x14048B420 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Unk14048B420
{
    unsigned __int64 nBuckets;              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    float fMaxLoadFactor;                   // 0x18
};

// 0x0000000140F8A530
Unk14048B420* sub_0000000140F8A530(Unk14048B420* pThis)
{
    pThis->nBuckets = 8;
    pThis->p10 = nullptr;
    pThis->p08 = nullptr;
    pThis->fMaxLoadFactor = 1.0f;
    return pThis;
}
