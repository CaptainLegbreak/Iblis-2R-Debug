#include <string.h>
#include <malloc.h>
extern "C" __declspec(dllimport) int __stdcall SetCurrentDirectoryW(const wchar_t*);
extern "C" __declspec(dllimport) unsigned long __stdcall GetLastError();

struct Tag_143796FB0
{
};

extern int g_000000014826FEB8;   // 0x000000014826FEB8
int bcWin32Result(int nArg1);   // 0x00000001432C7A90
void* sub_0000000143798570(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000143798570

// 0x0000000143796FB0
unsigned long sub_0000000143796FB0(const char* pArg1)
{
    Tag_143796FB0 tTag = {};
    if (!SetCurrentDirectoryW((const wchar_t*)sub_0000000143798570(&tTag, (wchar_t*)_alloca((strlen(pArg1) + 1) * sizeof(wchar_t)), (void*)pArg1)))
    {
        int nResult = bcWin32Result((int)GetLastError());
        return nResult;
    }
    return g_000000014826FEB8;
}
