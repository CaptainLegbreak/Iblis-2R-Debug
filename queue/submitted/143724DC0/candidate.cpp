// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// _ASSERT_EXPR of the debug runtime
extern "C" int _CrtDbgReportW(int nType, const wchar_t* szFile, int nLine, const wchar_t* szModule, const wchar_t* szFormat, ...);   // 0x0000000143A6E980
#define WIDE2(x) L##x
#define WIDE(x) WIDE2(x)
#define CRT_ASSERT(expr, text) \
    ((void)((expr) || (1 != _CrtDbgReportW(2, WIDE(__FILE__), __LINE__, nullptr, L"%ls", text)) || (__debugbreak(), 0)))

struct Object_143724DC0;
struct Object_143724DC0_1;
struct Object_143724DC0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_143724DC0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void sub_0000000143B641E6(void*, void*);   // 0x0000000143B641E6

// 0x0000000143724DC0
void sub_0000000143724DC0(Object_143724DC0_1* pArg1, Object_143724DC0* pArg2)
{
#line 5328 "C:\\Program Files (x86)\\Windows Kits\\10\\Include\\10.0.19041.0\\cppwinrt\\winrt\\base.h"
    CRT_ASSERT(pArg2, L"entry");
    sub_0000000143B641E6(&pArg1->n00, &pArg2->n10);
}
