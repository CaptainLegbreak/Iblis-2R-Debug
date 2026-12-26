// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <intrin.h>
#include "intrin.h"

struct Object_14033F180;
struct Object_14033F180_1;
struct Object_14033F180_2;
struct Object_14033F180
{
    unsigned char n00;                  // 0x00
};
struct Object_14033F180_1
{
    int n00;                            // 0x00
};
struct Object_14033F180_2
{
    int _unk0x00[1];
};

void* sub_00000001403381E0(void*);   // 0x00000001403381E0
int sub_0000000140338290(void*);   // 0x0000000140338290
void sub_000000014033F140(void*, int);   // 0x000000014033F140
extern "C" void _invalid_parameter(const wchar_t*, const wchar_t*, const wchar_t*, unsigned int, unsigned long long);
int _CrtDbgReport(int, char const*, int, char const*, char const*, ...);   // 0x0000000143A6E8E0

// 0x000000014033F180
void sub_000000014033F180(Object_14033F180* pArg1, int nArg2, int nArg3)
{
    Object_14033F180_1* pLocal1 = (Object_14033F180_1*)sub_00000001403381E0(&pArg1->n00);
    int nLocal2 = sub_0000000140338290(&nArg2);
    switch (nArg3)
    {
    case 0:
        __iso_volatile_store32((volatile int*)&pLocal1->n00, nLocal2);
        break;
    case 3:
        __iso_volatile_store32((volatile int*)&pLocal1->n00, nLocal2);
        break;
    case 1:
    case 2:
    case 4:
    default:
        do
        {
            _CrtDbgReport(2, "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\atomic", 918, 0, "%s", (void*)"Invalid memory order") != 1 || (__debugbreak(), 0);
            _invalid_parameter(L"\"Invalid memory order\"", L"std::_Atomic_storage<unsigned int,4>::store", L"C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\atomic", 918, 0);
        } while (false);
    case 5:
        sub_000000014033F140(pArg1, nArg2);
    }
}
