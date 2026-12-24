// Starting point from Iblis-2R, Release 0x14008CD70 (another build of the same source): right about what the function does, not about Debug's exact form.
// The separator between the target health bar's numbers: the coloured "TargetHealthBarTextSeparator" text when the
// numbers are shown, a single space otherwise.
#include <cstring>

struct String_1400357E0
{
    void reserve(unsigned long long nRequired);
    char* pData;                            // 0x00
    unsigned long long nSize;               // 0x08
    unsigned long long nCapacity;           // 0x10  top bit: the inline buffer
    char aBuffer[16];                       // 0x18

    String_1400357E0(const char* pText)
    {
        pData = aBuffer;
        nSize = 0;
        aBuffer[0] = 0;
        const unsigned long long nLength = *pText ? strlen(pText) : 0;
        nCapacity = 0x8000000000000010ull;
        reserve(nLength);
        if (nLength)
            memcpy(pData, pText, nLength);
        pData[nLength] = 0;
        nSize = nLength;
    }
};

struct StringView_1401A9400
{
    const char* data;
    unsigned long long size;
};

struct UI
{
    char aUnknown000[0xB9];
    bool bEnabled;                            // 0xB9
};
extern UI* g_0000000141E076A8;
extern float g_0000000141DEF328;

void* sub_0000000140F44630(const StringView_1401A9400* pName);   // 0x0000000140F44630
char* sub_0000000140406C30(char* text, int color);   // 0x0000000140406C30

inline void Copy(char* out, const char* text, unsigned long long capacity)
{
    unsigned long long length = strlen(text);
    unsigned long long size = length < capacity - 1 ? length : capacity - 1;
    memcpy(out, text, size);
    out[size] = 0;
}

// 0x0000000140406AD0
String_1400357E0 sub_0000000140406AD0()
{
    const bool bShown = g_0000000141E076A8 ? g_0000000141E076A8->bEnabled : g_0000000141DEF328 > 0.0f;
    if (bShown)
    {
        StringView_1401A9400 view{ "TargetHealthBarTextSeparator", 28 };
        char szText[1024];
        Copy(szText, (const char*)sub_0000000140F44630(&view), 1024);
        sub_0000000140406C30(szText, 5);
        return String_1400357E0(szText);
    }
    return String_1400357E0(" ");
}
