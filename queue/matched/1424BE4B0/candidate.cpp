// Cached value: computes it once through 0x140BF5580 and keeps it at +0x24 (flag +0x20). Written from the
// disassembly.

struct sub_00000001424BE4B0_Self
{
    char _unk0x00[0x20];
    bool bCached;                                    // +0x20
    char _unk0x21[0x3];
    float fValue;                                    // +0x24
};

float sub_00000001424C5930(sub_00000001424BE4B0_Self* pSelf);   // 0x00000001424C5930

// 0x00000001424BE4B0
float sub_00000001424BE4B0(sub_00000001424BE4B0_Self* pSelf)
{
    if (pSelf->bCached)
    {
        return pSelf->fValue;
    }

    const float fValue = sub_00000001424C5930(pSelf);
    pSelf->fValue = fValue;
    pSelf->bCached = true;
    return fValue;
}
