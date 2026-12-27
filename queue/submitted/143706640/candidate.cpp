// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

extern "C" __declspec(dllimport) int __stdcall GetVersionExW(void*);
struct _OSVERSIONINFOW;
struct _OSVERSIONINFOW
{
    int dwOSVersionInfoSize;                // 0x00
    int dwMajorVersion;                     // 0x04
    int dwMinorVersion;                     // 0x08
    char _unk0x0C[0x4];
    int dwPlatformId;                       // 0x10
    char _unk0x14[0x10C];
};

extern char g_000000014824B301[];   // 0x000000014824B301
void SStrCopySafe(void*, void*, long long);   // 0x00000001403358A0
// iblis: differs the caller passes 8 bytes
int SStrPrintf(char*, unsigned long long, char const*, ...);   // 0x00000001437DCF20

// 0x0000000143706640
void OsGetHttpUserAgentOsTag(void* string, int nArg2)
{
#line 999 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\Microsoft\\OsSystem.cpp"
    D2_ASSERT_TEXT(nArg2 >= 0, "length >= 0");
    if (nArg2 < 1)
    {
        return;
    }
    unsigned long long len = (long long)nArg2;
    _OSVERSIONINFOW verinfo;
    verinfo.dwOSVersionInfoSize = 276;
    if (!GetVersionExW(&verinfo))
    {
        verinfo.dwPlatformId = 2;
        verinfo.dwMajorVersion = 5;
        verinfo.dwMinorVersion = 1;
    }
    switch (verinfo.dwPlatformId)
    {
    case 2:
        SStrPrintf((char*)string, len, "Windows NT %u.%u%s%s%s", verinfo.dwMajorVersion, verinfo.dwMinorVersion, (void*)"; Win64", g_000000014824B301, (void*)"; x64");
        return;
    case 1:
        if (verinfo.dwMajorVersion == 4 && !verinfo.dwMinorVersion)
        {
            SStrCopySafe(string, (void*)"Windows 95", (long long)len);
        }
        else
        {
            if (verinfo.dwMajorVersion == 4 && verinfo.dwMinorVersion == 10)
            {
                SStrCopySafe(string, (void*)"Windows 98", (long long)len);
            }
            else
            {
                SStrPrintf((char*)string, len, "Win9x %u.%02u", verinfo.dwMajorVersion, verinfo.dwMinorVersion);
            }
        }
        break;
    default:
        SStrPrintf((char*)string, len, "Windows %u.%u", verinfo.dwMajorVersion, verinfo.dwMinorVersion);
    }
}
