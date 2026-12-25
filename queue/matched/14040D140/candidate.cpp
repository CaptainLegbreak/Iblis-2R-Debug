// The code of 0x0000000140352920 with other addresses and constants; the names are placeholders.
#include <stdarg.h>

int bcVSPrintf(char* szTo, unsigned long long nSize, const char* szFormat, va_list pArgs);   // 0x0000000143782830
// iblis: differs its real parameters: a buffer, its size, the format, the values

// 0x000000014040D140
int sub_000000014040D140(char (&szTo)[0x800], const char* szFormat, ...)
{
    va_list pArgs;
    va_start(pArgs, szFormat);
    int nLength = bcVSPrintf(szTo, 0x800, szFormat, pArgs);
    va_end(pArgs);
    return nLength;
}
