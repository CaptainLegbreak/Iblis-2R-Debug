// From Iblis-Codex's ERRORMANAGER_ReportNestedError (1.14d 0x004088C0, Source/Fog/Src/ErrorManager.cpp),
// with ERRORMANAGER_StripSourcePath and Storm's SStrLen inlined. D2R's prefix length folds to 45.
#include "D2Assert.h"

extern "C" unsigned long long strlen(const char* szString);

void LOGMANAGER_LogWritePrefixedLine(const char* szPrefix, const char* szFormat, ...);   // 0x0000000141962FC0

extern "C" int gbWritingCrashReport;                    // 0x000000014ADE167C
extern "C" unsigned long long gnSourcePrefixLength;

inline unsigned long long SStrLen(const char* szString)
{
    D2_ASSERT(szString);
    return strlen(szString);
}

const char* ERRORMANAGER_StripSourcePath(const char* szFile);   // 0x0000000141969FB0

// 0x000000014196D7C0
int ERRORMANAGER_ReportNestedError(const char* szFile, int nLine, const char* szMessage)
{
    if (gbWritingCrashReport)
    {
        LOGMANAGER_LogWritePrefixedLine("", "\n***** ENCOUNTERED ERROR DURING ERROR HANDLING!!!\n%s,%d\n%s\n*****", ERRORMANAGER_StripSourcePath(szFile), nLine, szMessage);
        return 1;
    }

    return 0;
}
