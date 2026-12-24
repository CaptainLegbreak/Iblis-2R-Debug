#include <strsafe.h>

// strsafe.h's StringCchCatW, compiled out of line.
// 0x000000014048C930
HRESULT sub_000000014048C930(STRSAFE_LPWSTR pszDest, size_t cchDest, STRSAFE_LPCWSTR pszSrc)
{
    return StringCchCatW(pszDest, cchDest, pszSrc);
}
