// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14392A450;
struct Object_14392A450_1;
struct Object_14392A450_2;
struct Object_14392A450
{
    char _unk0x00[0x10];
    Object_14392A450_2* p10;            // 0x10
};
struct Object_14392A450_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_14392A450_2
{
    void* p00;                          // 0x00
};

namespace std { namespace _Iterator_base12 { 
void* _Getcont(void*);   // 0x00000001406818A0
}}
extern "C" void _invalid_parameter(const wchar_t*, const wchar_t*, const wchar_t*, unsigned int, unsigned long long);
int _CrtDbgReport(int, char const*, int, char const*, char const*, ...);   // 0x0000000143A6E8E0

// 0x000000014392A450
void* sub_000000014392A450(Object_14392A450* pArg1)
{
    Object_14392A450_1* pLocal1 = (Object_14392A450_1*)std::_Iterator_base12::_Getcont(pArg1);
    do
    {
        if (pLocal1)
        {
            continue;
        }
        do
        {
            _CrtDbgReport(2, "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\list", 162, 0, "%s", (void*)"cannot increment value-initialized list iterator") != 1 || (__debugbreak(), 0);
            _invalid_parameter(L"\"cannot increment value-initialized list iterator\"", L"std::_List_const_iterator<class std::_List_val<struct std::_List_simple_types<class IlmThread::`anonymous namespace'::WorkerThread *> > >::operator ++", L"C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\list", 162, 0);
        } while (false);
    } while (false);
    do
    {
        if (pArg1->p10 != pLocal1->p08)
        {
            continue;
        }
        do
        {
            _CrtDbgReport(2, "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\list", 163, 0, "%s", (void*)"cannot increment end list iterator") != 1 || (__debugbreak(), 0);
            _invalid_parameter(L"\"cannot increment end list iterator\"", L"std::_List_const_iterator<class std::_List_val<struct std::_List_simple_types<class IlmThread::`anonymous namespace'::WorkerThread *> > >::operator ++", L"C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\list", 163, 0);
        } while (false);
    } while (false);
    pArg1->p10 = (Object_14392A450_2*)pArg1->p10->p00;
    return pArg1;
}
