// Starting point from Iblis-2R, Release 0x14005EDF0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Constructs an empty string with 16 bytes of inline storage (capacity 15, marked as inline).

struct InlineString16
{
    char* pData;
    unsigned long long nSize;
    unsigned long long nCapacity;
    char aInline[16];
    InlineString16();
};

// 0x0000000140339830
InlineString16::InlineString16()
    : pData(aInline), nSize(0), nCapacity(15 | 0x8000000000000000ull)
{
    pData[0] = 0;
}
