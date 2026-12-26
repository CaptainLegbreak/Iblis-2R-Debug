// iblis: eh:sc
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_145A4B310;
struct Object_145A4B310
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

struct Hint_145A4B310
{
    ~Hint_145A4B310();   // 0x000000014529DF30
    Hint_145A4B310(const Hint_145A4B310&);
    void* a00[3];
};
struct Iterator_145A4B310
{
    Iterator_145A4B310(void*, void*);   // 0x0000000145A4BF10
    ~Iterator_145A4B310();
    void* a00[3];
};
namespace std { namespace _Iterator_base12 { 
void* _Getcont(void*);   // 0x00000001406818A0
}}
extern "C" void _invalid_parameter(const wchar_t*, const wchar_t*, const wchar_t*, unsigned int, unsigned long long);
int _CrtDbgReport(int, char const*, int, char const*, char const*, ...);   // 0x0000000143A6E8E0
void* sub_0000000145A49350(void*, void*, void*);   // 0x0000000145A49350
void* sub_0000000145A4B860(void*);   // 0x0000000145A4B860
void* sub_0000000145A4F170(void*);   // 0x0000000145A4F170

struct Tree_145A4B310
{
    Iterator_145A4B310 sub_0000000145A4B310(Hint_145A4B310 tHint, void* pArg4);
};

// 0x0000000145A4B310
Iterator_145A4B310 Tree_145A4B310::sub_0000000145A4B310(Hint_145A4B310 tHint, void* pArg4)
{
    void* pLocal2 = sub_0000000145A4F170(this);
    do
    {
        if (std::_Iterator_base12::_Getcont(&tHint) == pLocal2)
        {
            continue;
        }
        do
        {
            _CrtDbgReport(2, "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\xtree", 0x4A0, 0, "%s", (void*)"map/set insert iterator outside range") != 1 || (__debugbreak(), 0);
            _invalid_parameter(L"\"map/set insert iterator outside range\"", L"std::_Tree<class std::_Tmap_traits<class Json::Value::CZString,class Json::Value,struct std::less<class Json::Value::CZString>,class std::allocator<struct std::pair<class Json::Value::CZString const ,class Json::Value> >,0> >::emplace_hint", L"C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\xtree", 0x4A0, 0);
        } while (false);
    } while (false);
    void* pLocal3 = sub_0000000145A4B860(pArg4);
    void* pLocal4 = ((Object_145A4B310*)&tHint)->p10;
    return Iterator_145A4B310(sub_0000000145A49350(this, pLocal4, pLocal3), pLocal2);
}
