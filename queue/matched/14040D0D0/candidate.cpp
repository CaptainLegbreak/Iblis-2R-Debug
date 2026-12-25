// The code of 0x0000000140352920 with other addresses and constants; the names are placeholders.
#include <stdarg.h>

int bcVSNPrintf(char* szTo, unsigned long long nSize, const char* szFormat, va_list pArgs);   // 0x0000000143782AF0
// iblis: differs its real parameters: a buffer, its size, the format, the values

// 0x000000014040D0D0
int sub_000000014040D0D0(char (&szTo)[0x80], const char* szFormat, ...)
{
    va_list pArgs;
    va_start(pArgs, szFormat);
    int nLength = bcVSNPrintf(szTo, 0x80, szFormat, pArgs);
    va_end(pArgs);
    return nLength;
}
