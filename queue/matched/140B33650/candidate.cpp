struct D2Record1414811A0Strc
{
    unsigned char pad0x00[0x30];        // 0x00
    void* nField;                       // 0x30
};

// Returns the address of a member of its record argument.
// 0x0000000140B33650
void** sub_0000000140B33650(D2Record1414811A0Strc* pRecord)
{
    return &pRecord->nField;
}
