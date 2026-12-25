// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14392A150;
struct Object_14392A150_1;
struct Object_14392A150
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_14392A150_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

namespace std { namespace _Iterator_base12 { 
void* _Getcont(void*);   // 0x00000001406818A0
}}
extern "C" void _invalid_parameter(const wchar_t*, const wchar_t*, const wchar_t*, unsigned int, unsigned long long);
int _CrtDbgReport(int, char const*, int, char const*, char const*, ...);   // 0x0000000143A6E8E0

// 0x000000014392A150
bool sub_000000014392A150(Object_14392A150* pArg1, Object_14392A150_1* pArg2)
{
    do
    {
        if (std::_Iterator_base12::_Getcont(pArg1) == std::_Iterator_base12::_Getcont(pArg2))
        {
            continue;
        }
        do
        {
            _CrtDbgReport(2, "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\list", 196, 0, "%s", (void*)"list iterators incompatible") != 1 || (__debugbreak(), 0);
            _invalid_parameter(L"\"list iterators incompatible\"", L"std::_List_const_iterator<class std::_List_val<struct std::_List_simple_types<class IlmThread::`anonymous namespace'::WorkerThread *> > >::operator ==", L"C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\list", 196, 0);
        } while (false);
    } while (false);
    return pArg1->p10 == pArg2->p10;
}
