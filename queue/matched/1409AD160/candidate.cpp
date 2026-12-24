struct D2Record14143B310Strc
{
    unsigned char pad0x00[0x78];        // 0x00
    unsigned char nField;               // 0x78
};

// Returns a field of its record argument, widened.
// 0x00000001409AD160
int sub_00000001409AD160(D2Record14143B310Strc* pRecord)
{
    return pRecord->nField;
}
