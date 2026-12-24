struct D2Record140620000Strc
{
    unsigned char pad0x00[0x60];        // 0x00
    void* nField;                       // 0x60
};

// Returns the address of a member of its record argument.
// 0x000000014087AF00
void** sub_000000014087AF00(D2Record140620000Strc* pRecord)
{
    return &pRecord->nField;
}
