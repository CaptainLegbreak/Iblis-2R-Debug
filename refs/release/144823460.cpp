// Starting point from Iblis-2R, Release 0x141063220 (another build of the same source): right about what the function does, not about Debug's exact form.
#include <cstring>

struct String_1400357E0
{
    char* pData;                        // 0x00
    unsigned long long nSize;           // 0x08
    unsigned long long nCapacity;       // 0x10
    char aBuffer[16];                   // 0x18
};
void sub_00000001403353E0(String_1400357E0* pString, const char* pData, unsigned long long nSize);   // 0x00000001403353E0

// A four-character code, kept as its bytes in reverse order.
struct FourCC_141063220
{
    unsigned char aBytes[4];

    String_1400357E0 ToString() const;
};

// Writes the code's characters to pOut, most significant first and without zero bytes, and terminates them.
inline int WriteFourCC_141063220(const unsigned char* pBytes, char* pOut)
{
    int n = 0;
    for (int i = 3; i >= 0; --i)
    {
        if (pBytes[i])
            pOut[n++] = pBytes[i];
    }
    pOut[n] = 0;
    return n;
}

// The code as text, most significant byte first, leaving out zero bytes.
// 0x0000000144823460
String_1400357E0 FourCC_141063220::ToString() const
{
    char szText[5];
    WriteFourCC_141063220(aBytes, szText);

    String_1400357E0 sText;
    sub_00000001403353E0(&sText, szText, *szText ? strlen(szText) : 0);
    return sText;
}
