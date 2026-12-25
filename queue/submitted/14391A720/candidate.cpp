// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14391A720;
struct Object_14391A720_1;
struct Object_14391A720
{
    char _unk0x00[0x10];
    unsigned long long n10;             // 0x10
};
struct Object_14391A720_1
{
    char _unk0x00[0x10];
    unsigned long long n10;             // 0x10
};

namespace std { namespace _Iterator_base12 { 
void* _Getcont(void*);   // 0x00000001406818A0
}}
extern "C" void _invalid_parameter(const wchar_t*, const wchar_t*, const wchar_t*, unsigned int, unsigned long long);
int _CrtDbgReport(int, char const*, int, char const*, char const*, ...);   // 0x0000000143A6E8E0

// 0x000000014391A720
void* sub_000000014391A720(Object_14391A720* pArg1)
{
    Object_14391A720_1* pLocal1 = (Object_14391A720_1*)std::_Iterator_base12::_Getcont(pArg1);
    do
    {
        if (pArg1->n10)
        {
            continue;
        }
        do
        {
            _CrtDbgReport(2, "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector", 71, 0, "%s", (void*)"can't increment value-initialized vector iterator") != 1 || (__debugbreak(), 0);
            _invalid_parameter(L"\"can't increment value-initialized vector iterator\"", L"std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<struct Imf::DwaCompressor::Classifier> > >::operator ++", L"C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector", 71, 0);
        } while (false);
    } while (false);
    do
    {
        if (pArg1->n10 < pLocal1->n10)
        {
            continue;
        }
        do
        {
            _CrtDbgReport(2, "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector", 72, 0, "%s", (void*)"can't increment vector iterator past end") != 1 || (__debugbreak(), 0);
            _invalid_parameter(L"\"can't increment vector iterator past end\"", L"std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<struct Imf::DwaCompressor::Classifier> > >::operator ++", L"C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector", 72, 0);
        } while (false);
    } while (false);
    pArg1->n10 += 56;
    return pArg1;
}
