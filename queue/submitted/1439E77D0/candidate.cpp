// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

extern "C" void __iso_volatile_store64(volatile long long*, long long);

struct Object_1439E77D0;
struct Object_1439E77D0_1;
struct Object_1439E77D0_2;
struct Object_1439E77D0
{
    unsigned char n00;                  // 0x00
};
struct Object_1439E77D0_1
{
    void* p00;                          // 0x00
};
struct Object_1439E77D0_2
{
    void* _unk0x00[1];
};

void* sub_00000001439E2870(void*);   // 0x00000001439E2870
void* sub_00000001439E28F0(void*);   // 0x00000001439E28F0
void sub_00000001439E7770(void*, void*);   // 0x00000001439E7770
extern "C" void _invalid_parameter(const wchar_t*, const wchar_t*, const wchar_t*, unsigned int, unsigned long long);
int _CrtDbgReport(int, char const*, int, char const*, char const*, ...);   // 0x0000000143A6E8E0

// 0x00000001439E77D0
void sub_00000001439E77D0(Object_1439E77D0* pArg1, void* pArg2, int nArg3)
{
    Object_1439E77D0_1* pLocal1 = (Object_1439E77D0_1*)sub_00000001439E2870(&pArg1->n00);
    void* pLocal2 = sub_00000001439E28F0(&pArg2);
    switch (nArg3)
    {
    case 0:
        __iso_volatile_store64((volatile long long*)pLocal1, (long long)pLocal2);
        break;
    case 3:
        __iso_volatile_store64((volatile long long*)pLocal1, (long long)pLocal2);
        break;
    case 1:
    case 2:
    case 4:
    default:
        do
        {
            _CrtDbgReport(2, "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\atomic", 0x412, 0, "%s", (void*)"Invalid memory order") != 1 || (__debugbreak(), 0);
            _invalid_parameter(L"\"Invalid memory order\"", L"std::_Atomic_storage<struct tracy::ProfilerData *,8>::store", L"C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\atomic", 0x412, 0);
        } while (false);
    case 5:
        sub_00000001439E7770(pArg1, pArg2);
    }
}
