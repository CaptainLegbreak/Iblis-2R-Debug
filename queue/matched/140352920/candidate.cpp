// Prints into a buffer of a fixed size; the names are placeholders.
#include <stdarg.h>

int bcVSNPrintf(char* szTo, unsigned long long nSize, const char* szFormat, va_list pArgs);   // 0x0000000143782AF0
// iblis: differs its real parameters: a buffer, its size, the format, the values

// 0x0000000140352920
int sub_0000000140352920(char (&szTo)[0x3D], const char* szFormat, ...)
{
    va_list pArgs;
    va_start(pArgs, szFormat);
    int nLength = bcVSNPrintf(szTo, 0x3D, szFormat, pArgs);
    va_end(pArgs);
    return nLength;
}
