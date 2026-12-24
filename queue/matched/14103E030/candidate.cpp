struct D2Record140A022E0Strc
{
    unsigned char pad0x00[0x90];        // 0x00
    void* nField;                       // 0x90
};

// Returns the address of a member of its record argument.
// 0x000000014103E030
void** sub_000000014103E030(D2Record140A022E0Strc* pRecord)
{
    return &pRecord->nField;
}
