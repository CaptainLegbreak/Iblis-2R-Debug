// The code of 0x0000000140A42250 with other addresses and constants; the names are placeholders.
// Reads the byte at +0x10 of an ItemTypes.txt record (D2MOO: n13), 0 when there is no record.

struct D2ItemTypesTxt
{
    char _unk0x00[0x13];
    unsigned char n13;                        // +0x13
};

D2ItemTypesTxt* DATATBLS_GetItemTypesTxtRecord(unsigned char nDataFlag, int nItemType); // 0x0000000140680160

// 0x0000000140A46060
int sub_0000000140A46060_GetItemTypeThrowable(unsigned char nDataFlag, int nItemType)
{
    D2ItemTypesTxt* pItemTypesTxtRecord = DATATBLS_GetItemTypesTxtRecord(nDataFlag, nItemType);
    if (!pItemTypesTxtRecord)
    {
        return 0;
    }

    return pItemTypesTxtRecord->n13;
}
