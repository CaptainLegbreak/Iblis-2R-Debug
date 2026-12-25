// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// _ASSERT_EXPR of the debug runtime
extern "C" int _CrtDbgReportW(int nType, const wchar_t* szFile, int nLine, const wchar_t* szModule, const wchar_t* szFormat, ...);   // 0x0000000143A6E980
#define WIDE2(x) L##x
#define WIDE(x) WIDE2(x)
#define CRT_ASSERT(expr, text) \
    ((void)((expr) || (1 != _CrtDbgReportW(2, WIDE(__FILE__), __LINE__, nullptr, L"%ls", text)) || (__debugbreak(), 0)))

struct Object_1415A0D80;
struct Object_1415A0D80
{
    short* p00;                             // 0x00
    int n08;                                // 0x08
};

void sub_00000001415A41B0(unsigned long, unsigned long);   // 0x00000001415A41B0

// 0x00000001415A0D80
void* sub_00000001415A0D80(Object_1415A0D80* pArg1, int nArg2)
{
#line 237 "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\atlmfc\\include\\atlsimpcoll.h"
    CRT_ASSERT(nArg2 >= 0 && nArg2 < pArg1->n08, L"nIndex >= 0 && nIndex < m_nSize");
    if (nArg2 < 0 || nArg2 >= pArg1->n08)
        sub_00000001415A41B0(0xC000008C, 1);
    return &pArg1->p00[nArg2];
}
