// The zero-based act of the hireling with this name id, or 0 when there is none.

struct D2HirelingTxt
{
    unsigned short wVersion;                         // +0x00
    char _unk0x02[0x2];
    int nId;                                         // +0x04
    int dwClass;                                     // +0x08
    unsigned int dwAct;                              // +0x0C
};

const D2HirelingTxt* DATATBLS_GetHirelingTxtByNameId(unsigned char nDataSet, int bExpansion, unsigned short wNameId);   // 0x0000000140A8CCA0

// 0x0000000140B00630
int sub_0000000140B00630(unsigned char nDataSet, int bExpansion, unsigned short wNameId)
{
    const D2HirelingTxt* pHirelingTxtRecord = DATATBLS_GetHirelingTxtByNameId(nDataSet, bExpansion, wNameId);
    if (pHirelingTxtRecord)
    {
        return pHirelingTxtRecord->dwAct - 1;
    }

    return 0;
}
