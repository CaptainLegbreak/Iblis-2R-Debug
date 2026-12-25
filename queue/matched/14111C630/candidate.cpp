// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// The C++ library reports a failed check through _STL_VERIFY; the function names itself in the text.
extern "C" int _CrtDbgReport(int nType, const char* szFile, int nLine, const char* szModule, const char* szFormat, ...);   // 0x0000000143A6E8E0
extern "C" void _invalid_parameter(const wchar_t*, const wchar_t*, const wchar_t*, unsigned int, unsigned long long);
#define WIDEN2(x) L##x
#define WIDEN(x) WIDEN2(x)
#define STL_REPORT(message, function) \
    do { (void)((1 != _CrtDbgReport(2, __FILE__, __LINE__, nullptr, "%s", message)) || (__debugbreak(), 0)); \
        _invalid_parameter(WIDEN(#message), WIDEN(function), WIDEN(__FILE__), __LINE__, 0); } while (false)

bool sub_0000000141110D90(void*, void*);   // 0x0000000141110D90

// 0x000000014111C630
void sub_000000014111C630(void* pArg1, void* pArg2)
{
    do
    {
        if (sub_0000000141110D90(pArg1, pArg2))
        {
        }
        else
        {
#line 271 "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\array"
            STL_REPORT("array iterator range transposed", "std::_Array_const_iterator<class entt::basic_sparse_set<enum entt::entity> const *,1>::_Verify_with");
        }
    } while (0);
}
