// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <intrin.h>
#include "intrin.h"

struct Object_1439E7620;
struct Object_1439E7620_1;
struct Object_1439E7620_2;
struct Object_1439E7620
{
    unsigned char n00;                  // 0x00
};
struct Object_1439E7620_1
{
    int n00;                            // 0x00
};
struct Object_1439E7620_2
{
    int _unk0x00[1];
};

void* sub_00000001439E2840(void*);   // 0x00000001439E2840
int sub_00000001439E28B0(void*);   // 0x00000001439E28B0
void sub_00000001439E75E0(void*, int);   // 0x00000001439E75E0
extern "C" void _invalid_parameter(const wchar_t*, const wchar_t*, const wchar_t*, unsigned int, unsigned long long);
int _CrtDbgReport(int, char const*, int, char const*, char const*, ...);   // 0x0000000143A6E8E0

// 0x00000001439E7620
void sub_00000001439E7620(Object_1439E7620* pArg1, int nArg2, int nArg3)
{
    Object_1439E7620_1* pLocal1 = (Object_1439E7620_1*)sub_00000001439E2840(&pArg1->n00);
    int nLocal2 = sub_00000001439E28B0(&nArg2);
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
            _invalid_parameter(L"\"Invalid memory order\"", L"std::_Atomic_storage<int,4>::store", L"C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\atomic", 918, 0);
        } while (false);
    case 5:
        sub_00000001439E75E0(pArg1, nArg2);
    }
}
