// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// The C++ library reports a failed check through _STL_VERIFY; the function names itself in the text.
extern "C" int _CrtDbgReport(int nType, const char* szFile, int nLine, const char* szModule, const char* szFormat, ...);   // 0x0000000143A6E8E0
extern "C" void _invalid_parameter(const wchar_t*, const wchar_t*, const wchar_t*, unsigned int, unsigned long long);
#define WIDEN2(x) L##x
#define WIDEN(x) WIDEN2(x)
#define STL_REPORT(message, function) \
    do { (void)((1 != _CrtDbgReport(2, __FILE__, __LINE__, nullptr, "%s", message)) || (__debugbreak(), 0)); \
        _invalid_parameter(WIDEN(#message), WIDEN(function), WIDEN(__FILE__), __LINE__, 0); } while (false)

struct Object_1419B9D30;
struct Object_1419B9D30
{
    char _unk0x00[0x4];
    unsigned int n04;                       // 0x04
    bool* p08;                              // 0x08
};

// 0x00000001419B9D30
bool sub_00000001419B9D30(Object_1419B9D30* pArg1, unsigned int nArg2)
{
    do
    {
        if (nArg2 < pArg1->n04)
        {
        }
        else
        {
#line 1205 "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\regex"
            STL_REPORT("regex buffer subscript out of range", "std::_Buf<char>::_At");
        }
    } while (0);
    return pArg1->p08[(unsigned long long)nArg2];
}
