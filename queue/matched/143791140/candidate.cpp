// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "malloc.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

extern "C" __declspec(dllimport) void* __stdcall CreateFileW(void*, int, int, int, int, int, void*);
extern "C" __declspec(dllimport) int __stdcall GetLastError();
extern "C" __declspec(dllimport) void __stdcall SetFilePointer(void*, int, int, int);
struct Object_143791140;
struct Object_143791140_1;
struct Object_143791140
{
    void* p00;                          // 0x00
};
struct Object_143791140_1
{
};

extern int g_000000014826FEB8;   // 0x000000014826FEB8
int bcWin32Result(int);   // 0x00000001432C7A90
int sub_0000000143792570(int);   // 0x0000000143792570
int sub_0000000143792580(int, int);   // 0x0000000143792580
void* sub_0000000143792820(void*, void*, void*);   // 0x0000000143792820
int bcInternalResult(int);   // 0x00000001437C57A0
extern "C" unsigned long long strlen(const char*);

// 0x0000000143791140
int sub_0000000143791140(Object_143791140* pArg1, void* pArg2, int mode, int openFlags)
{
#line 210 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\file.win32.cpp"
    D2_ASSERT_TEXT(pArg1->p00 == (void*)-1, "file.handle == INVALID_HANDLE_VALUE");
    int dwDesiredAccess = 0;
    int dwShareMode = 7;
    int dwCreationDisposition = 0;
    switch ((unsigned int)mode)
    {
    case 0:
    {
        dwDesiredAccess = 0x40000000;
        dwCreationDisposition = 4;
        break;
    }
    case 1:
    {
        dwDesiredAccess = -0x40000000;
        dwCreationDisposition = 4;
        break;
    }
    case 2:
    {
        dwDesiredAccess = (int)0x80000000;
        dwCreationDisposition = 3;
        break;
    }
    case 3:
    {
        dwDesiredAccess = -0x40000000;
        dwCreationDisposition = 3;
        break;
    }
    case 4:
    {
        dwDesiredAccess = 0x40000000;
        dwCreationDisposition = 2;
        break;
    }
    case 5:
    {
        dwDesiredAccess = -0x40000000;
        dwCreationDisposition = 2;
        break;
    }
    case 6:
    {
        dwDesiredAccess = 0x40000000;
        dwCreationDisposition = 4;
        break;
    }
    case 7:
    {
        dwDesiredAccess = -0x40000000;
        dwCreationDisposition = 4;
        break;
    }
    default:
    {
        int nLocal4 = bcInternalResult(2);
        return nLocal4;
    }
    }
    int dwFlagsAndAttributes = 128;
    if (sub_0000000143792570(sub_0000000143792580(openFlags, 2)))
    {
        dwFlagsAndAttributes |= 0x20000000;
    }
    if (sub_0000000143792570(sub_0000000143792580(openFlags, 4)))
    {
        dwFlagsAndAttributes |= 0x10000000;
    }
    else
    {
        if (sub_0000000143792570(sub_0000000143792580(openFlags, 8)))
        {
            dwFlagsAndAttributes |= 0x8000000;
        }
    }
    Object_143791140_1 tLocal6 = {};
    pArg1->p00 = CreateFileW(sub_0000000143792820(&tLocal6, _alloca(strlen((const char*)pArg2) * 2 + 2), pArg2), dwDesiredAccess, dwShareMode, 0, dwCreationDisposition, dwFlagsAndAttributes, 0);
    if (pArg1->p00 == (void*)-1)
    {
        int nLocal7 = bcWin32Result(GetLastError());
        return nLocal7;
    }
    if (mode == 6 || mode == 7)
    {
        SetFilePointer(pArg1->p00, 0, 0, 2);
    }
    return g_000000014826FEB8;
}
