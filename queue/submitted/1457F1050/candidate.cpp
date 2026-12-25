// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// _ASSERT_EXPR of the debug runtime
extern "C" int _CrtDbgReportW(int nType, const wchar_t* szFile, int nLine, const wchar_t* szModule, const wchar_t* szFormat, ...);   // 0x0000000143A6E980
#define WIDE2(x) L##x
#define WIDE(x) WIDE2(x)
#define CRT_ASSERT(expr, text) \
    ((void)((expr) || (1 != _CrtDbgReportW(2, WIDE(__FILE__), __LINE__, nullptr, L"%ls", text)) || (__debugbreak(), 0)))

int sub_00000001457F1E20(void*);   // 0x00000001457F1E20

// 0x00000001457F1050
void sub_00000001457F1050(void* pArg1)
{
    int nLocal1 = sub_00000001457F1E20(pArg1);
#line 2166 "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\atlmfc\\include\\atlcomcli.h"
    CRT_ASSERT(nLocal1 >= 0, L"(((HRESULT)(hr)) >= 0)");
}
