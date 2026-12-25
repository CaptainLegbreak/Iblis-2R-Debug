// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_141387C80;
struct Object_141387C80_1;
struct Object_141387C80
{
    char _unk0x00[0x10];
    unsigned long long n10;             // 0x10
};
struct Object_141387C80_1
{
    char _unk0x00[0x8];
    unsigned long long n08;             // 0x08
};

namespace std { namespace _Iterator_base12 { 
void* _Getcont(void*);   // 0x00000001406818A0
}}
extern "C" void _invalid_parameter(const wchar_t*, const wchar_t*, const wchar_t*, unsigned int, unsigned long long);
int _CrtDbgReport(int, char const*, int, char const*, char const*, ...);   // 0x0000000143A6E8E0

// 0x0000000141387C80
void* sub_0000000141387C80(Object_141387C80* pArg1)
{
    Object_141387C80_1* pLocal1 = (Object_141387C80_1*)std::_Iterator_base12::_Getcont(pArg1);
    do
    {
        if (pArg1->n10)
        {
            continue;
        }
        do
        {
            _CrtDbgReport(2, "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector", 88, 0, "%s", (void*)"can't decrement value-initialized vector iterator") != 1 || (__debugbreak(), 0);
            _invalid_parameter(L"\"can't decrement value-initialized vector iterator\"", L"std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<struct entt::basic_registry<enum entt::entity>::group_data> > >::operator --", L"C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector", 88, 0);
        } while (false);
    } while (false);
    do
    {
        if (pLocal1->n08 < pArg1->n10)
        {
            continue;
        }
        do
        {
            _CrtDbgReport(2, "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector", 89, 0, "%s", (void*)"can't decrement vector iterator before begin") != 1 || (__debugbreak(), 0);
            _invalid_parameter(L"\"can't decrement vector iterator before begin\"", L"std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<struct entt::basic_registry<enum entt::entity>::group_data> > >::operator --", L"C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector", 89, 0);
        } while (false);
    } while (false);
    pArg1->n10 -= 48;
    return pArg1;
}
