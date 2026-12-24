struct D2Record140A022F0Strc
{
    unsigned char pad0x00[0xA8];        // 0x00
    void* nField;                       // 0xA8
};

// Returns the address of a member of its record argument.
// 0x00000001408F99D0
void** sub_00000001408F99D0(D2Record140A022F0Strc* pRecord)
{
    return &pRecord->nField;
}
