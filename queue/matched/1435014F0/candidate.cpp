struct D2Record140B23030Strc
{
    unsigned char pad0x00[0x20];        // 0x00
    int nField;                         // 0x20
};

// Increments a counter in its record argument.
// 0x00000001435014F0
void sub_00000001435014F0(D2Record140B23030Strc* pRecord)
{
    ++pRecord->nField;
}
