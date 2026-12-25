// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// _ASSERT_EXPR of the debug runtime
extern "C" int _CrtDbgReportW(int nType, const wchar_t* szFile, int nLine, const wchar_t* szModule, const wchar_t* szFormat, ...);   // 0x0000000143A6E980
#define WIDE2(x) L##x
#define WIDE(x) WIDE2(x)
#define CRT_ASSERT(expr, text) \
    ((void)((expr) || (1 != _CrtDbgReportW(2, WIDE(__FILE__), __LINE__, nullptr, L"%ls", text)) || (__debugbreak(), 0)))

struct Object_143725F90;
struct Object_143725F90
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

extern unsigned char g_00000001482692DA;   // 0x00000001482692DA
void* sub_00000001437217E0(void*, int);   // 0x00000001437217E0
void* sub_0000000143722270(void*, void*, unsigned char);   // 0x0000000143722270
void sub_0000000143724ED0(int);   // 0x0000000143724ED0
int sub_0000000145A5FB48(void*, void*);   // 0x0000000145A5FB48

// 0x0000000143725F90
void* sub_0000000143725F90(Object_143725F90* pArg1, void* pArg2)
{
#line 2874 "C:\\Program Files (x86)\\Windows Kits\\10\\Include\\10.0.19041.0\\cppwinrt\\winrt\\base.h"
    CRT_ASSERT(pArg1->p08, L"m_buffer != nullptr");
    void* pLocal1 = nullptr;
    int nLocal2;
    void* pLocal3 = &nLocal2;
    sub_0000000143724ED0(*(int*)sub_00000001437217E0(pLocal3, sub_0000000145A5FB48(pArg1->p08, &pLocal1)));
    pArg1->p08 = nullptr;
    sub_0000000143722270(pArg2, pLocal1, g_00000001482692DA);
    return pArg2;
}
