// iblis: std:c++17
// Copies elements that can be copied as bytes; the names are placeholders.
#include <string.h>

struct Element_142E16D90
{
    char _unk0x00[0x50];
};

// 0x0000000142E16D90
void sub_0000000142E16D90(Element_142E16D90* pDest, const Element_142E16D90* pSource, unsigned int nCount)
{
    const bool bTrivial = true;
    if (bTrivial)
    {
        memcpy(pDest, pSource, nCount * sizeof(Element_142E16D90));
    }
    else
    {
        char* pTo = (char*)pDest;
        const char* pFrom = (const char*)pSource;
        for (long long i = 0, n = nCount * sizeof(Element_142E16D90); i < n; ++i)
            pTo[i] = pFrom[i];
    }
}
