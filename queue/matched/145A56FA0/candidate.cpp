// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_145A56FA0;
struct Object_145A56FA0_1;
struct Object_145A56FA0
{
    char _unk0x00[0x10];
    unsigned long long n10;             // 0x10
};
struct Object_145A56FA0_1
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};

namespace std { namespace _Iterator_base12 { 
void* _Getcont(void*);   // 0x00000001406818A0
}}
extern "C" void _invalid_parameter(const wchar_t*, const wchar_t*, const wchar_t*, unsigned int, unsigned long long);
int _CrtDbgReport(int, char const*, int, char const*, char const*, ...);   // 0x0000000143A6E8E0

// 0x0000000145A56FA0
void* sub_0000000145A56FA0(Object_145A56FA0* pArg1)
{
    Object_145A56FA0_1* pLocal1 = (Object_145A56FA0_1*)std::_Iterator_base12::_Getcont(pArg1);
    do
    {
        if (pLocal1)
        {
            continue;
        }
        do
        {
            _CrtDbgReport(2, "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\deque", 274, 0, "%s", (void*)"cannot increment value-initialized deque iterator") != 1 || (__debugbreak(), 0);
            _invalid_parameter(L"\"cannot increment value-initialized deque iterator\"", L"std::_Deque_const_iterator<class std::_Deque_val<struct std::_Deque_simple_types<class Json::Reader::ErrorInfo> > >::operator ++", L"C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\deque", 274, 0);
        } while (false);
    } while (false);
    do
    {
        if (pArg1->n10 < (unsigned long long)((long long)pLocal1->p18 + (long long)pLocal1->p20))
        {
            continue;
        }
        do
        {
            _CrtDbgReport(2, "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\deque", 275, 0, "%s", (void*)"cannot increment deque iterator past end") != 1 || (__debugbreak(), 0);
            _invalid_parameter(L"\"cannot increment deque iterator past end\"", L"std::_Deque_const_iterator<class std::_Deque_val<struct std::_Deque_simple_types<class Json::Reader::ErrorInfo> > >::operator ++", L"C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\deque", 275, 0);
        } while (false);
    } while (false);
    ++pArg1->n10;
    return pArg1;
}
