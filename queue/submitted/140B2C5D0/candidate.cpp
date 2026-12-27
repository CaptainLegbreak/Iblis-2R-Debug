// iblis: std:c++17
// The code of 0x0000000140A46060 with other addresses and constants; the names are placeholders.
// Reads the byte at +0x10 of an ItemTypes.txt record (D2MOO: nA4), 0 when there is no record.

#include "D2Common/CmnAccess.h"

struct D2ItemTypesTxt
{
    char _unk0x00[0xA4];
    unsigned char nA4;                      // 0xA4
};


// 0x0000000140B2C5D0
int sub_0000000140B2C5D0_GetItemTypeThrowable(unsigned char nDataFlag, int nItemType)
{
    D2ItemTypesTxt* pItemTypesTxtRecord = ((D2ItemTypesTxt*)sub_00000001403A86A0(nDataFlag, nItemType));
    if (!pItemTypesTxtRecord)
    {
        return 0;
    }

    return pItemTypesTxtRecord->nA4;
}
