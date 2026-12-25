// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001406565B0(D2AssertSite*, const char*, ...);   // 0x00000001406565B0
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_00000001406565B0(&site, message); }() && (__debugbreak(), 0))))

typedef void (*Fn_1432C3C70)(void*);
struct Object_1432C3C70;
struct Object_1432C3C70_1;
struct Object_1432C3C70_1
{
    int n00;                                // 0x00
    unsigned int n04;                       // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x108];
};
struct Object_1432C3C70
{
    char _unk0x00[0x10];
};

long sub_00000001432C3C30(void*);   // 0x00000001432C3C30
void* sub_00000001432C4210(void*, void*);   // 0x00000001432C4210
void* sub_00000001432C4520(void*, void*);   // 0x00000001432C4520
void sub_00000001432C45E0(void*);   // 0x00000001432C45E0
extern "C" __declspec(dllimport) void* GetProcAddress(void*, void*);
extern "C" __declspec(dllimport) void* LoadLibraryW(void*);

// 0x00000001432C3C70
void sub_00000001432C3C70(int* pArg1, int* pArg2)
{
    *pArg1 = 1;
    void* pLocal1 = LoadLibraryW((void*)L"ntdll.dll");
    Object_1432C3C70 tLocal2;
    void* pLocal3;
    sub_00000001432C4210(&tLocal2, sub_00000001432C4520(&pLocal3, &pLocal1));
    Fn_1432C3C70 pLocal4 = nullptr;
    if (pLocal1)
        pLocal4 = (Fn_1432C3C70)GetProcAddress(pLocal1, (void*)"RtlGetVersion");
    if (!pLocal4)
        pLocal4 = (Fn_1432C3C70)(void*)sub_00000001432C3C30;
    Object_1432C3C70_1 tLocal5 = {};
    tLocal5.n00 = 284;
    pLocal4(&tLocal5);
    if (tLocal5.n10 == 2 && tLocal5.n04 >= 6)
    {
        if (tLocal5.n04 == 6 && tLocal5.n08 == 1)
            *pArg1 = 2;
        else if (tLocal5.n04 == 6 && tLocal5.n08 == 2)
            *pArg1 = 3;
        else if (tLocal5.n04 == 6 && tLocal5.n08 == 3)
            *pArg1 = 4;
        else if (tLocal5.n04 == 6 && tLocal5.n08 == 4)
            *pArg1 = 5;
        else if (tLocal5.n04 == 10 && tLocal5.n08 == 0)
            *pArg1 = 5;
        else
        {
            *pArg1 = 6;
#line 71 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\platform\\win32\\win32_backend.cpp"
            D2_ASSERT_MESSAGE(false, "Update pmDetectWindowsVersion");
        }
    }
    *pArg2 = tLocal5.n0C;
    sub_00000001432C45E0(&tLocal2);
}
