// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// The C++ library reports a failed check through _STL_VERIFY; the function names itself in the text.
extern "C" int _CrtDbgReport(int nType, const char* szFile, int nLine, const char* szModule, const char* szFormat, ...);   // 0x0000000143A6E8E0
extern "C" void _invalid_parameter(const wchar_t*, const wchar_t*, const wchar_t*, unsigned int, unsigned long long);
#define WIDEN2(x) L##x
#define WIDEN(x) WIDEN2(x)
#define STL_REPORT(message, function) \
    do { (void)((1 != _CrtDbgReport(2, __FILE__, __LINE__, nullptr, "%s", message)) || (__debugbreak(), 0)); \
        _invalid_parameter(WIDEN(#message), WIDEN(function), WIDEN(__FILE__), __LINE__, 0); } while (false)

struct Object_143720AC0;
struct Object_143720AC0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

// 0x0000000143720AC0
void* sub_0000000143720AC0(void* pArg1, void* pArg2, void* pArg3)
{
    ((Object_143720AC0*)pArg1)->p00 = pArg2;
    ((Object_143720AC0*)pArg1)->p08 = pArg3;
    do
    {
        if (!pArg3 || pArg2)
        {
        }
        else
        {
#line 1243 "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\xstring"
            STL_REPORT("non-zero size null string_view", "std::basic_string_view<wchar_t,struct std::char_traits<wchar_t> >::basic_string_view");
        }
    } while (0);
    return pArg1;
}
