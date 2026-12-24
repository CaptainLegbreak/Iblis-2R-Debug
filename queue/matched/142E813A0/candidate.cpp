struct D2Record14136E580Strc
{
    unsigned char pad0x00[0x11];        // 0x00
    unsigned char nField;               // 0x11
};

// Returns a field of its record argument, widened.
// 0x0000000142E813A0
int sub_0000000142E813A0(D2Record14136E580Strc* pRecord)
{
    return pRecord->nField;
}
