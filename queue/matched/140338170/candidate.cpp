// A fixed-size buffer's formatted print: the buffer's size (0x40) is passed on with the variadic arguments.
typedef char* va_list;
extern "C" void __cdecl __va_start(va_list*, ...);
#define va_start(ap, x) __va_start(&ap, x)

int sub_00000001437DD010(char* szDest, unsigned long long nMaxCount, const char* szFormat, va_list args);   // 0x00000001437DD010

// 0x0000000140338170
int sub_0000000140338170(char* szBuffer, const char* szFormat, ...)
{
    va_list args;
    va_start(args, szFormat);
    return sub_00000001437DD010(szBuffer, 0x40, szFormat, args);
}
