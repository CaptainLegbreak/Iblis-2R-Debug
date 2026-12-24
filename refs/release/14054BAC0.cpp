// Starting point from Iblis-2R, Release 0x140AC9A80 (another build of the same source): right about what the function does, not about Debug's exact form.

// Copies the string (or "{null}") into the buffer, truncating to fit, and returns the full length.
// 0x000000014054BAC0
#include <cstring>

unsigned long long sub_000000014054BAC0(char* pDest, unsigned long long nSize, const char* pSource)
{
    const char* pText = !pSource ? "{null}" : pSource;
    unsigned long long nLength = strlen(pText);
    if (nSize)
    {
        unsigned long long nCopy = nSize - 1;
        if (nLength < nCopy)
        {
            nCopy = nLength;
        }
        memcpy(pDest, pText, nCopy);
        pDest[nCopy] = '\0';
    }
    return nLength;
}
