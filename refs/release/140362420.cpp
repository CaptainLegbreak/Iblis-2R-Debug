// Starting point from Iblis-Resurrected, ReleaseAssert 0x140080DA0 (another build of the same source): right about what the function does, not about Debug's exact form.
typedef char* va_list;
extern "C" void __cdecl __va_start(va_list*, ...);
#define va_start(ap, x) __va_start(&ap, x)

int sub_0000000141806440(char* szBuffer, unsigned long long nBufferSize, const char* szFormat, va_list args);   // 0x0000000141806440

// 0x0000000140362420
int sub_0000000140362420(char* szDest, unsigned long long nCount, const char* szFormat, ...)
{
    va_list args;
    va_start(args, szFormat);
    return sub_0000000141806440(szDest, nCount, szFormat, args);
}
