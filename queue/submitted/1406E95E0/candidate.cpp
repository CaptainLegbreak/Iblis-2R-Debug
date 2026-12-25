// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1406E95E0;
struct Object_1406E95E0_1;
struct Object_1406E95E0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_1406E95E0_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};

namespace std { namespace _Iterator_base12 { 
void* _Getcont(void*);   // 0x00000001406818A0
}}
extern "C" void _invalid_parameter(const wchar_t*, const wchar_t*, const wchar_t*, unsigned int, unsigned long long);
int _CrtDbgReport(int, char const*, int, char const*, char const*, ...);   // 0x0000000143A6E8E0

// 0x00000001406E95E0
void sub_00000001406E95E0(Object_1406E95E0* pArg1, long long nArg2)
{
    Object_1406E95E0_1* pLocal1 = (Object_1406E95E0_1*)std::_Iterator_base12::_Getcont(pArg1);
    do
    {
        if (!nArg2 || pArg1->p10)
        {
            continue;
        }
        do
        {
            _CrtDbgReport(2, "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector", 107, 0, "%s", (void*)"cannot seek value-initialized vector iterator") != 1 || (__debugbreak(), 0);
            _invalid_parameter(L"\"cannot seek value-initialized vector iterator\"", L"std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<class entt::delegate<void __cdecl(class entt::basic_registry<enum entt::entity> &,enum entt::entity)> > > >::_Verify_offset", L"C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector", 107, 0);
        } while (false);
    } while (false);
    if (nArg2 < 0)
    {
        do
        {
            if (nArg2 >= (long long)((char*)pLocal1->p08 - (char*)pArg1->p10) >> 4)
            {
                continue;
            }
            do
            {
                _CrtDbgReport(2, "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector", 109, 0, "%s", (void*)"cannot seek vector iterator before begin") != 1 || (__debugbreak(), 0);
                _invalid_parameter(L"\"cannot seek vector iterator before begin\"", L"std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<class entt::delegate<void __cdecl(class entt::basic_registry<enum entt::entity> &,enum entt::entity)> > > >::_Verify_offset", L"C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector", 109, 0);
            } while (false);
        } while (false);
    }
    if (nArg2 > 0)
    {
        do
        {
            if (nArg2 <= (long long)((char*)pLocal1->p10 - (char*)pArg1->p10) >> 4)
            {
                continue;
            }
            do
            {
                _CrtDbgReport(2, "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector", 113, 0, "%s", (void*)"cannot seek vector iterator after end") != 1 || (__debugbreak(), 0);
                _invalid_parameter(L"\"cannot seek vector iterator after end\"", L"std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<class entt::delegate<void __cdecl(class entt::basic_registry<enum entt::entity> &,enum entt::entity)> > > >::_Verify_offset", L"C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector", 113, 0);
            } while (false);
        } while (false);
    }
}
