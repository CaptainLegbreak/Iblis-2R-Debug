// Starting point from Iblis-2R, Release 0x1407A1A30 (another build of the same source): right about what the function does, not about Debug's exact form.
extern const unsigned short g_0000000141CF8320[256];
int sub_00000001414E8050(const char* szString1, const char* szString2, unsigned long long nCount);
#include <string.h>
extern const char g_000000014162CE68[8];
void sub_0000000141BD2430(int* pValue, const char* pText, unsigned int* pLength);   // 0x0000000141BD2430

// 0x00000001420AD4A0
int sub_00000001420AD4A0(const char* pText, int* pVersion)
{
    if (!pText)
        return 0;
    char szKey[8];
    memcpy(szKey, g_000000014162CE68, 8);
    if (sub_00000001414E8050(pText, szKey, 7))
        return 0;
    const char* p = pText + 7;
    while (g_0000000141CF8320[(unsigned char)*p] & 0x40)
        ++p;
    if (*p != '=')
        return 0;
    ++p;
    while (g_0000000141CF8320[(unsigned char)*p] & 0x40)
        ++p;
    unsigned int nLength = 0;
    int nValue;
    sub_0000000141BD2430(&nValue, p, &nLength);
    if (!nLength)
        return 0;
    const char* pEnd = p + nLength;
    while (g_0000000141CF8320[(unsigned char)*pEnd] & 0x40)
        ++pEnd;
    if (*pEnd != ';')
        return 0;
    *pVersion = nValue;
    return (int)(pEnd - pText) + 1;
}
