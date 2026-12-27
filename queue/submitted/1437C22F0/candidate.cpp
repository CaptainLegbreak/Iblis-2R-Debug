// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

extern "C" __declspec(dllimport) void* __stdcall GetModuleHandleW(void*);
extern "C" __declspec(dllimport) void* __stdcall GetProcAddress(void*, void*);
extern "C" __declspec(dllimport) void __stdcall GetVersionExW(void*);
extern "C" __declspec(dllimport) void __stdcall WideCharToMultiByte(int, int, void*, int, void*, int, void*, void*);
struct Object_1437C22F0;
struct Object_1437C22F0_1;
struct Object_1437C22F0_2;
struct Object_1437C22F0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    bool n14;                           // 0x14
    unsigned char n15;                  // 0x15
    unsigned char n16;                  // 0x16
    char _unk0x17[0x89];
    int nA0;                            // 0xA0
    int nA4;                            // 0xA4
    int nA8;                            // 0xA8
    int nAC;                            // 0xAC
    int nB0;                            // 0xB0
    unsigned char nB4;                  // 0xB4
    char _unk0xB5[0xFF];
    unsigned short n1B4;                // 0x1B4
    char _unk0x1B6[0x4];
    unsigned char n1BA;                 // 0x1BA
    char _unk0x1BB[0x1];
};
struct Object_1437C22F0_1
{
    void* _unk0x00[2];
};
struct Object_1437C22F0_2
{
    long long _unk0x00[19];
};

int sub_0000000140FB6790();   // 0x0000000140FB6790
void* sub_00000001437C27C0(void*, void*);   // 0x00000001437C27C0
namespace bcOsVersion { 
void bcOsVersion(void*);   // 0x00000001437C27F0
// iblis: differs the object is seen here through a placeholder type of this unit
}
bool sub_00000001437C29B0(void*);   // 0x00000001437C29B0
// iblis: differs the types it is used with here

// 0x00000001437C22F0
void* sub_00000001437C22F0(void* pArg1)
{
    Object_1437C22F0 version;
    __stosb((unsigned char*)(&version.nA0), 0, 284);
    version.nA0 = 284;
    void* pLocal2 = GetModuleHandleW((void*)L"ntdll.dll");
    void* pLocal3 = GetProcAddress(pLocal2, (void*)"RtlGetVersion");
    if (pLocal3)
    {
        ((void (*)(void*))pLocal3)(&version.nA0);
    }
    else
    {
        GetVersionExW(&version.nA0);
    }
#line 39 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\system.win32.cpp"
    D2_ASSERT_TEXT(version.nB0 == 2, "osvi.dwPlatformId == VER_PLATFORM_WIN32_NT");
    bcOsVersion::bcOsVersion(&version);
    version.n00 = sub_0000000140FB6790();
    version.n04 = version.nA4;
    version.n08 = version.nA8;
    version.n0C = version.n1B4;
    version.n10 = version.nAC;
    if (true)
    {
        WideCharToMultiByte(0xFDE9, 0, &version.nB4, -1, &version.n16, 128, 0, 0);
    }
    version.n14 = version.n1BA != 1;
    Object_1437C22F0_1 tLocal4;
    version.n15 = (unsigned char)sub_00000001437C29B0(sub_00000001437C27C0(&tLocal4, &pLocal2));
    *(Object_1437C22F0_2*)pArg1 = *(Object_1437C22F0_2*)(&version);
    return pArg1;
}
