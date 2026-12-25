// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// The C++ library reports a failed check through _STL_VERIFY; the function names itself in the text.
extern "C" int _CrtDbgReport(int nType, const char* szFile, int nLine, const char* szModule, const char* szFormat, ...);   // 0x0000000143A6E8E0
extern "C" void _invalid_parameter(const wchar_t*, const wchar_t*, const wchar_t*, unsigned int, unsigned long long);
#define WIDEN2(x) L##x
#define WIDEN(x) WIDEN2(x)
#define STL_REPORT(message, function) \
    do { (void)((1 != _CrtDbgReport(2, __FILE__, __LINE__, nullptr, "%s", message)) || (__debugbreak(), 0)); \
        _invalid_parameter(WIDEN(#message), WIDEN(function), WIDEN(__FILE__), __LINE__, 0); } while (false)

bool sub_00000001419B6670(void*, void*);   // 0x00000001419B6670

// 0x00000001419C32C0
void sub_00000001419C32C0(void* pArg1, void* pArg2)
{
    do
    {
        if (sub_00000001419B6670(pArg1, pArg2))
        {
        }
        else
        {
#line 2052 "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector"
            STL_REPORT("vector<bool> iterator range transposed", "std::_Verify_range");
        }
    } while (0);
}
