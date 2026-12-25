// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1406EBC00;
struct Object_1406EBC00_1;
struct Object_1406EBC00_2;
struct Object_1406EBC00_3;
struct Object_1406EBC00
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_1406EBC00_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_1406EBC00_2
{
    char _unk0x00[0x8];
    unsigned long long n08;             // 0x08
    unsigned char n10;                  // 0x10
};
struct Object_1406EBC00_3
{
    void* p00;                          // 0x00
};

void sub_0000000140681590(void*, void*, void*);   // 0x0000000140681590
namespace std { namespace _Iterator_base12 { 
void* _Getcont(void*);   // 0x00000001406818A0
}}
void* sub_00000001406D4B10(void*, void*, void*);   // 0x00000001406D4B10
void* sub_00000001406D6140(void*);   // 0x00000001406D6140
void sub_00000001406E2750(void*, void*, void*);   // 0x00000001406E2750
void sub_00000001406E4820(void*);   // 0x00000001406E4820
void sub_00000001406E8EB0(void*, void*, void*);   // 0x00000001406E8EB0
extern "C" void _invalid_parameter(const wchar_t*, const wchar_t*, const wchar_t*, unsigned int, unsigned long long);
int _CrtDbgReport(int, char const*, int, char const*, char const*, ...);   // 0x0000000143A6E8E0

// 0x00000001406EBC00
void* sub_00000001406EBC00(void* pArg1, void* pArg2, Object_1406EBC00* pArg3, Object_1406EBC00_1* pArg4)
{
    void* pLocal1 = pArg3->p10;
    void* pLocal2 = pArg4->p10;
    Object_1406EBC00_2* pLocal3 = (Object_1406EBC00_2*)pArg1;
    Object_1406EBC00_3* pLocal4 = (Object_1406EBC00_3*)(&pLocal3->n10);
    do
    {
        if (std::_Iterator_base12::_Getcont(pArg3) == sub_00000001406D6140(pLocal3) && std::_Iterator_base12::_Getcont(pArg4) == sub_00000001406D6140(pLocal3) && pLocal1 >= (void*)pLocal3->n08 && pLocal2 >= pLocal1 && pLocal4->p00 >= pLocal2)
        {
            continue;
        }
        do
        {
            _CrtDbgReport(2, "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector", 0x560, 0, "%s", (void*)"vector erase iterator outside range") != 1 || (__debugbreak(), 0);
            _invalid_parameter(L"\"vector erase iterator outside range\"", L"std::vector<class entt::delegate<void __cdecl(class entt::basic_registry<enum entt::entity> &,enum entt::entity)>,struct EnttAllocator<class entt::delegate<void __cdecl(class entt::basic_registry<enum entt::entity> &,enum entt::entity)> > >::erase", L"C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector", 0x560, 0);
        } while (false);
    } while (false);
    if (pLocal1 != pLocal2)
    {
        sub_00000001406E8EB0(pArg1, pLocal1, pLocal4->p00);
        void* pLocal5 = sub_00000001406D4B10(pLocal2, pLocal4->p00, pLocal1);
        sub_0000000140681590(pArg1, pLocal5, pLocal4->p00);
        pLocal4->p00 = pLocal5;
    }
    sub_00000001406E2750(pArg2, pLocal1, sub_00000001406D6140(pLocal3));
    sub_00000001406E4820(pArg3);
    sub_00000001406E4820(pArg4);
    return pArg2;
}
