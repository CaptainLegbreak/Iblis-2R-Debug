struct D2Record140A2D520Strc
{
    unsigned char pad0x00[0x30];        // 0x00
    unsigned char nField;               // 0x30
};

// Returns a field of its record argument, widened.
// 0x0000000141A36ED0
int sub_0000000141A36ED0(D2Record140A2D520Strc* pRecord)
{
    return pRecord->nField;
}
