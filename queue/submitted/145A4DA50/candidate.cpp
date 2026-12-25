// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_145A4DD00;
struct Object_145A4DA50;
struct Object_145A4DA50
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

namespace std { namespace _Iterator_base12 { 
void* _Getcont(void*);   // 0x00000001406818A0
}}
extern "C" void _invalid_parameter(const wchar_t*, const wchar_t*, const wchar_t*, unsigned int, unsigned long long);
int _CrtDbgReport(int, char const*, int, char const*, char const*, ...);   // 0x0000000143A6E8E0
void* sub_0000000145A4DD00(Object_145A4DD00*);   // 0x0000000145A4DD00

// 0x0000000145A4DA50
void* sub_0000000145A4DA50(Object_145A4DA50* pArg1)
{
    do
    {
        if (std::_Iterator_base12::_Getcont(pArg1))
        {
            continue;
        }
        do
        {
            _CrtDbgReport(2, "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\xtree", 210, 0, "%s", (void*)"cannot decrement value-initialized map/set iterator") != 1 || (__debugbreak(), 0);
            _invalid_parameter(L"\"cannot decrement value-initialized map/set iterator\"", L"std::_Tree_const_iterator<class std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<class Json::Value::CZString const ,class Json::Value> > > >::operator --", L"C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\xtree", 210, 0);
        } while (false);
    } while (false);
    void* pLocal1 = pArg1->p10;
    sub_0000000145A4DD00((Object_145A4DD00*)pArg1);
    do
    {
        if (pLocal1 != pArg1->p10)
        {
            continue;
        }
        do
        {
            _CrtDbgReport(2, "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\xtree", 213, 0, "%s", (void*)"cannot decrement begin map/set iterator") != 1 || (__debugbreak(), 0);
            _invalid_parameter(L"\"cannot decrement begin map/set iterator\"", L"std::_Tree_const_iterator<class std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<class Json::Value::CZString const ,class Json::Value> > > >::operator --", L"C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\xtree", 213, 0);
        } while (false);
    } while (false);
    return pArg1;
}
