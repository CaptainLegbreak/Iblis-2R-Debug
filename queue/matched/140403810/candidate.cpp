struct TerrorZoneLevelGroupTxt
{
    char _unk0x00[0x10];
    unsigned short wNameStr;                         // +0x10
};

const TerrorZoneLevelGroupTxt* sub_00000001409AF0D0_GetLevelGroupRecord(unsigned char nDataSet, int nLevelGroup);   // 0x00000001409AF0D0
const wchar_t* sub_0000000143E2B730_Unknown(unsigned short nStringId);   // 0x0000000140F44550

// 0x0000000140403810
const wchar_t* sub_0000000140403810(unsigned char nDataSet, int nLevelGroup)
{
    const TerrorZoneLevelGroupTxt* pRecord = sub_00000001409AF0D0_GetLevelGroupRecord(nDataSet, nLevelGroup);
    if (pRecord)
    {
        return sub_0000000143E2B730_Unknown(pRecord->wNameStr);
    }

    return sub_0000000143E2B730_Unknown(0x150D);
}
