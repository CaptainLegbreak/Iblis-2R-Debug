// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_141194B30;
struct Object_1412C4B20;
struct Object_1412D2D80;
struct Object_1412D2D80_1;
struct Object_141235860;
struct Object_141235860_1;
struct Object_141235860_2;
struct Object_141235860_3;
struct Object_141235860_4;
struct Object_141235860
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_141235860_1
{
    char _unk0x00[0x8];
    unsigned long long n08;             // 0x08
    Object_141235860_3* p10;            // 0x10
    void* p18;                          // 0x18
};
struct Object_141235860_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x2F];
};
struct Object_141235860_3
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};
struct Object_141235860_4
{
    void* _unk0x00[6];
};

namespace std { namespace _Iterator_base12 { 
void* _Getcont(void*);   // 0x00000001406818A0
}}
void* sub_0000000141194B30(Object_141194B30*, void*, void*);   // 0x0000000141194B30
void sub_00000001411C92A0(void*, void*);   // 0x00000001411C92A0
void* sub_00000001411D07F0(void*, void*, void*);   // 0x00000001411D07F0
void sub_00000001411D2C50(void*, void*, void*);   // 0x00000001411D2C50
void* sub_00000001411D62C0(void*);   // 0x00000001411D62C0
void* sub_00000001411DFC20(void*);   // 0x00000001411DFC20
void* sub_00000001412200D0(void*, void*, void*);   // 0x00000001412200D0
void* sub_0000000141245320(void*);   // 0x0000000141245320
void* sub_00000001412658B0(void*);   // 0x00000001412658B0
void sub_00000001412C4B20(Object_1412C4B20*);   // 0x00000001412C4B20
void sub_00000001412C5270(void*);   // 0x00000001412C5270
void* sub_00000001412D2D80(Object_1412D2D80*, Object_1412D2D80_1*);   // 0x00000001412D2D80
void* sub_00000001413B79A0(void*);   // 0x00000001413B79A0
void sub_00000001413B7CA0(void*, void*, void*);   // 0x00000001413B7CA0
void sub_00000001413BB410(void*, void*, void*);   // 0x00000001413BB410
extern "C" void _invalid_parameter(const wchar_t*, const wchar_t*, const wchar_t*, unsigned int, unsigned long long);
int _CrtDbgReport(int, char const*, int, char const*, char const*, ...);   // 0x0000000143A6E8E0

// 0x0000000141235860
void* sub_0000000141235860(void* pArg1, void* pArg2, Object_141235860* pArg3, void* pArg4)
{
    void* pLocal1 = pArg3->p10;
    Object_141235860_1* pLocal2 = (Object_141235860_1*)pArg1;
    void* pLocal3 = pLocal2->p10;
    do
    {
        if (std::_Iterator_base12::_Getcont(pArg3) == sub_00000001411DFC20(pLocal2) && pLocal1 >= (void*)pLocal2->n08 && pLocal3 >= pLocal1)
        {
            continue;
        }
        do
        {
            _CrtDbgReport(2, "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector", 784, 0, "%s", (void*)"vector emplace iterator outside range") != 1 || (__debugbreak(), 0);
            _invalid_parameter(L"\"vector emplace iterator outside range\"", L"std::vector<struct entt::basic_registry<enum entt::entity>::group_data,struct EnttAllocator<struct entt::basic_registry<enum entt::entity>::group_data> >::emplace", L"C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector", 784, 0);
        } while (false);
    } while (false);
    if (pLocal3 != pLocal2->p18)
    {
        if (pLocal1 == pLocal3)
        {
            sub_00000001411C92A0(pArg1, sub_0000000141245320(pArg4));
        }
        else
        {
            void* pLocal4 = sub_00000001413B79A0(pArg1);
            void* pLocal5;
            sub_0000000141194B30((Object_141194B30*)(&pLocal5), pLocal4, sub_0000000141245320(pArg4));
            sub_00000001413BB410(pArg1, pLocal1, pLocal3);
            void* pLocal6 = sub_00000001412658B0(&((Object_141235860_2*)pLocal3)[-1].n00);
            void* pLocal7 = sub_00000001411D62C0(pLocal3);
            sub_00000001412200D0(pLocal4, pLocal7, pLocal6);
            pLocal2->p10 = (Object_141235860_3*)(&pLocal2->p10->n30);
            sub_00000001411D2C50(pLocal1, (char*)pLocal3 - 48, pLocal3);
            Object_141235860_4 tLocal8;
            sub_00000001412D2D80((Object_1412D2D80*)pLocal1, (Object_1412D2D80_1*)sub_00000001412658B0(&tLocal8));
            sub_00000001412C4B20((Object_1412C4B20*)(&pLocal5));
        }
        sub_00000001413B7CA0(pArg1, pArg2, pLocal1);
        sub_00000001412C5270(pArg3);
        return pArg2;
    }
    sub_00000001413B7CA0(pArg1, pArg2, sub_00000001411D07F0(pArg1, pLocal1, sub_0000000141245320(pArg4)));
    sub_00000001412C5270(pArg3);
    return pArg2;
}
