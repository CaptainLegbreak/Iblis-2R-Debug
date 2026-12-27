// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1437E3D00;
struct Object_1437E3D00_1;
struct Object_1437E3D00_2;
struct Object_1437E3D00_3;
struct Object_1437E3D00_3
{
    char _unk0x00[0x10];
};
struct Object_1437E3D00_2
{
    char _unk0x00[0x10];
};
struct Object_1437E3D00_1
{
    char _unk0x00[0x210];
};
struct Object_1437E3D00
{
    char _unk0x00[0x310];
};

void SErrSetLastError(unsigned long);   // 0x00000001437D6850
void* BuildFullKeyName(void*, int, void*, int);   // 0x00000001437E40C0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001437E5D80(void*, void*);   // 0x00000001437E5D80
void* sub_00000001437E5F90(void*, void*);   // 0x00000001437E5F90
void sub_00000001437E63E0(void*);   // 0x00000001437E63E0
extern "C" __declspec(dllimport) int MultiByteToWideChar(int, int, void*, int, void*, int);
extern "C" __declspec(dllimport) int RegOpenKeyExW(void*, void*, int, int, void*);
extern "C" __declspec(dllimport) int RegQueryInfoKeyW(void*, int, int, int, void*, void*, void*, void*, void*, void*, void*, void*);
extern "C" __declspec(dllimport) void SetLastError(int);

// 0x00000001437E3D00
unsigned char sub_00000001437E3D00(void* pArg1, int nArg2, int* pArg3)
{
    int nLocal1 = 0;
    while (true)
    {
        if (!pArg1)
        {
#line 710 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\W32\\SReg.cpp"
            D2_ASSERT_FAIL("keyName");
            break;
        }
        if (!pArg3)
        {
#line 711 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\W32\\SReg.cpp"
            D2_ASSERT_FAIL("numSubKeys");
            break;
        }
        *pArg3 = 0;
        nLocal1 = 1;
        break;
    }
    if (nLocal1 == 0)
    {
        SErrSetLastError(87);
        return 0;
    }
    Object_1437E3D00 tLocal2;
    BuildFullKeyName(pArg1, nArg2, &tLocal2, 780);
    Object_1437E3D00_1 tLocal3;
    if (!MultiByteToWideChar(0xFDE9, 0, &tLocal2, -1, &tLocal3, 260))
        return 0;
    void* pLocal4;
    int nLocal5 = RegOpenKeyExW(nArg2 & 4 ? (void*)-2147483646 : (void*)-2147483647, &tLocal3, 0, 1, &pLocal4);
    if (nLocal5 != 0)
    {
        SetLastError(nLocal5);
        return 0;
    }
    Object_1437E3D00_2 tLocal6;
    Object_1437E3D00_3 tLocal7;
    sub_00000001437E5D80(&tLocal7, sub_00000001437E5F90(&tLocal6, &pLocal4));
    int nLocal8;
    nLocal5 = RegQueryInfoKeyW(pLocal4, 0, 0, 0, &nLocal8, nullptr, nullptr, nullptr, nullptr, nullptr, nullptr, nullptr);
    if (nLocal5 != 0)
    {
        SetLastError(nLocal5);
        unsigned char nLocal9 = 0;
        sub_00000001437E63E0(&tLocal7);
        return nLocal9;
    }
    *pArg3 = nLocal8;
    unsigned char nLocal10 = 1;
    sub_00000001437E63E0(&tLocal7);
    return nLocal10;
}
