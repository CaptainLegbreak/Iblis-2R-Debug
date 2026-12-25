// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_143834520;
struct Object_143834520
{
    void* p00;                          // 0x00
};

void _Inc_143837E30(void*);   // 0x0000000143837E30
// iblis: differs a member of the C++ library whose name can't be written here
extern "C" void _invalid_parameter(const wchar_t*, const wchar_t*, const wchar_t*, unsigned int, unsigned long long);
int _CrtDbgReport(int, char const*, int, char const*, char const*, ...);   // 0x0000000143A6E8E0

// 0x0000000143834520
void* sub_0000000143834520(Object_143834520* pArg1)
{
    do
    {
        if (pArg1->p00)
        {
            continue;
        }
        do
        {
            _CrtDbgReport(2, "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\iterator", 419, 0, "%s", (void*)"istreambuf_iterator is not incrementable") != 1 || (__debugbreak(), 0);
            _invalid_parameter(L"\"istreambuf_iterator is not incrementable\"", L"std::istreambuf_iterator<char,struct std::char_traits<char> >::operator ++", L"C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\iterator", 419, 0);
        } while (false);
    } while (false);
    _Inc_143837E30(pArg1);
    return pArg1;
}
