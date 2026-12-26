// iblis: std:c++17
#include "D2Assert.h"

extern const unsigned int g_0000000148276D60[16];   // 0x0000000148276D60

// 0x00000001437DE470
unsigned int SStrHash(const char* string, unsigned int nFlags, unsigned int nSeed)
{
#line 880 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\SStr.cpp"
    D2_ASSERT(string);
    unsigned int nHash = nSeed ? nSeed : 0x7FED7FED;
    unsigned int nAdjust = 0xEEEEEEEE;
    unsigned int nChar;
    if (nFlags & 1)
    {
        while ((nChar = *(const unsigned char*)string++))
        {
            nHash = (nHash + nAdjust) ^ (g_0000000148276D60[nChar >> 4] - g_0000000148276D60[nChar & 0xF]);
            nAdjust += nChar + nHash + (nAdjust << 5) + 3;
        }
    }
    else
    {
        while ((nChar = *(const unsigned char*)string++))
        {
            if (nChar >= 'a' && nChar <= 'z')
            {
                nChar -= 'a' - 'A';
            }
            if (nChar == '/')
            {
                nChar = '\\';
            }
            nHash = (nHash + nAdjust) ^ (g_0000000148276D60[nChar >> 4] - g_0000000148276D60[nChar & 0xF]);
            nAdjust += nChar + nHash + (nAdjust << 5) + 3;
        }
    }
    if (!nHash)
    {
        ++nHash;
    }
    return nHash;
}
