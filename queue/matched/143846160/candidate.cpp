// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_143846160;
struct Object_143846160_1;
struct Object_143846160_2;
struct Object_143846160_3;
struct Object_143846160
{
    char _unk0x00[0x19];
    char n19;                           // 0x19
};
struct Object_143846160_1
{
    char _unk0x00[0x10];
    Object_143846160* p10;              // 0x10
};
struct Object_143846160_2
{
    void* p00;                          // 0x00
};
struct Object_143846160_3
{
    void* _unk0x00[2];
};

namespace std { namespace _Iterator_base12 { 
void* _Getcont(void*);   // 0x00000001406818A0
}}
void* sub_0000000143848650(void*, void*, void*);   // 0x0000000143848650
void sub_0000000143849390(void*);   // 0x0000000143849390
void* sub_000000014384C5D0(void*, void*);   // 0x000000014384C5D0
void* sub_000000014384CDD0(void*);   // 0x000000014384CDD0
void* sub_000000014384D940(void*, void*);   // 0x000000014384D940
extern "C" void _invalid_parameter(const wchar_t*, const wchar_t*, const wchar_t*, unsigned int, unsigned long long);
int _CrtDbgReport(int, char const*, int, char const*, char const*, ...);   // 0x0000000143A6E8E0

// 0x0000000143846160
void* sub_0000000143846160(void* pArg1, void* pArg2, Object_143846160_1* pArg3)
{
    void* pLocal1 = sub_000000014384CDD0(pArg1);
    do
    {
        if (std::_Iterator_base12::_Getcont(pArg3) == pLocal1)
        {
            continue;
        }
        do
        {
            _CrtDbgReport(2, "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\xtree", 0x588, 0, "%s", (void*)"map/set erase iterator from incorrect container") != 1 || (__debugbreak(), 0);
            _invalid_parameter(L"\"map/set erase iterator from incorrect container\"", L"std::_Tree<class std::_Tmap_traits<class Imf::Name,class Imf::Attribute *,struct std::less<class Imf::Name>,class std::allocator<struct std::pair<class Imf::Name const ,class Imf::Attribute *> >,0> >::erase", L"C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\xtree", 0x588, 0);
        } while (false);
    } while (false);
    do
    {
        if (!pArg3->p10->n19)
        {
            continue;
        }
        do
        {
            _CrtDbgReport(2, "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\xtree", 0x589, 0, "%s", (void*)"cannot erase map/set end() iterator") != 1 || (__debugbreak(), 0);
            _invalid_parameter(L"\"cannot erase map/set end() iterator\"", L"std::_Tree<class std::_Tmap_traits<class Imf::Name,class Imf::Attribute *,struct std::less<class Imf::Name>,class std::allocator<struct std::pair<class Imf::Name const ,class Imf::Attribute *> >,0> >::erase", L"C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\xtree", 0x589, 0);
        } while (false);
    } while (false);
    Object_143846160_3 tLocal3;
    void* pLocal2 = ((Object_143846160_2*)sub_000000014384D940(pArg3, &tLocal3))->p00;
    sub_0000000143848650(pArg2, sub_000000014384C5D0(pArg1, pLocal2), pLocal1);
    sub_0000000143849390(pArg3);
    return pArg2;
}
