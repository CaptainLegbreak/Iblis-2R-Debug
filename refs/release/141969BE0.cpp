// Starting point from Iblis-2R, Release 0x14074FDA0 (another build of the same source): right about what the function does, not about Debug's exact form.
// ERRORMANAGER_RaiseErrorReport (Fog ErrorManager.cpp). Shape from Iblis-Codex's 1.14d body (0x00408900, credit
// Codex). In D2R the source-path prefix is empty (its length is cached in a static), ERRORMANAGER_StripSourcePath is
// inlined, and the error report also gets a global flag.
typedef unsigned __int64 size_t;
typedef char* va_list;
extern "C" void __cdecl __va_start(va_list* pArgs, ...);
#define va_start(ap, x) ((void)(__va_start(&ap, x)))

extern "C" __declspec(dllimport) int __stdcall IsDebuggerPresent();
extern "C" size_t __cdecl strlen(const char* szString);

int sub_000000014196D7C0(const char* szFile, int nLine, const char* szFormat);   // 0x000000014196D7C0
void sub_000000014075F500(const char* szPrefix, const char* szFormat, ...);
void sub_000000014075F570();
typedef char* sub_00000001437DD010_Args;
long long sub_00000001437DD010(char* pBuffer, unsigned long long nCount, const char* pFormat, sub_00000001437DD010_Args args);   // 0x00000001437DD010
int SStrPrintf(char* szBuffer, unsigned __int64 nBufferSize, const char* szFormat, ...);   // 0x00000001437DCF20
void sub_000000014074EED0(const char* szText, const char* szMessage, int nArg3, int nArg4, int nLine, int nArg6, bool bArg7);

extern int gbWritingCrashReport;
extern size_t gnSourcePathLength;
extern const char* const gaszErrorTypeNames[];
extern bool g_0000000141CFB8D2;

inline const char* ERRORMANAGER_StripSourcePath(const char* szFile)
{
    size_t nLength = gnSourcePathLength;
    if (!nLength)
    {
        gnSourcePathLength = strlen("");
        nLength = gnSourcePathLength;
    }
    if (strlen(szFile) > nLength)
        return szFile + nLength;
    return szFile;
}

// 0x0000000141969BE0
void ERRORMANAGER_RaiseErrorReport(int nType, const char* szFile, int nLine, const char* szFormat, ...)
{
    char szMessage[0x400];
    char szText[0x800];
    const int nErrorType = nType;
    if (nErrorType == 10)
    {
        szFile = "";
    }
    if (sub_000000014196D7C0(szFile, nLine, szFormat))
    {
        return;
    }
    gbWritingCrashReport = 1;
    if (!szFormat)
    {
        szFormat = "<no reason given>";
    }
    sub_000000014075F500("", "%s", "---finished error callback---\n");
    sub_000000014075F570();
    int bFatal = nErrorType == 5 || nErrorType == 6 || nErrorType == 2 || nErrorType == 10;
    if (!IsDebuggerPresent() && nErrorType != 10)
    {
        va_list args;
        va_start(args, szFormat);
        sub_00000001437DD010(szMessage, sizeof(szMessage), szFormat, args);
        SStrPrintf(szText, sizeof(szText), "[%s] (%s) failed at %s(%i)", gaszErrorTypeNames[nErrorType], szMessage, ERRORMANAGER_StripSourcePath(szFile), nLine);
        sub_000000014074EED0(szText, szMessage, 0, 0, nLine, 0, g_0000000141CFB8D2);
    }
    if (!bFatal)
    {
        gbWritingCrashReport = 0;
    }
}
