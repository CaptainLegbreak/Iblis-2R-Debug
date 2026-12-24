// From Iblis-Codex's SStrPrintf (Source/Storm/SOURCE/SSTR.CPP, 1.14d 0x00413A40). D2R asserts
// instead of validating, and checks that the length fits the int it returns.
#include "D2Assert.h"

// what <stdarg.h> gives (the build has no system headers): the compiler's own va_start
typedef char* va_list;
extern "C" void __cdecl __va_start(va_list*, ...);
#define va_start(ap, x) ((void)(__va_start(&ap, x)))
#define va_end(ap) ((void)(ap = (va_list)0))

unsigned long long InternalVPrintf(char* dest, unsigned long long nMaxCount, const char* format, va_list args);   // 0x00000001437DF830

// 0x00000001437DCF20
int SStrPrintf(char* dest, unsigned long long nMaxCount, const char* format, ...)
{
#line 614 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\SStr.cpp"
    D2_ASSERT(dest);
#line 615 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\SStr.cpp"
    D2_ASSERT(format);

    va_list args;
    va_start(args, format);
    const unsigned long long nResult = InternalVPrintf(dest, nMaxCount, format, args);
    va_end(args);
#line 624 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\SStr.cpp"
    D2_ASSERT((result) <= 0x7FFFFFFF);
    return (int)nResult;
}
