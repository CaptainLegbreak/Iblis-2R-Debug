// FONT_BuildFontPath (D2WinFont.cpp). Shape from Iblis-Codex's 1.14d body (0x005013A0, credit Codex). In D2R the
// data directory is a literal ("data\local", propagated at link time) and the length is a size_t.
#include "D2Assert.h"

typedef unsigned __int64 size_t;

int sub_0000000140495C10(char* szBuffer, const char* szFormat, ...);   // 0x0000000140495C10
int sub_0000000140362420(char* szBuffer, size_t nBufferSize, const char* szFormat, ...);   // 0x0000000140362420

extern bool gbKoreanFonts;   // 0x000000014ADC93E1
extern const char* const gaFontNames[];   // 0x0000000145FCE5A0
extern char gszFontLanguage[];   // 0x000000014ADC93E8

// 0x00000001416ECCE0
void FONT_BuildFontPath(int nFont, char* pBuffer, size_t nLength)
{
    char szPath[0x104];
    const int nPathLength = sub_0000000140495C10(szPath, "%s\\%s\\", "data\\local", "font");
#line 114 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Win\\src\\D2WinCelFont.cpp"
    D2_ASSERT(size > size_t(len + 20));

    if (!gbKoreanFonts)
        sub_0000000140362420(pBuffer, nLength, "%s%s%s", szPath, gszFontLanguage, gaFontNames[nFont]);
    else if (nFont == 13)
        sub_0000000140362420(pBuffer, nLength, "%s%s%s", szPath, "KOR\\", gaFontNames[nFont]);
    else
        sub_0000000140362420(pBuffer, nLength, "%s%s%s", szPath, gszFontLanguage, gaFontNames[nFont]);
}
