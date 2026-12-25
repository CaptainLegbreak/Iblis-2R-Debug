// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// _ASSERT_EXPR of the debug runtime
extern "C" int _CrtDbgReportW(int nType, const wchar_t* szFile, int nLine, const wchar_t* szModule, const wchar_t* szFormat, ...);   // 0x0000000143A6E980
#define WIDE2(x) L##x
#define WIDE(x) WIDE2(x)
#define CRT_ASSERT(expr, text) \
    ((void)((expr) || (1 != _CrtDbgReportW(2, WIDE(__FILE__), __LINE__, nullptr, L"%ls", text)) || (__debugbreak(), 0)))

struct Object_143722A90;
struct Object_143722A90
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

extern char g_00000001482693A4[];   // 0x00000001482693A4
int sub_00000001437232B0(void*);   // 0x00000001437232B0
int sub_0000000145A5FB42(void*);   // 0x0000000145A5FB42

// 0x0000000143722A90
void sub_0000000143722A90(Object_143722A90* pArg1)
{
#line 2862 "C:\\Program Files (x86)\\Windows Kits\\10\\Include\\10.0.19041.0\\cppwinrt\\winrt\\base.h"
    CRT_ASSERT(!pArg1->p08 || sub_00000001437232B0(g_00000001482693A4) == sub_0000000145A5FB42(pArg1->p08), L"error_ok == WINRT_WindowsDeleteStringBuffer(m_buffer)");
}
