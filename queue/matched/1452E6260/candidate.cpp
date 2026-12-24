struct D2Record141333650Strc
{
    unsigned char pad0x00[0x70];        // 0x00
    unsigned short nField;              // 0x70
};

// Returns a field of its record argument, widened.
// 0x00000001452E6260
int sub_00000001452E6260(D2Record141333650Strc* pRecord)
{
    return pRecord->nField;
}
