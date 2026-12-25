// The code of 0x0000000142E16D90 with other addresses and constants; the names are placeholders.
// iblis: std:c++17
#include <string.h>

struct Element_142E17110
{
    char _unk0x00[0x200];
};

// 0x0000000142E17110
void sub_0000000142E17110(Element_142E17110* pDest, const Element_142E17110* pSource, unsigned int nCount)
{
    const bool bTrivial = true;
    if (bTrivial)
    {
        memcpy(pDest, pSource, nCount * sizeof(Element_142E17110));
    }
    else
    {
        char* pTo = (char*)pDest;
        const char* pFrom = (const char*)pSource;
        for (long long i = 0, n = nCount * sizeof(Element_142E17110); i < n; ++i)
            pTo[i] = pFrom[i];
    }
}
