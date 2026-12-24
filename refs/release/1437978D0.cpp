// Starting point from Iblis-2R, Release 0x140B4D690 (another build of the same source): right about what the function does, not about Debug's exact form.
#include <string.h>
#include <malloc.h>
extern "C" __declspec(dllimport) int MultiByteToWideChar(unsigned int, unsigned long, const char*, int, wchar_t*, int);
// The unnamed import slot next to DeleteFileW, SetFileAttributesW and GetFileAttributesW, read from what it does:
// it takes one wide path and returns a success flag, so it is taken to be RemoveDirectoryW.
extern "C" __declspec(dllimport) int RemoveDirectoryW(const wchar_t* szPath);
extern "C" __declspec(dllimport) unsigned long GetLastError();
extern const int g_000000014157AB8C;

// Removes the directory at a UTF-8 path; returns the success code or the system error.
// 0x00000001437978D0
unsigned long sub_00000001437978D0(const char* szPath)
{
    unsigned long long nLength = strlen(szPath);
    wchar_t* szWide = (wchar_t*)_alloca((nLength + 1) * sizeof(wchar_t));
    MultiByteToWideChar(65001, 0, szPath, -1, szWide, 0x3fffffff);
    if (!RemoveDirectoryW(szWide))
        return GetLastError();
    return g_000000014157AB8C;
}
