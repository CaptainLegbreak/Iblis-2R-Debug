// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1437E3990;
struct Object_1437E3990_1;
struct Object_1437E3990_2;
struct Object_1437E3990_3;
struct Object_1437E3990_4;
struct Object_1437E3990_5;
struct Object_1437E3990_6;
struct Object_1437E3990_6
{
    char _unk0x00[0x310];
};
struct Object_1437E3990_5
{
    char _unk0x00[0x10];
};
struct Object_1437E3990_4
{
    char _unk0x00[0x210];
};
struct Object_1437E3990_3
{
    void* _unk0x00[2];
};
struct Object_1437E3990_2
{
    char _unk0x00[0x8];
};
struct Object_1437E3990_1
{
    char _unk0x00[0x210];
};
struct Object_1437E3990
{
    char _unk0x00[0x310];
};

void SErrSetLastError(unsigned long);   // 0x00000001437D6850
int SStrPrintf(char*, unsigned long long, char const*, ...);   // 0x00000001437DCF20
void* BuildFullKeyName(void*, int, void*, int);   // 0x00000001437E40C0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001437E5E00(void*, void*);   // 0x00000001437E5E00
void* sub_00000001437E5FF0(void*, void*);   // 0x00000001437E5FF0
void sub_00000001437E6460(void*);   // 0x00000001437E6460
extern "C" __declspec(dllimport) int MultiByteToWideChar(int, int, void*, int, void*, int);
extern "C" __declspec(dllimport) int RegEnumKeyExW(void*, int, void*, void*, void*, void*, void*, void*);
extern "C" __declspec(dllimport) int RegOpenKeyExW(void*, void*, int, int, void*);
extern "C" __declspec(dllimport) void SetLastError(int);
extern "C" __declspec(dllimport) int WideCharToMultiByte(int, int, void*, int, void*, int, void*, void*);

// 0x00000001437E3990
unsigned char sub_00000001437E3990(char* pArg1, int nArg2, int nArg3, void* pArg4, unsigned int nArg5)
{
    int nLocal1 = 0;
    while (true)
    {
        if (!pArg1)
        {
#line 666 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\W32\\SReg.cpp"
            D2_ASSERT_FAIL("baseKeyName");
            break;
        }
        if (!*pArg1)
        {
#line 667 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\W32\\SReg.cpp"
            D2_ASSERT_FAIL("*baseKeyName");
            break;
        }
        if (!pArg4)
        {
#line 668 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\W32\\SReg.cpp"
            D2_ASSERT_FAIL("keyNameBuffer");
            break;
        }
        if (nArg5 == 0)
        {
#line 669 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\W32\\SReg.cpp"
            D2_ASSERT_FAIL("bufferChars");
            break;
        }
        nLocal1 = 1;
        break;
    }
    if (nLocal1 == 0)
    {
        SErrSetLastError(87);
        return 0;
    }
    Object_1437E3990 tLocal2;
    BuildFullKeyName(pArg1, nArg2, &tLocal2, 780);
    Object_1437E3990_1 tLocal3;
    if (!MultiByteToWideChar(0xFDE9, 0, &tLocal2, -1, &tLocal3, 260))
        return 0;
    void* pLocal4;
    int nLocal5 = RegOpenKeyExW(nArg2 & 4 ? (void*)-2147483646 : (void*)-2147483647, &tLocal3, 0, 8, &pLocal4);
    if (nLocal5 != 0)
    {
        SetLastError(nLocal5);
        return 0;
    }
    Object_1437E3990_2 tLocal6;
    Object_1437E3990_3 tLocal7;
    sub_00000001437E5E00(&tLocal7, sub_00000001437E5FF0(&tLocal6, &pLocal4));
    int nLocal8 = 260;
    Object_1437E3990_4 tLocal9;
    Object_1437E3990_5 tLocal10;
    nLocal5 = RegEnumKeyExW(pLocal4, nArg3, &tLocal9, &nLocal8, nullptr, nullptr, nullptr, &tLocal10);
    if (nLocal5 != 0)
    {
        SetLastError(nLocal5);
        unsigned char nLocal11 = 0;
        sub_00000001437E6460(&tLocal7);
        return nLocal11;
    }
    Object_1437E3990_6 tLocal12;
    if (!WideCharToMultiByte(0xFDE9, 0, &tLocal9, -1, &tLocal12, 780, nullptr, nullptr))
    {
        unsigned char nLocal13 = 0;
        sub_00000001437E6460(&tLocal7);
        return nLocal13;
    }
    bool bLocal14 = SStrPrintf((char*)pArg4, nArg5, (char const*)"%s\\%s", pArg1, &tLocal12) < nArg5;
    sub_00000001437E6460(&tLocal7);
    return bLocal14;
}
