// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"


namespace std { namespace _Iterator_base12 { 
void* _Getcont(void*);   // 0x00000001406818A0
}}
extern "C" void _invalid_parameter(const wchar_t*, const wchar_t*, const wchar_t*, unsigned int, unsigned long long);
int _CrtDbgReport(int, char const*, int, char const*, char const*, ...);   // 0x0000000143A6E8E0

// 0x0000000140681370
void sub_0000000140681370(void* pArg1, void* pArg2)
{
    do
    {
        if (std::_Iterator_base12::_Getcont(pArg1) == std::_Iterator_base12::_Getcont(pArg2))
        {
            continue;
        }
        do
        {
            _CrtDbgReport(2, "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector", 177, 0, "%s", (void*)"vector iterators incompatible") != 1 || (__debugbreak(), 0);
            _invalid_parameter(L"\"vector iterators incompatible\"", L"std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<enum entt::entity> > >::_Compat", L"C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector", 177, 0);
        } while (false);
    } while (false);
}
