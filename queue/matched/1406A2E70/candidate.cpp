// The code of 0x0000000140352920 with other addresses and constants; the names are placeholders.
#include <stdarg.h>

int bcVSPrintf(char* szTo, unsigned long long nSize, const char* szFormat, va_list pArgs);   // 0x0000000143782830
// iblis: differs its real parameters: a buffer, its size, the format, the values

// 0x00000001406A2E70
int sub_00000001406A2E70(char (&szTo)[0x14], const char* szFormat, ...)
{
    va_list pArgs;
    va_start(pArgs, szFormat);
    int nLength = bcVSPrintf(szTo, 0x14, szFormat, pArgs);
    va_end(pArgs);
    return nLength;
}
