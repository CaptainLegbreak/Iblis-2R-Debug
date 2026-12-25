// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14088A0C0;
struct Object_14088A0C0_1;
struct Object_14088A0C0
{
    char _unk0x00[0x10];
    unsigned long long n10;             // 0x10
};
struct Object_14088A0C0_1
{
    char _unk0x00[0x10];
    unsigned long long n10;             // 0x10
};

namespace std { namespace _Iterator_base12 { 
void* _Getcont(void*);   // 0x00000001406818A0
}}
extern "C" void _invalid_parameter(const wchar_t*, const wchar_t*, const wchar_t*, unsigned int, unsigned long long);
int _CrtDbgReport(int, char const*, int, char const*, char const*, ...);   // 0x0000000143A6E8E0

// 0x000000014088A0C0
void sub_000000014088A0C0(Object_14088A0C0* pArg1, Object_14088A0C0_1* pArg2)
{
    do
    {
        if (std::_Iterator_base12::_Getcont(pArg1) == std::_Iterator_base12::_Getcont(pArg2))
        {
            continue;
        }
        do
        {
            _CrtDbgReport(2, "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\xstring", 0x7D3, 0, "%s", (void*)"string iterators in range are from different containers") != 1 || (__debugbreak(), 0);
            _invalid_parameter(L"\"string iterators in range are from different containers\"", L"std::_Verify_range", L"C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\xstring", 0x7D3, 0);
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
            _CrtDbgReport(2, "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\xstring", 0x7D4, 0, "%s", (void*)"string iterator range transposed") != 1 || (__debugbreak(), 0);
            _invalid_parameter(L"\"string iterator range transposed\"", L"std::_Verify_range", L"C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\xstring", 0x7D4, 0);
        } while (false);
    } while (false);
}
