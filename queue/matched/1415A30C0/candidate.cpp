// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// _ASSERT_EXPR of the debug runtime
extern "C" int _CrtDbgReportW(int nType, const wchar_t* szFile, int nLine, const wchar_t* szModule, const wchar_t* szFormat, ...);   // 0x0000000143A6E980
#define WIDE2(x) L##x
#define WIDE(x) WIDE2(x)
#define CRT_ASSERT(expr, text) \
    ((void)((expr) || (1 != _CrtDbgReportW(2, WIDE(__FILE__), __LINE__, nullptr, L"%ls", text)) || (__debugbreak(), 0)))

struct Object_1415A30C0;
struct Object_1415A30C0
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05[0xFF];
};

extern unsigned int g_000000014AAE26E8;   // 0x000000014AAE26E8
extern Object_1415A30C0 g_000000014AAE26F0[];   // 0x000000014AAE26F0
int sub_0000000143AE66D0(void*, void*, void*);   // 0x0000000143AE66D0

// 0x00000001415A30C0
void sub_00000001415A30C0(void* pArg1, int nArg2)
{
    if (!pArg1)
        return;
    if (g_000000014AAE26E8 >= 32)
    {
#line 337 "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\atlmfc\\include\\atltrace.h"
        CRT_ASSERT(0, L"false && \"Too many categories defined\"");
        return;
    }
    g_000000014AAE26F0[(unsigned long long)g_000000014AAE26E8].n00 = nArg2;
    sub_0000000143AE66D0(&g_000000014AAE26F0[(unsigned long long)g_000000014AAE26E8].n04, (void*)127, pArg1);
    ++g_000000014AAE26E8;
}
