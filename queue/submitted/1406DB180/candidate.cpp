// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1406DB180;
struct Object_1406DB180_1;
struct Object_1406DB180_2;
struct Object_1406DB180_3;
struct Object_1406DB180_4;
struct Object_1406DB180_5;
struct Object_1406DB180
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_1406DB180_1
{
    char _unk0x00[0x8];
    unsigned long long n08;             // 0x08
    Object_1406DB180_3* p10;            // 0x10
    void* p18;                          // 0x18
};
struct Object_1406DB180_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
};
struct Object_1406DB180_3
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1406DB180_4
{
    long long _unk0x00[2];
};
struct Object_1406DB180_5
{
    void* _unk0x00[2];
};

void* sub_0000000140681810(void*);   // 0x0000000140681810
namespace std { namespace _Iterator_base12 { 
void* _Getcont(void*);   // 0x00000001406818A0
}}
void sub_00000001406D00E0(void*, void*, void*);   // 0x00000001406D00E0
void sub_00000001406D4240(void*, void*);   // 0x00000001406D4240
void* sub_00000001406D4320(void*, void*, void*);   // 0x00000001406D4320
void sub_00000001406D4A70(void*, void*, void*);   // 0x00000001406D4A70
void* sub_00000001406D5040(void*);   // 0x00000001406D5040
void* sub_00000001406D6140(void*);   // 0x00000001406D6140
void sub_00000001406D96F0(void*, void*, void*);   // 0x00000001406D96F0
void* sub_00000001406DBDC0(void*);   // 0x00000001406DBDC0
void* sub_00000001406DD980(void*);   // 0x00000001406DD980
void sub_00000001406E4790(void*);   // 0x00000001406E4790
void sub_00000001406E4820(void*);   // 0x00000001406E4820
void sub_00000001406E8AE0(void*, void*, void*);   // 0x00000001406E8AE0
void sub_00000001406E8EB0(void*, void*, void*);   // 0x00000001406E8EB0
extern "C" void _invalid_parameter(const wchar_t*, const wchar_t*, const wchar_t*, unsigned int, unsigned long long);
int _CrtDbgReport(int, char const*, int, char const*, char const*, ...);   // 0x0000000143A6E8E0

// 0x00000001406DB180
void* sub_00000001406DB180(void* pArg1, void* pArg2, Object_1406DB180* pArg3, void* pArg4)
{
    void* pLocal1 = pArg3->p10;
    Object_1406DB180_1* pLocal2 = (Object_1406DB180_1*)pArg1;
    void* pLocal3 = pLocal2->p10;
    do
    {
        if (std::_Iterator_base12::_Getcont(pArg3) == sub_00000001406D6140(pLocal2) && pLocal1 >= (void*)pLocal2->n08 && pLocal3 >= pLocal1)
        {
            continue;
        }
        do
        {
            _CrtDbgReport(2, "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector", 784, 0, "%s", (void*)"vector emplace iterator outside range") != 1 || (__debugbreak(), 0);
            _invalid_parameter(L"\"vector emplace iterator outside range\"", L"std::vector<class entt::delegate<void __cdecl(class entt::basic_registry<enum entt::entity> &,enum entt::entity)>,struct EnttAllocator<class entt::delegate<void __cdecl(class entt::basic_registry<enum entt::entity> &,enum entt::entity)> > >::emplace", L"C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector", 784, 0);
        } while (false);
    } while (false);
    if (pLocal3 != pLocal2->p18)
    {
        if (pLocal1 == pLocal3)
        {
            sub_00000001406D4240(pArg1, sub_00000001406DBDC0(pArg4));
        }
        else
        {
            void* pLocal4 = sub_0000000140681810(pArg1);
            void* pLocal5;
            sub_00000001406D00E0(&pLocal5, pLocal4, sub_00000001406DBDC0(pArg4));
            sub_00000001406E8EB0(pArg1, pLocal1, pLocal3);
            void* pLocal6 = sub_00000001406DD980(&((Object_1406DB180_2*)pLocal3)[-1].n00);
            void* pLocal7 = sub_00000001406D5040(pLocal3);
            sub_00000001406D96F0(pLocal4, pLocal7, pLocal6);
            pLocal2->p10 = (Object_1406DB180_3*)(&pLocal2->p10->n10);
            sub_00000001406D4A70(pLocal1, (char*)pLocal3 - 16, pLocal3);
            Object_1406DB180_5 tLocal8;
            *(Object_1406DB180_4*)pLocal1 = *(Object_1406DB180_4*)sub_00000001406DD980(&tLocal8);
            sub_00000001406E4790(&pLocal5);
        }
        sub_00000001406E8AE0(pArg1, pArg2, pLocal1);
        sub_00000001406E4820(pArg3);
        return pArg2;
    }
    sub_00000001406E8AE0(pArg1, pArg2, sub_00000001406D4320(pArg1, pLocal1, sub_00000001406DBDC0(pArg4)));
    sub_00000001406E4820(pArg3);
    return pArg2;
}
