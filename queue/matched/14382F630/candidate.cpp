// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14382F630;
struct Object_14382F630_1;
struct Object_14382F630_2;
struct Object_14382F630
{
    char _unk0x00[0x10];
    Object_14382F630_2* p10;            // 0x10
};
struct Object_14382F630_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_14382F630_2
{
    char _unk0x00[0x1C];
    unsigned char n1C;                  // 0x1C
};

namespace std { namespace _Iterator_base12 { 
void* _Getcont(void*);   // 0x00000001406818A0
}}
extern "C" void _invalid_parameter(const wchar_t*, const wchar_t*, const wchar_t*, unsigned int, unsigned long long);
int _CrtDbgReport(int, char const*, int, char const*, char const*, ...);   // 0x0000000143A6E8E0

// 0x000000014382F630
void* sub_000000014382F630(Object_14382F630* pArg1)
{
    Object_14382F630_1* pLocal1 = (Object_14382F630_1*)std::_Iterator_base12::_Getcont(pArg1);
    do
    {
        if (pLocal1)
        {
            continue;
        }
        do
        {
            _CrtDbgReport(2, "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\xtree", 181, 0, "%s", (void*)"cannot dereference value-initialized map/set iterator") != 1 || (__debugbreak(), 0);
            _invalid_parameter(L"\"cannot dereference value-initialized map/set iterator\"", L"std::_Tree_const_iterator<class std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<class Imf::Name const ,struct Imf::Channel> > > >::operator *", L"C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\xtree", 181, 0);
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
            _CrtDbgReport(2, "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\xtree", 182, 0, "%s", (void*)"cannot dereference end map/set iterator") != 1 || (__debugbreak(), 0);
            _invalid_parameter(L"\"cannot dereference end map/set iterator\"", L"std::_Tree_const_iterator<class std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<class Imf::Name const ,struct Imf::Channel> > > >::operator *", L"C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\xtree", 182, 0);
        } while (false);
    } while (false);
    return &pArg1->p10->n1C;
}
