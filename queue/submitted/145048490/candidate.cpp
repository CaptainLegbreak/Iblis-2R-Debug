// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_145048490;
struct Object_145048490_1;
struct Object_145048490_2;
struct Object_145048490_3;
struct Object_145048490
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_145048490_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned long long n10;             // 0x10
};
struct Object_145048490_2
{
    void* _unk0x00[4];
};
struct Object_145048490_3
{
    char _unk0x00[1];
};

namespace std { namespace _Iterator_base12 { 
void* _Getcont(void*);   // 0x00000001406818A0
}}
extern "C" void _invalid_parameter(const wchar_t*, const wchar_t*, const wchar_t*, unsigned int, unsigned long long);
int _CrtDbgReport(int, char const*, int, char const*, char const*, ...);   // 0x0000000143A6E8E0
void sub_0000000145045160(void*, void*);   // 0x0000000145045160
void* sub_0000000145046D50(void*);   // 0x0000000145046D50
void sub_0000000145046DD0(void*, void*, void*, void*, unsigned char);   // 0x0000000145046DD0
void* sub_0000000145047D10(void*);   // 0x0000000145047D10
void* sub_0000000145048BB0(void*, void*);   // 0x0000000145048BB0
void sub_0000000145049350(void*);   // 0x0000000145049350
void sub_000000014504B410(void*, void*, void*);   // 0x000000014504B410

// 0x0000000145048490
void* sub_0000000145048490(void* pArg1, void* pArg2, Object_145048490* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = pArg3->p10;
    Object_145048490_1* pLocal2 = (Object_145048490_1*)pArg1;
    void* pLocal3 = pLocal2->p08;
    do
    {
        if (std::_Iterator_base12::_Getcont(pArg3) == sub_0000000145047D10(pLocal2) && pLocal1 >= pLocal3 && (void*)pLocal2->n10 >= pLocal1)
        {
            continue;
        }
        do
        {
            _CrtDbgReport(2, "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector", 0x407, 0, "%s", (void*)"vector insert iterator outside range") != 1 || (__debugbreak(), 0);
            _invalid_parameter(L"\"vector insert iterator outside range\"", L"std::vector<class std::basic_string<char,struct std::char_traits<char>,class std::allocator<char> > *,class std::allocator<class std::basic_string<char,struct std::char_traits<char>,class std::allocator<char> > *> >::insert", L"C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector", 0x407, 0);
        } while (false);
    } while (false);
    sub_0000000145045160(pArg4, pArg5);
    void* pLocal4 = (void*)((long long)((char*)pLocal1 - (char*)pLocal3) >> 3);
    Object_145048490_3 tLocal14 = {};
    unsigned char nLocal6;
    unsigned char nLocal5 = nLocal6;
    unsigned char nLocal7 = nLocal5;
    unsigned char nLocal8 = nLocal7;
    void* pLocal9 = sub_0000000145046D50(pArg5);
    void* pLocal10 = sub_0000000145046D50(pArg4);
    Object_145048490_2 tLocal12;
    void* pLocal11 = &tLocal12;
    void* pLocal13 = sub_0000000145048BB0(pLocal11, pArg3);
    sub_0000000145046DD0(pArg1, pLocal13, pLocal10, pLocal9, nLocal8);
    sub_000000014504B410(pArg1, pArg2, pLocal4);
    sub_0000000145049350(pArg3);
    sub_0000000145049350(pArg4);
    sub_0000000145049350(pArg5);
    return pArg2;
}
