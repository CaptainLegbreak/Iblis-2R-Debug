#include <string.h>
#include <malloc.h>

extern "C" __declspec(dllimport) int __stdcall DeleteFileW(const wchar_t* szPath);
extern "C" __declspec(dllimport) int __stdcall SetFileAttributesW(const wchar_t* szPath, unsigned long dwAttributes);
extern "C" __declspec(dllimport) unsigned long __stdcall GetLastError();

struct Tag_143790790
{
};

extern int g_000000014826FEB8;   // 0x000000014826FEB8
void* sub_00000001437928E0(void*, void*, void*);   // 0x00000001437928E0
int bcWin32Result(int nArg1);   // 0x00000001432C7A90

// 0x0000000143790790
unsigned long sub_0000000143790790(const char* path)
{
    Tag_143790790 tTag = {};
    wchar_t* pWide = (wchar_t*)sub_00000001437928E0(&tTag, (wchar_t*)_alloca((strlen(path) + 1) * sizeof(wchar_t)), (void*)path);
    if (!DeleteFileW(pWide))
    {
        if (GetLastError() == 5)
        {
            SetFileAttributesW(pWide, 0x80);
            if (DeleteFileW(pWide))
                return g_000000014826FEB8;
        }
        int nResult = bcWin32Result((int)GetLastError());
        return nResult;
    }
    return g_000000014826FEB8;
}
