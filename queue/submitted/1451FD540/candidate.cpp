// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// _ASSERT_EXPR of the debug runtime
extern "C" int _CrtDbgReportW(int nType, const wchar_t* szFile, int nLine, const wchar_t* szModule, const wchar_t* szFormat, ...);   // 0x0000000143A6E980
#define WIDE2(x) L##x
#define WIDE(x) WIDE2(x)
#define CRT_ASSERT(expr, text) \
    ((void)((expr) || (1 != _CrtDbgReportW(2, WIDE(__FILE__), __LINE__, nullptr, L"%ls", text)) || (__debugbreak(), 0)))

extern char g_000000014939F3C8[];   // 0x000000014939F3C8
extern "C" __declspec(dllimport) int CoCreateInstance(void*, void*, int, void*, void*);

// 0x00000001451FD540
int sub_00000001451FD540(void** pArg1, void* pArg2, void* pArg3, int nArg4)
{
#line 285 "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\atlmfc\\include\\atlcomcli.h"
    CRT_ASSERT(!*pArg1, L"p == 0");
    return CoCreateInstance(pArg2, pArg3, nArg4, g_000000014939F3C8, pArg1);
}
