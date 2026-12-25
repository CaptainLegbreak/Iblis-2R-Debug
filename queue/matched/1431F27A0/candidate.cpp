// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1431F2910;
struct Object_1431F27A0;
struct Object_1431F27A0_1;
struct Object_1431F27A0
{
    char _unk0x00[0x19];
    char n19;                           // 0x19
};
struct Object_1431F27A0_1
{
    char _unk0x00[0x10];
    Object_1431F27A0* p10;              // 0x10
};

namespace std { namespace _Iterator_base12 { 
void* _Getcont(void*);   // 0x00000001406818A0
}}
void* sub_00000001431F2910(Object_1431F2910*);   // 0x00000001431F2910
extern "C" void _invalid_parameter(const wchar_t*, const wchar_t*, const wchar_t*, unsigned int, unsigned long long);
int _CrtDbgReport(int, char const*, int, char const*, char const*, ...);   // 0x0000000143A6E8E0

// 0x00000001431F27A0
void* sub_00000001431F27A0(Object_1431F27A0_1* pArg1)
{
    do
    {
        if (std::_Iterator_base12::_Getcont(pArg1))
        {
            continue;
        }
        do
        {
            _CrtDbgReport(2, "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\xtree", 194, 0, "%s", (void*)"cannot increment value-initialized map/set iterator") != 1 || (__debugbreak(), 0);
            _invalid_parameter(L"\"cannot increment value-initialized map/set iterator\"", L"std::_Tree_const_iterator<class std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<class Imf::Name const ,struct Imf::Channel> > > >::operator ++", L"C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\xtree", 194, 0);
        } while (false);
    } while (false);
    do
    {
        if (!pArg1->p10->n19)
        {
            continue;
        }
        do
        {
            _CrtDbgReport(2, "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\xtree", 195, 0, "%s", (void*)"cannot increment end map/set iterator") != 1 || (__debugbreak(), 0);
            _invalid_parameter(L"\"cannot increment end map/set iterator\"", L"std::_Tree_const_iterator<class std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<class Imf::Name const ,struct Imf::Channel> > > >::operator ++", L"C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\xtree", 195, 0);
        } while (false);
    } while (false);
    sub_00000001431F2910((Object_1431F2910*)pArg1);
    return pArg1;
}
