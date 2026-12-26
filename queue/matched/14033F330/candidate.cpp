// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

extern "C" void __iso_volatile_store64(volatile long long*, long long);

struct Object_14033F2D0;
struct Object_14033F330;
struct Object_14033F330_1;
struct Object_14033F330_2;
struct Object_14033F330
{
    unsigned char n00;                  // 0x00
};
struct Object_14033F330_1
{
    void* p00;                          // 0x00
};
struct Object_14033F330_2
{
    void* _unk0x00[1];
};

void* sub_0000000140338210(void*);   // 0x0000000140338210
long long sub_00000001403382B0(char*);   // 0x00000001403382B0
void sub_000000014033F2D0(Object_14033F2D0*, void*);   // 0x000000014033F2D0
extern "C" void _invalid_parameter(const wchar_t*, const wchar_t*, const wchar_t*, unsigned int, unsigned long long);
int _CrtDbgReport(int, char const*, int, char const*, char const*, ...);   // 0x0000000143A6E8E0

// 0x000000014033F330
void sub_000000014033F330(Object_14033F330* pArg1, void* pArg2, int nArg3)
{
    Object_14033F330_1* pLocal1 = (Object_14033F330_1*)sub_0000000140338210(&pArg1->n00);
    void* pLocal2 = (void*)sub_00000001403382B0((char*)(&pArg2));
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
            _invalid_parameter(L"\"Invalid memory order\"", L"std::_Atomic_storage<struct tracy::moodycamel::ConcurrentQueue<struct tracy::QueueItem,struct tracy::moodycamel::ConcurrentQueueDefaultTraits>::Block *,8>::store", L"C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\atomic", 0x412, 0);
        } while (false);
    case 5:
        sub_000000014033F2D0((Object_14033F2D0*)pArg1, pArg2);
    }
}
