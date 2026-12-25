// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// _ASSERT_EXPR of the debug runtime
extern "C" int _CrtDbgReportW(int nType, const wchar_t* szFile, int nLine, const wchar_t* szModule, const wchar_t* szFormat, ...);   // 0x0000000143A6E980
#define WIDE2(x) L##x
#define WIDE(x) WIDE2(x)
#define CRT_ASSERT(expr, text) \
    ((void)((expr) || (1 != _CrtDbgReportW(2, WIDE(__FILE__), __LINE__, nullptr, L"%ls", text)) || (__debugbreak(), 0)))

extern unsigned char g_000000014AAE4DF0;   // 0x000000014AAE4DF0
void* sub_00000001415A02B0(void*);   // 0x00000001415A02B0
int sub_00000001415A2240(void*);   // 0x00000001415A2240
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014159FC00
void* sub_000000014159FC00(int* pArg1)
{
    sub_00000001415A02B0(pArg1);
    *pArg1 = 72;
    int nLocal1 = sub_00000001415A2240(pArg1);
    if (nLocal1 < 0)
    {
#line 2943 "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\atlmfc\\include\\atlbase.h"
        CRT_ASSERT(0, L"0");
        g_000000014AAE4DF0 = 1;
        *pArg1 = 0;
    }
    return pArg1;
}
