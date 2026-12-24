// Formats into a 20-character buffer.

typedef unsigned __int64 size_t;
typedef char* va_list;
extern "C" void __cdecl __va_start(va_list* pArgs, ...);
#define va_start(ap, x) ((void)(__va_start(&ap, x)))

typedef char* sub_00000001437DD010_Args;
long long sub_00000001437DD010(char* pBuffer, unsigned long long nCount, const char* pFormat, sub_00000001437DD010_Args args);   // 0x00000001437DD010

// 0x0000000141970660
void sub_0000000141970660(char* szBuffer, const char* szFormat, ...)
{
    va_list args;
    va_start(args, szFormat);
    sub_00000001437DD010(szBuffer, 0x14, szFormat, args);
}
