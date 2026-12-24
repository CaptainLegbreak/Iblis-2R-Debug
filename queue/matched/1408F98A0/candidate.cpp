struct D2Record140F69420Strc
{
    unsigned char pad0x00[0x50];        // 0x00
    void* nField;                       // 0x50
};

// Returns the address of a member of its record argument.
// 0x00000001408F98A0
void** sub_00000001408F98A0(D2Record140F69420Strc* pRecord)
{
    return &pRecord->nField;
}
