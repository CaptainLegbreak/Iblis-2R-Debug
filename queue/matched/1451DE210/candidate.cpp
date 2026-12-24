struct D2Record14135A450Strc
{
    unsigned char pad0x00[0x70];        // 0x00
    void* nField;                       // 0x70
};

// Returns the address of a member of its record argument.
// 0x00000001451DE210
void** sub_00000001451DE210(D2Record14135A450Strc* pRecord)
{
    return &pRecord->nField;
}
