// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1452A3400;
struct Object_145A56C80;
struct Object_145A56C80_1;
struct Object_145A56C80_2;
struct Object_145A56C80
{
    long long a00[1];
};
struct Object_145A56C80_1
{
    char _unk0x00[0x8];
    Object_145A56C80* p08;              // 0x08
    char _unk0x10[0x8];
    unsigned long long n18;             // 0x18
    void* p20;                          // 0x20
};
struct Object_145A56C80_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

namespace std { namespace _Iterator_base12 { 
void* _Getcont(void*);   // 0x00000001406818A0
}}
extern "C" void _invalid_parameter(const wchar_t*, const wchar_t*, const wchar_t*, unsigned int, unsigned long long);
int _CrtDbgReport(int, char const*, int, char const*, char const*, ...);   // 0x0000000143A6E8E0
void* sub_00000001452A3400(Object_1452A3400*, void*);   // 0x00000001452A3400

struct E72 { char a[72]; };
// 0x0000000145A56C80
long long sub_0000000145A56C80(Object_145A56C80_2* pArg1)
{
    Object_145A56C80_1* pLocal1 = (Object_145A56C80_1*)std::_Iterator_base12::_Getcont(pArg1);
    do
    {
        if (pLocal1)
        {
            continue;
        }
        do
        {
            _CrtDbgReport(2, "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\deque", 257, 0, "%s", (void*)"cannot dereference value-initialized deque iterator") != 1 || (__debugbreak(), 0);
            _invalid_parameter(L"\"cannot dereference value-initialized deque iterator\"", L"std::_Deque_const_iterator<class std::_Deque_val<struct std::_Deque_simple_types<class Json::Reader::ErrorInfo> > >::operator *", L"C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\deque", 257, 0);
        } while (false);
    } while (false);
    do
    {
        if ((void*)pLocal1->n18 <= pArg1->p10 && pArg1->p10 < (void*)(pLocal1->n18 + (long long)pLocal1->p20))
        {
            continue;
        }
        do
        {
            _CrtDbgReport(2, "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\deque", 259, 0, "%s", (void*)"cannot deference out of range deque iterator") != 1 || (__debugbreak(), 0);
            _invalid_parameter(L"\"cannot deference out of range deque iterator\"", L"std::_Deque_const_iterator<class std::_Deque_val<struct std::_Deque_simple_types<class Json::Reader::ErrorInfo> > >::operator *", L"C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\deque", 259, 0);
        } while (false);
    } while (false);
    unsigned long long nLocal2 = (unsigned long long)sub_00000001452A3400((Object_1452A3400*)pLocal1, pArg1->p10);
    unsigned long long nLocal3 = (unsigned long long)pArg1->p10 % 1;
    return (long long)&((E72*)pLocal1->p08->a00[nLocal2])[nLocal3];
}
