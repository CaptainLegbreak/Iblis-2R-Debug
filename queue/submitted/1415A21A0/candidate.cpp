// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// _ASSERT_EXPR of the debug runtime
extern "C" int _CrtDbgReportW(int nType, const wchar_t* szFile, int nLine, const wchar_t* szModule, const wchar_t* szFormat, ...);   // 0x0000000143A6E980
#define WIDE2(x) L##x
#define WIDE(x) WIDE2(x)
#define CRT_ASSERT(expr, text) \
    ((void)((expr) || (1 != _CrtDbgReportW(2, WIDE(__FILE__), __LINE__, nullptr, L"%ls", text)) || (__debugbreak(), 0)))

void* sub_00000001415A2180(void*);   // 0x00000001415A2180

// 0x00000001415A21A0
unsigned char sub_00000001415A21A0(void** pArg1, void* pArg2)
{
#line 382 "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\atlmfc\\include\\atlalloc.h"
    CRT_ASSERT(!*pArg1, L"m_pData == 0");
    *pArg1 = sub_00000001415A2180(pArg2);
    if (!*pArg1)
        return 0;
    return 1;
}
