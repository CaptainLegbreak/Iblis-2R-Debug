// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "malloc.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

extern "C" __declspec(dllimport) void* __stdcall CreateFileW(void*, int, int, int, int, int, void*);
extern "C" __declspec(dllimport) int __stdcall GetLastError();
extern "C" __declspec(dllimport) void* __stdcall CreateIoCompletionPort(void*, void*, int, int);
struct Object_143661140;
struct Object_143661140_1;
struct Object_143661140_2;
struct Object_143661140
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    void* p10;                          // 0x10
};
struct Object_143661140_1
{
    void* p00;                          // 0x00
};
struct Object_143661140_2
{
};

void sub_00000001403D13F0(void*);   // 0x00000001403D13F0
void sub_0000000143662530(void*, int);   // 0x0000000143662530
unsigned char sub_0000000143662570(unsigned int);   // 0x0000000143662570
void* sub_0000000143663ED0(void*, void*, void*);   // 0x0000000143663ED0
extern "C" unsigned long long strlen(const char*);

// 0x0000000143661140
unsigned char sub_0000000143661140(Object_143661140* instance, Object_143661140_1* pArg2, void* pArg3, unsigned char nArg4)
{
#line 205 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\aio\\1.1.11\\src\\aio.win32.cpp"
    D2_ASSERT_TEXT(instance, "instance");
#line 206 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\aio\\1.1.11\\src\\aio.win32.cpp"
    D2_ASSERT_TEXT(instance->p10 != (void*)-1, "instance->iocp != INVALID_HANDLE_VALUE");
#line 207 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\aio\\1.1.11\\src\\aio.win32.cpp"
    D2_ASSERT_TEXT(pArg2->p00 == (void*)-1, "file.handle == INVALID_HANDLE_VALUE");
    int nLocal1 = 0;
    int nLocal2 = 0;
    switch ((int)nArg4)
    {
    case 0:
    {
        nLocal1 = 0x40000000;
        nLocal2 = 4;
        break;
    }
    case 1:
    {
        nLocal1 = -0x40000000;
        nLocal2 = 4;
        break;
    }
    case 2:
    {
        nLocal1 = (int)0x80000000;
        nLocal2 = 3;
        break;
    }
    case 3:
    {
        nLocal1 = -0x40000000;
        nLocal2 = 3;
        break;
    }
    case 4:
    {
        nLocal1 = 0x40000000;
        nLocal2 = 2;
        break;
    }
    case 5:
    {
        nLocal1 = -0x40000000;
        nLocal2 = 2;
        break;
    }
    default:
        return 1;
    }
    int nLocal3 = 0x40000080;
    int nLocal4 = 7;
    if (!instance->n08)
    {
        nLocal3 |= 0x20000000;
    }
    Object_143661140_2 tLocal5 = {};
    pArg2->p00 = CreateFileW(sub_0000000143663ED0(&tLocal5, _alloca(strlen((const char*)pArg3) * 2 + 2), pArg3), nLocal1, nLocal4, 0, nLocal2, nLocal3, 0);
    if (pArg2->p00 == (void*)-1)
    {
        int nLocal6 = GetLastError();
        if (nLocal6 != 2)
        {
            sub_0000000143662530((void*)"Failed to open file.", nLocal6);
        }
        return sub_0000000143662570(nLocal6);
    }
    void* pLocal7 = CreateIoCompletionPort(pArg2->p00, instance->p10, 1, 0);
#line 273 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\aio\\1.1.11\\src\\aio.win32.cpp"
    D2_ASSERT_TEXT(pLocal7 == instance->p10, "existingPort == instance->iocp");
    if (false)
    {
        sub_00000001403D13F0(&pLocal7);
    }
    return 0;
}
