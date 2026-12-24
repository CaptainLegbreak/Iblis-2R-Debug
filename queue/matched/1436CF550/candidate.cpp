// Copies a URL, escaping the characters after the host separator that need it: a space becomes "%20" before the
// query and "+" inside it, other characters that are not printable, blank or control become "%xx".

char* sub_00000001436CF300(char* pString);   // 0x00000001436CF300
int sub_000000014369C770(char* pBuffer, unsigned long long nCapacity, const char* szFormat, ...);   // 0x000000014369C770

// The library's own character classes for 7-bit characters.
extern const unsigned char g_00000001415C29E0[];

inline int IsSpace_140B282A0(int c)
{
    if ((c < 0) || (c >= 0x80))
        return 0;
    return g_00000001415C29E0[c] & 0x08;
}

inline int IsControl_140B282A0(int c)
{
    if ((c < 0) || (c >= 0x80))
        return 0;
    return g_00000001415C29E0[c] & 0x20;
}

inline int IsGraph_140B282A0(int c)
{
    if ((c < 0) || (c >= 0x80) || (c == ' '))
        return 0;
    return g_00000001415C29E0[c] & 0x5F;
}

bool NeedsEscaping_140B282A0(int c);   // 0x00000001436CF3E0

// 0x00000001436CF550
void sub_00000001436CF550(char* pOutput, char* pUrl, bool bRelative)
{
    bool bLeft = true;
    char* pOut = pOutput;
    const unsigned char* pHostSep = (const unsigned char*)pUrl;
    if (!bRelative)
        pHostSep = (const unsigned char*)sub_00000001436CF300(pUrl);

    for (const unsigned char* pIn = (const unsigned char*)pUrl; *pIn; pIn++)
    {
        if (pIn < pHostSep)
        {
            *pOut++ = *pIn;
            continue;
        }
        switch (*pIn)
        {
        case '?':
            bLeft = false;
            // fall through
        default:
            if (NeedsEscaping_140B282A0(*pIn))
            {
                sub_000000014369C770(pOut, 4, "%%%02x", *pIn);
                pOut += 3;
            }
            else
                *pOut++ = *pIn;
            break;
        case ' ':
            if (bLeft)
            {
                *pOut++ = '%';
                *pOut++ = '2';
                *pOut++ = '0';
            }
            else
                *pOut++ = '+';
            break;
        }
    }
    *pOut = 0;
}
