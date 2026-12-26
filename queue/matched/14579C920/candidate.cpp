// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1415A30C0;
struct Object_14579C920;
struct Object_14579C920_1;
struct Object_14579C920
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0xFF];
};
struct Object_14579C920_1
{
    long long _unk0x00[32];
};

extern unsigned int g_000000014AAE26E8;   // 0x000000014AAE26E8
extern Object_1415A30C0 g_000000014AAE26F0[];   // 0x000000014AAE26F0
int sub_00000001415A5B60(void*, void*, void*, ...);   // 0x00000001415A5B60
int _CrtDbgReportW(int, wchar_t const*, int, wchar_t const*, wchar_t const*, ...);   // 0x0000000143A6E980
int sub_0000000143AE66D0(void*, void*, void*);   // 0x0000000143AE66D0

// 0x000000014579C920
void sub_000000014579C920(void* pArg1, int nArg2)
{
    if (!pArg1)
    {
        return;
    }
    if (g_000000014AAE26E8 >= 32)
    {
        false || _CrtDbgReportW(2, L"C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\atlmfc\\include\\atltrace.h", 337, 0, L"%ls", (void*)L"false && \"Too many categories defined\"") != 1 || (__debugbreak(), 0);
        return;
    }
    ((Object_14579C920*)g_000000014AAE26F0)[g_000000014AAE26E8].n00 = nArg2;
    Object_14579C920_1 tLocal1 = {};
    sub_00000001415A5B60(&tLocal1, (void*)127, (void*)L"%hs", pArg1);
    sub_0000000143AE66D0(&((Object_14579C920*)g_000000014AAE26F0)[g_000000014AAE26E8].n04, (void*)127, &tLocal1);
    ++g_000000014AAE26E8;
}
