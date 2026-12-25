// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1431F21C0;
struct Object_1431F21C0_1;
struct Object_1431F21C0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_1431F21C0_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

namespace std { namespace _Iterator_base12 { 
void* _Getcont(void*);   // 0x00000001406818A0
}}
extern "C" void _invalid_parameter(const wchar_t*, const wchar_t*, const wchar_t*, unsigned int, unsigned long long);
int _CrtDbgReport(int, char const*, int, char const*, char const*, ...);   // 0x0000000143A6E8E0

// 0x00000001431F21C0
bool sub_00000001431F21C0(Object_1431F21C0* pArg1, Object_1431F21C0_1* pArg2)
{
    do
    {
        if (std::_Iterator_base12::_Getcont(pArg1) == std::_Iterator_base12::_Getcont(pArg2))
        {
            continue;
        }
        do
        {
            _CrtDbgReport(2, "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\xtree", 229, 0, "%s", (void*)"map/set iterators incompatible") != 1 || (__debugbreak(), 0);
            _invalid_parameter(L"\"map/set iterators incompatible\"", L"std::_Tree_const_iterator<class std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<class Imf::Name const ,class Imf::Attribute *> > > >::operator ==", L"C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\xtree", 229, 0);
        } while (false);
    } while (false);
    return pArg1->p10 == pArg2->p10;
}
