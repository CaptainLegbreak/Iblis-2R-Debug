struct D2Record140AC91B0Strc
{
    unsigned char pad0x00[0x108];       // 0x00
    int nField;                         // 0x108
};

// Returns a field of its record argument.
// 0x00000001433E6BB0
int sub_00000001433E6BB0(D2Record140AC91B0Strc* pRecord)
{
    return pRecord->nField;
}
