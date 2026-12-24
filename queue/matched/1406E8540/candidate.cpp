struct D2Record141374A40Strc
{
    unsigned char pad0x00[0x40];        // 0x00
    void* nField;                       // 0x40
};

// Returns the address of a member of its record argument.
// 0x00000001406E8540
void** sub_00000001406E8540(D2Record141374A40Strc* pRecord)
{
    return &pRecord->nField;
}
