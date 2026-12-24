struct D2Record1413335E0Strc
{
    unsigned char pad0x00[0x65];        // 0x00
    unsigned char nField;               // 0x65
};

// Returns a field of its record argument, widened.
// 0x0000000144B8A1C0
int sub_0000000144B8A1C0(D2Record1413335E0Strc* pRecord)
{
    return pRecord->nField;
}
