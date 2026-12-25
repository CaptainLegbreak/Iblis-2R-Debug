// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "intrin.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

extern "C" __declspec(dllimport) int __stdcall MultiByteToWideChar(int, int, void*, int, void*, int);
extern "C" __declspec(dllimport) void* __stdcall FindFirstFileExW(void*, int, void*, int, void*, int);
extern "C" __declspec(dllimport) int __stdcall GetLastError();
extern "C" __declspec(dllimport) int __stdcall WideCharToMultiByte(int, int, void*, int, void*, int, void*, void*);
extern "C" __declspec(dllimport) int __stdcall FindNextFileW(void*, void*);
struct Object_1437133F0;
struct Object_1437133F0_1;
struct Object_1437133F0
{
    void* _unk0x00[2];
    void* p10;                          // 0x10
    int n18;                            // 0x18
    unsigned char n1C;                  // 0x1C
    unsigned char _unk0x1D;
    unsigned short _unk0x1E;
    void* _unk0x20[32];
    int n120;                           // 0x120
    int _unk0x124;
    void* _unk0x128[2];
    int _unk0x138;
    unsigned int n13C;                  // 0x13C
    unsigned int n140;                  // 0x140
    int _unk0x144;
    int _unk0x148;
    unsigned char n14C;                 // 0x14C
    unsigned char _unk0x14D;
    unsigned short _unk0x14E;
    void* _unk0x150[68];
};
struct Object_1437133F0_1
{
    void* _unk0x00[2];
};

int sub_0000000140547660(void*);   // 0x0000000140547660
int sub_0000000141966340(void*);   // 0x0000000141966340
void sub_00000001437149C0(void*, void*);   // 0x00000001437149C0
void* sub_0000000143714A80(void*, void*);   // 0x0000000143714A80
void sub_0000000143714B60(void*);   // 0x0000000143714B60
void sub_0000000143714B80(void*);   // 0x0000000143714B80
bool sub_0000000143714DC0(void*, void*);   // 0x0000000143714DC0
extern "C" int wcscmp(const wchar_t*, const wchar_t*);

// 0x00000001437133F0
unsigned char sub_00000001437133F0(void* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5)
{
#line 61 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\Microsoft\\OsFile.cpp"
    D2_ASSERT_TEXT((nArg4 & nArg5) == nArg5, "(attributeMask & attributes) == attributes");
    unsigned short aLocal2[264];
    int nLocal1 = MultiByteToWideChar(0xFDE9, 0, pArg1, -1, aLocal2, sub_0000000141966340(aLocal2));
    if (!nLocal1)
    {
        unsigned char nLocal3 = 0;
        sub_0000000143714B60(pArg3);
        return (unsigned char)nLocal3;
    }
    --nLocal1;
    if (nLocal1 > 0 && aLocal2[nLocal1 - 1] != 47 && aLocal2[nLocal1 - 1] != 92)
    {
        aLocal2[nLocal1] = 92;
        ++nLocal1;
    }
    if (!MultiByteToWideChar(0xFDE9, 0, pArg2, -1, &aLocal2[nLocal1], sub_0000000141966340(aLocal2) - nLocal1))
    {
        unsigned char nLocal4 = 0;
        sub_0000000143714B60(pArg3);
        return (unsigned char)nLocal4;
    }
    Object_1437133F0 tLocal6;
    void* pLocal5 = FindFirstFileExW(aLocal2, 1, &tLocal6.n120, 0, 0, 0);
    if (pLocal5 == (void*)-1)
    {
        int nLocal7 = GetLastError();
        bool nLocal8 = nLocal7 == 2 || nLocal7 == 3;
        sub_0000000143714B60(pArg3);
        return (unsigned char)nLocal8;
    }
    Object_1437133F0_1 tLocal9;
    sub_00000001437149C0(&tLocal9, sub_0000000143714A80(&tLocal6, &pLocal5));
    do
    {
        if (!wcscmp((const wchar_t*)(&tLocal6.n14C), L".") || !wcscmp((const wchar_t*)(&tLocal6.n14C), L".."))
        {
            continue;
        }
        __stosb((unsigned char*)(&tLocal6.p10), 0, 272);
        tLocal6.p10 = (void*)((unsigned long long)tLocal6.n140 | (unsigned long long)tLocal6.n13C << 32);
        tLocal6.n18 = tLocal6.n120;
        if ((tLocal6.n18 & nArg4) != nArg5)
        {
            continue;
        }
        if (!WideCharToMultiByte(0xFDE9, 0, &tLocal6.n14C, -1, &tLocal6.n1C, sub_0000000140547660(&tLocal6.n1C), 0, 0))
        {
            continue;
        }
        if (!sub_0000000143714DC0(pArg3, &tLocal6.p10))
        {
            unsigned char nLocal10 = 0;
            sub_0000000143714B80(&tLocal9);
            sub_0000000143714B60(pArg3);
            return (unsigned char)nLocal10;
        }
    } while (FindNextFileW(pLocal5, &tLocal6.n120));
    unsigned char nLocal11 = 1;
    sub_0000000143714B80(&tLocal9);
    sub_0000000143714B60(pArg3);
    return (unsigned char)nLocal11;
}
