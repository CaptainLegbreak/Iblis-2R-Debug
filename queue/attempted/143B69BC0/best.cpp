// Starting point from Iblis-2R, Release 0x1414AC9A0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Loads a library with LoadLibraryExW, keeping it to the system folder: Windows 8 and later search System32 only
// (LOAD_LIBRARY_SEARCH_SYSTEM32), older versions get the full path of the file in the system directory.
#include <cstring>

typedef struct HINSTANCE__* HMODULE;
struct OSVERSIONINFOEXW
{
    unsigned long dwOSVersionInfoSize;
    unsigned long dwMajorVersion;
    unsigned long dwMinorVersion;
    unsigned long dwBuildNumber;
    unsigned long dwPlatformId;
    wchar_t szCSDVersion[128];
    unsigned short wServicePackMajor;
    unsigned short wServicePackMinor;
    unsigned short wSuiteMask;
    unsigned char wProductType;
    unsigned char wReserved;
};
extern "C" __declspec(dllimport) unsigned long long __stdcall VerSetConditionMask(unsigned long long nMask, unsigned long nType, unsigned char nCondition);
extern "C" __declspec(dllimport) int __stdcall VerifyVersionInfoW(OSVERSIONINFOEXW* pInfo, unsigned long nType, unsigned long long nMask);
extern "C" __declspec(dllimport) HMODULE __stdcall LoadLibraryExW(const wchar_t* szFile, void* hFile, unsigned long nFlags);
extern "C" __declspec(dllimport) void* __stdcall LocalFree(void* hMem);

extern unsigned int g_0000000141C4BB50;
int sub_00000001414AE110(int bBeforeWindows8);
wchar_t* sub_0000000143B66150(const wchar_t* szFile);   // 0x0000000143B66150

static inline unsigned int GetWindowsBuild()
{
    if (g_0000000141C4BB50 == 0)
    {
        unsigned long long nMask = VerSetConditionMask(0, 4, 3);
        OSVERSIONINFOEXW tInfo = { 0 };
        
        tInfo.dwBuildNumber = 9200;
        g_0000000141C4BB50 = VerifyVersionInfoW(&tInfo, 4, nMask) ? 9200 : 7600;
    }
    return g_0000000141C4BB50;
}

// 0x0000000143B69BC0
HMODULE sub_0000000143B69BC0_LoadSystemLibrary(const wchar_t* szFile, unsigned long nFlags)
{
    wchar_t* szFullPath = nullptr;
    nFlags &= ~0x1708ul;
    if (!sub_00000001414AE110(GetWindowsBuild() < 9200))
        return nullptr;
    if (g_0000000141C4BB50 >= 9200)
        nFlags |= 0x800;
    else
    {
        nFlags &= ~0x800ul;
        szFullPath = sub_0000000143B66150(szFile);
    }
    HMODULE hModule = LoadLibraryExW(szFullPath ? szFullPath : szFile, nullptr, nFlags);
    LocalFree(szFullPath);
    return hModule;
}
