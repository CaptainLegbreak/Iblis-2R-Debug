// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// _ASSERT_EXPR of the debug runtime
extern "C" int _CrtDbgReportW(int nType, const wchar_t* szFile, int nLine, const wchar_t* szModule, const wchar_t* szFormat, ...);   // 0x0000000143A6E980
#define WIDE2(x) L##x
#define WIDE(x) WIDE2(x)
#define CRT_ASSERT(expr, text) \
    ((void)((expr) || (1 != _CrtDbgReportW(2, WIDE(__FILE__), __LINE__, nullptr, L"%ls", text)) || (__debugbreak(), 0)))

typedef int (*Fn_143723A00)(void*, void*);
struct Object_143723A00;
struct Object_143723A00
{
    char _unk0x00[0xE8];
    Fn_143723A00 pE8;                       // 0xE8
};

void* sub_000000014371EA70(void*);   // 0x000000014371EA70
void* sub_0000000143720C50(void*, void*);   // 0x0000000143720C50

// 0x0000000143723A00
void sub_0000000143723A00(Object_143723A00*** pArg1, void* pArg2)
{
    Object_143723A00** pLocal1 = *pArg1;
    Fn_143723A00 pLocal2 = (**pArg1)->pE8;
    void* pLocal3;
    void* pLocal4 = *(void**)sub_000000014371EA70(sub_0000000143720C50(&pLocal3, pArg2));
#line 211 "C:\\Program Files (x86)\\Windows Kits\\10\\Include\\10.0.19041.0\\cppwinrt\\winrt\\windows.ui.text.core.h"
    CRT_ASSERT(!pLocal2(pLocal1, pLocal4), L"0 == (*(abi_t<Windows::UI::Text::Core::ICoreTextEditContext>**)&static_cast<Windows::UI::Text::Core::ICoreTextEditContext const&>(static_cast<D const&>(*this)))->remove_CompositionCompleted(impl::bind_in(cookie))");
}
