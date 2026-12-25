// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"


void* sub_00000001419C3020(void*);   // 0x00000001419C3020
void _Verify_offset_14391FC10(void*, void*);   // 0x000000014391FC10
// iblis: differs a member of the C++ library whose name can't be written here
extern "C" void _invalid_parameter(const wchar_t*, const wchar_t*, const wchar_t*, unsigned int, unsigned long long);
int _CrtDbgReport(int, char const*, int, char const*, char const*, ...);   // 0x0000000143A6E8E0

// 0x0000000143881420
void* sub_0000000143881420(void* pArg1, void* pArg2)
{
    void* pLocal1 = pArg2;
    do
    {
        if ((long long)pLocal1 <= 0x7FFFFFFFFFFFFFFFLL && (false || (long long)pLocal1 >= -0x8000000000000000LL))
        {
            continue;
        }
        do
        {
            _CrtDbgReport(2, "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\xutility", 0x595, 0, "%s", (void*)"integer overflow") != 1 || (__debugbreak(), 0);
            _invalid_parameter(L"\"integer overflow\"", L"std::_Get_unwrapped_n", L"C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\xutility", 0x595, 0);
        } while (false);
    } while (false);
    _Verify_offset_14391FC10(pArg1, pArg2);
    return sub_00000001419C3020(pArg1);
}
