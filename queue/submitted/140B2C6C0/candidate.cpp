// The code of 0x0000000140A46060 with other addresses and constants; the names are placeholders.
// Reads the byte at +0x10 of an ItemTypes.txt record (D2MOO: nD4), 0 when there is no record.

struct D2ItemTypesTxt
{
    char _unk0x00[0xD4];
    unsigned char nD4;                      // 0xD4
};

D2ItemTypesTxt* sub_00000001403A86A0(unsigned char nDataFlag, int nItemType); // 0x00000001403A86A0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000140B2C6C0
int sub_0000000140B2C6C0_GetItemTypeThrowable(unsigned char nDataFlag, int nItemType)
{
    D2ItemTypesTxt* pItemTypesTxtRecord = sub_00000001403A86A0(nDataFlag, nItemType);
    if (!pItemTypesTxtRecord)
    {
        return 0;
    }

    return pItemTypesTxtRecord->nD4;
}
