struct D2Record140F84200Strc
{
    unsigned char pad0x00[0x60];        // 0x00
    float fValue;                       // 0x60
};

// Returns the record's float at +0x60.
// 0x000000014157A7D0
float sub_000000014157A7D0(D2Record140F84200Strc* pRecord)
{
    return pRecord->fValue;
}
