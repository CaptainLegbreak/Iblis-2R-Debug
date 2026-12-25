// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"


extern "C" void _invalid_parameter(const wchar_t*, const wchar_t*, const wchar_t*, unsigned int, unsigned long long);
int _CrtDbgReport(int, char const*, int, char const*, char const*, ...);   // 0x0000000143A6E8E0

// 0x000000014033CD30
void sub_000000014033CD30(int nArg1)
{
    switch (nArg1)
    {
    case 0:
    case 1:
    case 2:
    case 5:
        break;
    case 3:
    case 4:
    default:
        do
        {
            _CrtDbgReport(2, "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\atomic", 247, 0, "%s", (void*)"Invalid memory order") != 1 || (__debugbreak(), 0);
            _invalid_parameter(L"\"Invalid memory order\"", L"std::_Check_load_memory_order", L"C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\atomic", 247, 0);
        } while (false);
    }
}
