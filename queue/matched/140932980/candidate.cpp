// 0x0000000140932980  D2Common\src\DataTbls\DataTbls.cpp
// From Iblis-Codex's DATATBLS_GetItemDebugName (1.14d 0x00611FE0). D2R passes the data set
// through and formats with a bounded printf, so the terminator store is gone.
struct D2ItemsTxt
{
    unsigned char unk0x00[0xFC];
    unsigned short wNameStr;
};

D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char nDataFlag, int nItemId);  // 0x000000014095E020
// Call redirected by D2RLoader to D2RCore GetNamespacedStringById; original callee unknown.
const unsigned short* D2LANG_GetStringById_Unknown(unsigned short nStringId);   // 0x0000000140f44550
void sub_0000000143776A30(char* szDest, unsigned long long nCount, const unsigned short* pSource);   // 0x0000000143776A30
// iblis: differs verified prototype; this helper converts a wide string into the debug name buffer
int sub_0000000140362420(char* szDest, unsigned long long nCount, const char* szFormat, ...);    // 0x0000000140362420

// 0x0000000140932980
void DATATBLS_GetItemDebugName(unsigned char nDataFlag, char* szBuffer, int nLength, int nItemId)
{
    D2ItemsTxt* pRecord = DATATBLS_GetItemsTxtRecord(nDataFlag, nItemId);
    if (pRecord && pRecord->wNameStr != 0x1506)
    {
        const unsigned short* pName = D2LANG_GetStringById_Unknown(pRecord->wNameStr);
        sub_0000000143776A30(szBuffer, nLength, pName);
        return;
    }

    if (nLength > 0)
    {
        sub_0000000140362420(szBuffer, nLength, "item %d", nItemId);
    }
}
