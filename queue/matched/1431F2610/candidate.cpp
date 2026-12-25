// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1431F2610;
struct Object_1431F2610_1;
struct Object_1431F2610_2;
struct Object_1431F2610
{
    char _unk0x00[0x10];
    Object_1431F2610_2* p10;            // 0x10
};
struct Object_1431F2610_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1431F2610_2
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};

namespace std { namespace _Iterator_base12 { 
void* _Getcont(void*);   // 0x00000001406818A0
}}
extern "C" void _invalid_parameter(const wchar_t*, const wchar_t*, const wchar_t*, unsigned int, unsigned long long);
int _CrtDbgReport(int, char const*, int, char const*, char const*, ...);   // 0x0000000143A6E8E0

// 0x00000001431F2610
void* sub_00000001431F2610(Object_1431F2610* pArg1)
{
    Object_1431F2610_1* pLocal1 = (Object_1431F2610_1*)std::_Iterator_base12::_Getcont(pArg1);
    do
    {
        if (pLocal1)
        {
            continue;
        }
        do
        {
            _CrtDbgReport(2, "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\xtree", 181, 0, "%s", (void*)"cannot dereference value-initialized map/set iterator") != 1 || (__debugbreak(), 0);
            _invalid_parameter(L"\"cannot dereference value-initialized map/set iterator\"", L"std::_Tree_const_iterator<class std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<class Imf::Name const ,class Imf::Attribute *> > > >::operator *", L"C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\xtree", 181, 0);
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
            _invalid_parameter(L"\"cannot dereference end map/set iterator\"", L"std::_Tree_const_iterator<class std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<class Imf::Name const ,class Imf::Attribute *> > > >::operator *", L"C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\xtree", 182, 0);
        } while (false);
    } while (false);
    return &pArg1->p10->n20;
}
