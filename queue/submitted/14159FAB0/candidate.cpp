// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1415A1A10;
struct Object_1415A2F60;
struct Object_14159FAB0;
struct Object_14159FAB0_1;
struct Object_14159FAB0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    unsigned char n20;                  // 0x20
};
struct Object_14159FAB0_1
{
    void* _unk0x00[2];
};

extern char g_0000000140000000[];   // 0x0000000140000000
extern char g_000000014AAE268C[];   // 0x000000014AAE268C
extern unsigned char g_000000014AAE4DF0;   // 0x000000014AAE4DF0
void* sub_000000014159FD30(void*, void*, int);   // 0x000000014159FD30
void sub_00000001415A0280(void*);   // 0x00000001415A0280
int sub_00000001415A1020(void*);   // 0x00000001415A1020
void sub_00000001415A1A10(Object_1415A1A10*, int, int, void*, ...);   // 0x00000001415A1A10
int sub_00000001415A2F60(Object_1415A2F60*);   // 0x00000001415A2F60
int _CrtDbgReportW(int, wchar_t const*, int, wchar_t const*, wchar_t const*, ...);   // 0x0000000143A6E980

// 0x000000014159FAB0
void* sub_000000014159FAB0(Object_14159FAB0* pArg1)
{
    sub_00000001415A0280(pArg1);
    pArg1->n00 = 0;
    pArg1->p08 = g_0000000140000000;
    pArg1->p10 = (char*)(void*)"" + 8;
    pArg1->p18 = (void*)"";
    if (sub_00000001415A2F60((Object_1415A2F60*)(&pArg1->n20)) < 0)
    {
        Object_14159FAB0_1 tLocal2;
        void* pLocal1 = sub_000000014159FD30(&tLocal2, (void*)"C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\atlmfc\\include\\atlbase.h", 0xA25);
        int nLocal3 = sub_00000001415A1020(g_000000014AAE268C);
        sub_00000001415A1A10((Object_1415A1A10*)pLocal1, nLocal3, 0, (void*)L"ERROR : Unable to initialize critical section in CAtlComModule\n");
        false || _CrtDbgReportW(2, L"C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\atlmfc\\include\\atlbase.h", 0xA26, 0, L"%ls", (void*)"0") != 1 || (__debugbreak(), 0);
        g_000000014AAE4DF0 = 1;
    }
    else
    {
        pArg1->n00 = 72;
    }
    return pArg1;
}
