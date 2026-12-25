// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_141384310;
struct Object_141384310_1;
struct Object_141384310
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_141384310_1
{
    char _unk0x00[0x8];
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
};

namespace std { namespace _Iterator_base12 { 
void* _Getcont(void*);   // 0x00000001406818A0
}}
extern "C" void _invalid_parameter(const wchar_t*, const wchar_t*, const wchar_t*, unsigned int, unsigned long long);
int _CrtDbgReport(int, char const*, int, char const*, char const*, ...);   // 0x0000000143A6E8E0

// 0x0000000141384310
void* sub_0000000141384310(Object_141384310* pArg1)
{
    Object_141384310_1* pLocal1 = (Object_141384310_1*)std::_Iterator_base12::_Getcont(pArg1);
    do
    {
        if (pArg1->p10)
        {
            continue;
        }
        do
        {
            _CrtDbgReport(2, "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector", 60, 0, "%s", (void*)"can't dereference value-initialized vector iterator") != 1 || (__debugbreak(), 0);
            _invalid_parameter(L"\"can't dereference value-initialized vector iterator\"", L"std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<struct entt::basic_registry<enum entt::entity>::group_data> > >::operator ->", L"C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector", 60, 0);
        } while (false);
    } while (false);
    do
    {
        if ((void*)pLocal1->n08 <= pArg1->p10 && pArg1->p10 < (void*)pLocal1->n10)
        {
            continue;
        }
        do
        {
            _CrtDbgReport(2, "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector", 62, 0, "%s", (void*)"can't dereference out of range vector iterator") != 1 || (__debugbreak(), 0);
            _invalid_parameter(L"\"can't dereference out of range vector iterator\"", L"std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<struct entt::basic_registry<enum entt::entity>::group_data> > >::operator ->", L"C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector", 62, 0);
        } while (false);
    } while (false);
    return pArg1->p10;
}
