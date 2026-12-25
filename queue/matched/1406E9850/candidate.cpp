// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1406E9850;
struct Object_1406E9850_1;
struct Object_1406E9850
{
    char _unk0x00[0x10];
    unsigned long long n10;             // 0x10
};
struct Object_1406E9850_1
{
    char _unk0x00[0x10];
    unsigned long long n10;             // 0x10
};

namespace std { namespace _Iterator_base12 { 
void* _Getcont(void*);   // 0x00000001406818A0
}}
extern "C" void _invalid_parameter(const wchar_t*, const wchar_t*, const wchar_t*, unsigned int, unsigned long long);
int _CrtDbgReport(int, char const*, int, char const*, char const*, ...);   // 0x0000000143A6E8E0

// 0x00000001406E9850
void sub_00000001406E9850(Object_1406E9850* pArg1, Object_1406E9850_1* pArg2)
{
    do
    {
        if (std::_Iterator_base12::_Getcont(pArg1) == std::_Iterator_base12::_Getcont(pArg2))
        {
            continue;
        }
        do
        {
            _CrtDbgReport(2, "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector", 183, 0, "%s", (void*)"vector iterators in range are from different containers") != 1 || (__debugbreak(), 0);
            _invalid_parameter(L"\"vector iterators in range are from different containers\"", L"std::_Verify_range", L"C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector", 183, 0);
        } while (false);
    } while (false);
    do
    {
        if (pArg1->n10 <= pArg2->n10)
        {
            continue;
        }
        do
        {
            _CrtDbgReport(2, "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector", 184, 0, "%s", (void*)"vector iterator range transposed") != 1 || (__debugbreak(), 0);
            _invalid_parameter(L"\"vector iterator range transposed\"", L"std::_Verify_range", L"C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector", 184, 0);
        } while (false);
    } while (false);
}
