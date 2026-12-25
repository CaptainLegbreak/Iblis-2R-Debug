// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14365D2C0;
struct Object_14365D2C0_1;
struct Object_14365D2C0_2;
struct Object_14365D2C0_3;
struct Object_14365D2C0_3
{
    char _unk0x00[0x100];
};
struct Object_14365D2C0_2
{
    char _unk0x00[0x620];
};
struct Object_14365D2C0_1
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    unsigned char n04;                      // 0x04
    unsigned char n05;                      // 0x05
    char _unk0x06[0xA];
};
struct Object_14365D2C0
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0x30F];
};

void* sub_00000001403622E0(void*);   // 0x00000001403622E0
void* sub_0000000140396220(void*);   // 0x0000000140396220
void* bcFromSeconds(void*);   // 0x000000014057FE30
bool sub_0000000140755210(long long, long long);   // 0x0000000140755210
void* sub_00000001407553B0(long long*, long long);   // 0x00000001407553B0
int bcWin32Result(int);   // 0x00000001432C7A90
int sub_000000014365DDE0(void*);   // 0x000000014365DDE0
void* sub_000000014365DE00(void*, void*);   // 0x000000014365DE00
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
extern "C" __declspec(dllimport) void* CreateFileW(void*, int, int, int, int, int, void*);
extern "C" __declspec(dllimport) void DeleteFileW(void*);
extern "C" __declspec(dllimport) int GetLastError();
extern "C" __declspec(dllimport) int MultiByteToWideChar(int, int, void*, int, void*, int);
extern "C" __declspec(dllimport) void Sleep(int);

// 0x000000014365D2C0
int sub_000000014365D2C0(void* pArg1, void** pArg2)
{
    unsigned long long nLocal1 = strlen((const char*)pArg1);
    Object_14365D2C0 tLocal2;
    memcpy(&tLocal2, pArg1, nLocal1);
    Object_14365D2C0_1 tLocal3;
    tLocal3.n00 = 46;
    tLocal3.n01 = 108;
    tLocal3.n02 = 111;
    tLocal3.n03 = 99;
    tLocal3.n04 = 107;
    tLocal3.n05 = 0;
    memcpy(&tLocal2.an00[nLocal1], (const void*)(&tLocal3), (unsigned long long)(unsigned int)sub_000000014365DDE0(&tLocal3));
    Object_14365D2C0_2 tLocal4;
    if (!MultiByteToWideChar(0xFDE9, 0, &tLocal2, -1, &tLocal4, 780))
    {
        int nLocal5 = GetLastError();
        int nLocal6 = bcWin32Result(nLocal5);
        Object_14365D2C0_3 tLocal7;
        sub_000000014365DE00(&tLocal7, &nLocal6);
        LogWrite((char const*)"casc", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\shmem_control.win32.cpp", 55, (char const*)"Failed to convert path '%s' to wide string. Error (%u): %s", &tLocal2, nLocal5, &tLocal7);
        return 1;
    }
    void* pLocal8 = bcFromSeconds((void*)5);
    void* pLocal9 = sub_00000001403622E0((void*)100);
    for (;;)
    {
        DeleteFileW(&tLocal4);
        *pArg2 = CreateFileW(&tLocal4, 0x80000000, 0, 0, 1, 0x4000100, nullptr);
        if (*pArg2 != (void*)-1)
            return 0;
        if (!pLocal8)
            break;
        long long* pLocal10 = (long long*)(sub_0000000140755210((long long)pLocal8, (long long)pLocal9) ? &pLocal9 : &pLocal8);
        long long nLocal11 = *pLocal10;
        sub_00000001407553B0((long long*)(&pLocal8), nLocal11);
        int nLocal12 = (int)sub_0000000140396220((void*)nLocal11);
        Sleep(nLocal12);
    }
#line 88 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\shmem_control.win32.cpp"
    D2_ASSERT_TEXT(*pArg2 == (void*)-1, "lockFile.handle == INVALID_HANDLE_VALUE");
    LogWrite((char const*)"casc", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\shmem_control.win32.cpp", 89, (char const*)"Failed to create lock file due to timeout.");
    return 11;
}
